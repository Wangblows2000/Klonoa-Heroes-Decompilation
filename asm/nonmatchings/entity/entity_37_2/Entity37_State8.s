	thumb_func_start Entity37_State8
Entity37_State8:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldrh r1, [r4, #2]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _08014DE2
	ldr r1, [r4, #8]
	mov r0, #3
	str r0, [r1, #68]
	bl sub_08054DF8
	ldr r2, [r4, #8]
	mov r1, #63
	and r1, r0
	mov r0, #210
	lsl r0, r0, #1
	add r1, r1, r0
	str r1, [r2, #72]
	mov r0, #1
	str r0, [r2, #76]
	ldr r0, [r2, #48]
	mov r1, #2
	neg r1, r1
	and r0, r1
	str r0, [r2, #48]
_08014DE2:
	add r1, r5, #4
	ldrb r2, [r5, #1]
	add r0, r5, #0
	bl sub_0804E360
	add r0, r5, #0
	bl sub_08024E68
	pop {r4, r5}
	pop {r0}
	bx r0
