# Write your MySQL query statement below
select a.book_id,a.title,a.author,a.genre,a.publication_year,
count(case when b.return_date is null then 1 end) as current_borrowers
from library_books a
join borrowing_records b 
on a.book_id = b.book_id
group by a.book_id,a.title,a.author,a.genre,a.publication_year,a.total_copies
having a.total_copies = current_borrowers
order by current_borrowers desc,a.title asc;