	thumb_func_start Entity39_State3_Sub4
Entity39_State3_Sub4:
	push {r4, lr}
	add r4, r0, #0
	bl sub_08054DF8
	mov r1, #100
	bl __modsi3
	cmp r0, #24
	bgt _08009832
	mov r0, #7
	b _0800983C
_08009832:
	cmp r0, #59
	bgt _0800983A
	mov r0, #15
	b _0800983C
_0800983A:
	mov r0, #10
_0800983C:
	strb r0, [r4, #3]
	pop {r4}
	pop {r0}
	bx r0
