# Write your MySQL query statement below
select st.student_id, st.student_name, sub.subject_name, COUNT(e.subject_name) as attended_exams 
FROM Students AS st 
CROSS JOIN Subjects AS sub 
LEFT JOIN Examinations as e 
on st.student_id = e.student_id and 
sub.subject_name = e.subject_name 
GROUP BY st.student_id, st.student_name, sub.subject_name 
ORDER BY st.student_id, sub.subject_name;