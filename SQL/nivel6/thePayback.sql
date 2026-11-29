SELECT 
  c.name,
  c.investment,
  MIN(o_cum.month) as month_of_payback,
  (MAX(o_cum.profit_sum) - c.investment) as return
FROM clients c
JOIN (
  SELECT 
    client_id,
    month,
    SUM(profit) OVER (PARTITION BY client_id ORDER BY month) as profit_sum
  FROM operations
) o_cum ON o_cum.client_id = c.id
WHERE o_cum.profit_sum >= c.investment
GROUP BY c.name, c.investment
HAVING MAX(o_cum.profit_sum) - c.investment >= 0
ORDER BY (MAX(o_cum.profit_sum) - c.investment) DESC 
