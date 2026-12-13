SELECT 
    p.name,
    pr.name
FROM products as p
JOIN providers as pr ON pr.id = p.id_providers
WHERE pr.name = 'Ajax SA';