	thumb_func_start sub_08007910
sub_08007910:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r0, r1, #0
	add r1, r3, #0
	mov r6, #1
	neg r6, r6
	cmp r2, r6
	bne _08007924
	add r0, r6, #0
	b _0800794C
_08007924:
	add r7, r0, r2
	ldr r0, [r4, #28]
	add r0, r4, r0
	add r3, r0, r2
	add r5, r2, r1
	ldr r0, [r4, #24]
	cmp r0, r5
	bgt _08007942
	sub r1, r0, r2
	add r0, r3, #0
	add r2, r7, #0
	bl sub_08052E50
	add r0, r6, #0
	b _0800794C
_08007942:
	add r0, r3, #0
	add r2, r7, #0
	bl sub_08052E50
	add r0, r5, #0
_0800794C:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
