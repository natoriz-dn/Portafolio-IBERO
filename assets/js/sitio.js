(()=>{
  const toggle=document.querySelector('.nav-toggle');
  const overlay=document.querySelector('.menu-overlay');
  if(!toggle||!overlay)return;
  const close=()=>{
    document.body.classList.remove('menu-open');
    toggle.setAttribute('aria-expanded','false');
    toggle.setAttribute('aria-label','Abrir menú');
    overlay.hidden=true;
  };
  toggle.addEventListener('click',()=>{
    const open=!document.body.classList.contains('menu-open');
    document.body.classList.toggle('menu-open',open);
    toggle.setAttribute('aria-expanded',String(open));
    toggle.setAttribute('aria-label',open?'Cerrar menú':'Abrir menú');
    overlay.hidden=!open;
  });
  overlay.addEventListener('click',close);
  document.addEventListener('keydown',event=>{if(event.key==='Escape')close()});
  document.querySelectorAll('.side-nav a').forEach(a=>a.addEventListener('click',close));
})();
