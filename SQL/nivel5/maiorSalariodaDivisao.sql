WITH salario_total AS (
  SELECT 
    e.matr,
    e.nome,
    e.lotacao_div,
    COALESCE(SUM(DISTINCT v.valor), 0) as total_vencimentos,
    COALESCE(SUM(DISTINCT d.valor), 0) as total_descontos
  FROM empregado e
  LEFT JOIN emp_venc ev ON e.matr = ev.matr 
  LEFT JOIN vencimento v ON ev.cod_venc = v.cod_venc
  LEFT JOIN emp_desc ed ON e.matr = ed.matr
  LEFT JOIN desconto d ON ed.cod_desc = d.cod_desc
  GROUP BY e.matr, e.nome, e.lotacao_div
),
media_div AS (
  SELECT
    lotacao_div,
    AVG(total_vencimentos - total_descontos) as media_salario
  FROM salario_total
  GROUP BY lotacao_div
)
SELECT
  st.nome,
  ROUND(st.total_vencimentos - st.total_descontos, 2) as salario
FROM salario_total st
INNER JOIN media_div md ON st.lotacao_div = md.lotacao_div
WHERE (st.total_vencimentos - st.total_descontos) > md.media_salario
AND (st.total_vencimentos - st.total_descontos) >= 8000
ORDER BY st.lotacao_div
