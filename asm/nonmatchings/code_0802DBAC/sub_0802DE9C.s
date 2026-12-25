	thumb_func_start sub_0802DE9C
sub_0802DE9C:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r6, r2, #0
	add r7, r3, #0
	ldr r4, [sp, #24]
	mov r8, r4
	add r0, r4, #0
	bl sub_0804E57C
	add r5, r0, #0
	cmp r5, #0
	bne _0802DEBA
	mov r0, #0
	b _0802DEE0
_0802DEBA:
	add r0, r4, #0
	bl sub_0804E56C
	add r4, r0, #0
	add r1, r7, #0
	bl __udivsi3
	add r1, r0, #0
	mul r6, r1
	add r5, r5, r6
	sub r0, r7, #1
	cmp r6, r0
	bne _0802DED6
	sub r1, r4, r6
_0802DED6:
	add r0, r5, #0
	add r2, r6, #0
	bl sub_08052E50
	mov r0, r8
_0802DEE0:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
