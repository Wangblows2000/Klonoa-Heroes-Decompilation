	thumb_func_start sub_08027BAC
sub_08027BAC:
	push {r4, lr}
	ldr r1, [r0, #56]
	ldr r3, [r1, #32]
	ldr r2, [r0, #4]
	asr r2, r2, #8
	mov r4, #4
	ldrsh r1, [r3, r4]
	sub r2, r2, r1
	ldr r0, [r0, #12]
	asr r0, r0, #8
	mov r4, #6
	ldrsh r1, [r3, r4]
	sub r0, r0, r1
	add r1, r2, #0
	mul r1, r2
	add r2, r0, #0
	mul r2, r0
	add r0, r2, #0
	add r1, r1, r0
	ldr r0, [r3, #8]
	add r4, r0, #0
	mul r4, r0
	add r0, r4, #0
	sub r1, r1, r0
	cmp r1, #0
	bgt _08027BE4
	mov r0, #0
	b _08027BE6
_08027BE4:
	mov r0, #1
_08027BE6:
	pop {r4}
	pop {r1}
	bx r1
