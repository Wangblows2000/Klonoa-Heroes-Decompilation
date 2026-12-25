	thumb_func_start Entity1C_State1
Entity1C_State1:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r1, #0
	bl sub_08024E94
	cmp r0, #8
	bgt _0801FF1E
	add r0, r5, #0
	bl sub_08024E94
	cmp r0, #7
	bgt _0801FF10
	add r0, r5, #0
	bl sub_08024E94
	b _0801FF16
_0801FF10:
	add r0, r5, #0
	bl sub_080066B8
_0801FF16:
	add r1, r5, #0
	add r1, #47
	strb r0, [r1, #0]
	b _0801FF38
_0801FF1E:
	mov r0, #3
	strb r0, [r5, #2]
	ldrh r1, [r4, #14]
	mov r0, #0
	strh r1, [r4, #0]
	strb r0, [r4, #8]
	strb r0, [r4, #9]
	strb r0, [r4, #10]
	ldrh r1, [r4, #2]
	mov r0, #33
	neg r0, r0
	and r0, r1
	strh r0, [r4, #2]
_0801FF38:
	pop {r4, r5}
	pop {r0}
	bx r0
