SELECT
    e.cpf,
    e.enome, 
    d.dnome
FROM empregados as e
JOIN departamentos as d ON e.dnumero = d.dnumero
LEFT JOIN trabalha as t ON t.cpf_emp = e.cpf 
WHERE t.pnumero IS NULL
ORDER BY e.cpf