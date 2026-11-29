SELECT
    c1.queue,
    c1.id as esquerda,
    c2.id as direita
FROM chairs as c1
JOIN chairs as c2 
    ON c1.queue = c2.queue
   AND c1.id = c2.id - 1
WHERE c1.available = true
  AND c2.available = true
ORDER BY esquerda