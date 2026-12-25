	thumb_func_start Entity3D_State24
Entity3D_State24:
	push {r4, r5, lr}
	sub sp, #12
	add r5, r0, #0
	add r4, r1, #0
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _080018A4
	mov r0, #132
	lsl r0, r0, #1
	bl sub_08064B94
	mov r0, #25
	strb r0, [r5, #2]
	add r0, r5, #4
	mov r1, #128
	lsl r1, r1, #2
	bl sub_08007B04
	ldr r0, _08001900
	bl m4aSongNumStart
_080018A4:
	ldrh r0, [r4, #0]
	mov r1, #7
	and r0, r1
	cmp r0, #0
	bne _080018F6
	bl sub_08054DF8
	add r1, r0, #0
	cmp r1, #0
	bge _080018BA
	add r0, #31
_080018BA:
	asr r0, r0, #5
	lsl r0, r0, #5
	sub r0, r1, r0
	lsl r0, r0, #8
	ldr r4, _08001904
	add r0, r0, r4
	ldr r1, [r5, #4]
	add r1, r1, r0
	str r1, [sp, #0]
	ldr r0, [r5, #8]
	str r0, [sp, #4]
	bl sub_08054DF8
	add r1, r0, #0
	cmp r1, #0
	bge _080018DC
	add r0, #31
_080018DC:
	asr r0, r0, #5
	lsl r0, r0, #5
	sub r0, r1, r0
	lsl r0, r0, #8
	add r0, r0, r4
	ldr r1, [r5, #12]
	add r1, r1, r0
	str r1, [sp, #8]
	mov r1, #128
	lsl r1, r1, #1
	mov r0, sp
	bl sub_08007B04
_080018F6:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08001900:
	.4byte 0x109
_08001904:
	.4byte 0xFFFFF000
