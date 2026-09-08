import ICard  from "./ICard";

function Gallery(){
    <div style={{border:'2px solid blue',display:'flex'}}>

    </div>

    {
        student.map((ele)=>{
            <div>
                <ICard data={ele}/>
            </div>
        })
    }
}