SELECT
    SUBSTRING(n.cpf,1,3) || '.'
    || SUBSTRING(n.cpf,4,3) || '.'
    || SUBSTRING(n.cpf,7,3) || '-'
    || SUBSTRING(n.cpf,10,2) AS CPF
FROM customers as c
JOIN natural_person as n ON c.id = n.id_customers	

