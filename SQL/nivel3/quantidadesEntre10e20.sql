SELECT pr.name
FROM providers as p
JOIN products as pr ON p.id = pr.id_providers
WHERE pr.amount BETWEEN 10 AND 20 and
      p.name LIKE 'P%'
