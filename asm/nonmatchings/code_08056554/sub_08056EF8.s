	thumb_func_start sub_08056EF8
sub_08056EF8:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	ldr r0, _08056F30
	ldr r0, [r0, #0]
	ldr r5, _08056F34
	add r6, r0, r5
	add r0, r6, #0
	mov r2, #5
	mov r3, #1
	bl sub_080564CC
	add r0, r6, #0
	add r1, r4, #0
	bl sub_080564F4
	ldr r0, _08056F38
	ldr r0, [r0, #0]
	add r6, r0, r5
	mov r0, #128
	lsl r0, r0, #2
	add r4, r4, r0
	add r0, r6, #0
	add r1, r4, #0
	bl sub_080564F4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08056F30:
	.4byte gUnk_0828FDBC
_08056F34:
	.4byte gUnk_0828FD20
_08056F38:
	.4byte gUnk_0828FDC0
