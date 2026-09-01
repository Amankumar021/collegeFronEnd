// console.log("Hi...");

const container = document.getElementById('conatiner');
// console.log(container);


const root = ReactDOM.createRoot(container);

// const h2 = React.createElement('h2', {style: {color:'red'}}, 'Welcome to React Js');

// const h1 = React.createElement('h1', {color:'blue'}, "Working on react DOM");

// const image = React.createElement('img', {src:'image.jpg', style:{height:'100px', width:'100px'}});

const div2 = <h1>Hello using babel</h1>


// const div = React.createElement('div', {style:{border:'2px solid gray', borderRadius: '5px', backgroundColor:'dimgray'}},image, h1,h2,div2);


const h1 = <h1>Welcome to React</h1>
const img = <img src='image.jpg' height={'150px'} width={'150px'}></img>


const div1 =
    <>
    <div style={{height: '90vh', width:'100%', display:'flex', justifyContent:'center', alignItems:'center'}}>
        <div style={{border:'2px solid gray', borderRadius:'6px'}}>
            <div><h3>Resume maker</h3></div>
            <div style={{width:'100%', height:'auto',padding:'5px',display: 'flex', justifyContent:'center'}}>
                {img}
            </div>
            
            <div style={{padding:'6px'}}>
                <ul style={{fontSize :'40px', listStyle : 'none'}}>
                    <li>Name: aman Kumar</li>
                    <li>Course: B.TECH</li>
                    <li>Branch: CSE</li>
                    <li>Skill : Full Stack Development</li>
                </ul>
            </div>
        </div>
    
    </div>
    </>

root.render(div1);