SELECT
    p.name,
    pr.name,
    c.name
FROM products as p
JOIN providers as pr ON pr.id = p.id_providers 
JOIN categories as c ON c.id = p.id_categories 
WHERE pr.name = 'Sansul SA' and c.name = 'Imported'