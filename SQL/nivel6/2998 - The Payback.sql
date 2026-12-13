WITH acumulado AS (
    SELECT
        client_id,
        month,
        SUM(profit) OVER (
            PARTITION BY client_id
            ORDER BY month
        ) AS profit_sum
    FROM operations
),

payback AS (
    SELECT
        client_id,
        MIN(month) AS month_of_payback
    FROM acumulado a
    JOIN clients c ON c.id = a.client_id
    WHERE a.profit_sum >= c.investment
    GROUP BY client_id
)

SELECT
    c.name,
    c.investment,
    p.month_of_payback,
    a.profit_sum - c.investment AS return
FROM clients c
  JOIN payback p ON p.client_id = c.id
  JOIN acumulado a ON a.client_id = p.client_id
    AND a.month = p.month_of_payback
ORDER BY return DESC;