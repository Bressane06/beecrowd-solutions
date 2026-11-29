SELECT 
    c.name, 
    r.rentals_date
FROM customers as c
JOIN rentals as r ON c.id = r.id_customers
WHERE EXTRACT(MONTH FROM r.rentals_date) = 9 AND 
      EXTRACT(YEAR FROM r.rentals_date) = 2016;