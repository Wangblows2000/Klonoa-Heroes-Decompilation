	thumb_func_start sub_0800B338
sub_0800B338:
	push {r4, r5, lr}
	add r4, r0, #0
	add r4, #68
	ldr r2, [r0, #68]
	ldr r1, [r2, #4]
	asr r1, r1, #8
	ldr r3, _0800B36C
	add r0, r3, #0
	add r0, #98
	mov r5, #0
	ldrsh r0, [r0, r5]
	sub r1, r1, r0
	ldr r2, [r2, #12]
	asr r2, r2, #8
	add r3, #100
	mov r5, #0
	ldrsh r0, [r3, r5]
	sub r2, r2, r0
	mov r0, #13
	ldrsb r0, [r4, r0]
	bl sub_0800B254
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0800B36C:
	.4byte gUnk_03005F60
