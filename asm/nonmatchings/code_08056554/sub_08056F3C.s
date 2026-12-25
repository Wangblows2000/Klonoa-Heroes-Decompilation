	thumb_func_start sub_08056F3C
sub_08056F3C:
	push {r4, r5, lr}
	sub sp, #8
	add r4, r0, #0
	add r5, r1, #0
	add r1, r3, #0
	ldr r0, [sp, #20]
	asr r3, r0, #2
	mov r0, #7
	and r3, r0
	cmp r3, #4
	ble _08056F56
	mov r0, #8
	sub r3, r0, r3
_08056F56:
	add r2, r2, r3
	add r3, #12
	add r3, r1, r3
	mov r0, #128
	lsl r0, r0, #24
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	add r0, r4, #0
	add r1, r5, #0
	bl sub_08052A88
	add sp, #8
	pop {r4, r5}
	pop {r0}
	bx r0
