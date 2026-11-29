SELECT 
    id,
    password,
    MD5(password) as md5
FROM account;

