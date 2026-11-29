SELECT
    p.year,
    us.name as sender,
    ur.name as receiver
FROM packages as p 
JOIN users as us ON us.id = p.id_user_sender
JOIN users as ur ON ur.id = p.id_user_receiver
WHERE (p.color = 'blue' OR
      p.year = 2015) AND
      us.address != 'Taiwan' AND 
      ur.address != 'Taiwan'
ORDER BY p.year DESC
