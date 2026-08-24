// console.log("Hi");

const root = document.getElementById('container');
const click_btn = document.getElementById('btn');


console.log(root);
const h2 = document.createElement('h2');
h2.innerHTML = 'Resume Builder';
const loader = document.createElement('h1');
root.appendChild(loader);

const img = document.createElement('img');
const naam = document.createElement('h2');
naam.innerHTML = "Aman Kumar";
const Qualifi = document.createElement('h3');
Qualifi.innerHTML = "Qualification : B. tech";

const stream = document.createElement('h3');
stream.innerHTML = 'Stream : CSE';

const Course = document.createElement('h3');
Course.innerHTML = 'Course : Full Stack';

const table=document.createElement('table')
const row=document.createElement('tr')
table.style.border="1px solid black"
const cell1=document.createElement('td')
const cell2=document.createElement('td')
table.appendChild(row)
row.appendChild(cell1)
row.appendChild(cell2)
const row2=document.createElement('tr')
const cell3=document.createElement('td')
const cell4=document.createElement('td')
table.appendChild(row2)
row2.appendChild(cell3)
row2.appendChild(cell4)
cell1.innerHTML="Name"
cell2.innerHTML="Aman"

cell3.innerHTML="skills ";
cell4.innerHTML="reactjs, html,css";
cell1.style.border="1px solid black"
cell2.style.border="1px solid black"
cell3.style.border="1px solid black"
cell4.style.border="1px solid black"





function buildResume(){
    // alert("Heyy...");
    try{
        root.appendChild(table)
        // loader.innerHTML = "Building...";
        // img.src='./image.jpg';
        // img.setAttribute('height',100);
        // img.setAttribute('width',100);
        // root.appendChild(h2);
        // root.appendChild(img);
        // root.appendChild(naam);
        // root.appendChild(Qualifi);
        // root.style.height='100vh';
        // root.style.width='100%';
        // root.style.display='block';
        // root.style.justifyContent = 'center';
        // root.style.alignContent ='center';
        // root.style.alignItems ='center';
        // h2.style.display='block';
        
        // root.appendChild(stream);
        // root.appendChild(Course);
    }catch(err){
        console.log(err);
        loader.innerHTML = 'error in building a resume';       
    }finally{
        // root.removeChild(loader);
    }
};


click_btn.addEventListener('click', buildResume);


