	thumb_func_start sub_080427A8
sub_080427A8:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	bl sub_08041DBC
	ldr r0, _080427EC
	mov r1, #176
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov r1, #0
	mov r2, #2
	bl sub_08042090
	add r0, r6, #0
	add r0, #47
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	sub r1, r0, #1
	lsl r0, r1, #1
	add r0, r0, r1
	add r4, r0, #0
	add r4, #69
	add r5, r0, #0
	add r5, #70
	add r7, r0, #0
	add r7, #71
	cmp r1, #6
	bhi _08042830
	lsl r0, r1, #2
	ldr r1, _080427F0
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_080427EC:
	.4byte gUnk_03003670
_080427F0:
	.4byte _080427F4
_080427F4:
	.4byte _08042830
	.4byte _08042810
	.4byte _08042830
	.4byte _0804284E
	.4byte _0804286E
	.4byte _0804288E
	.4byte _080428AC
_08042810:
	add r0, r4, #0
	mov r1, #0
	bl sub_08042068
	add r1, r0, #0
	ldr r0, [r6, #72]
	mov r2, #0
	bl sub_08042084
	add r1, r0, #0
	add r0, r5, #0
	mov r2, #0
	bl sub_08042078
	add r0, r7, #0
	b _080428A4
_08042830:
	add r0, r4, #0
	mov r1, #0
	bl sub_08042068
	ldr r0, [r6, #72]
	mov r1, #0
	mov r2, #1
	bl sub_08042084
	add r1, r0, #0
	add r0, r5, #0
	mov r2, #1
	bl sub_08042078
	b _080428D0
_0804284E:
	add r0, r4, #0
	mov r1, #0
	bl sub_08042068
	add r1, r0, #0
	ldr r0, [r6, #72]
	mov r2, #0
	bl sub_08042084
	add r1, r0, #0
	add r0, r5, #0
	mov r2, #0
	bl sub_08042078
	add r0, r7, #0
	b _080428A4
_0804286E:
	add r0, r4, #0
	mov r1, #0
	bl sub_08042068
	add r1, r0, #0
	ldr r0, [r6, #72]
	mov r2, #0
	bl sub_08042084
	add r1, r0, #0
	add r0, r5, #0
	mov r2, #0
	bl sub_08042078
	add r0, r7, #0
	b _080428A4
_0804288E:
	ldr r0, [r6, #72]
	mov r1, #0
	mov r2, #0
	bl sub_08042084
	add r1, r0, #0
	add r0, r4, #0
	mov r2, #0
	bl sub_08042078
	add r0, r5, #0
_080428A4:
	mov r1, #1
	bl sub_08042068
	b _080428D0
_080428AC:
	add r0, r4, #0
	mov r1, #0
	bl sub_08042068
	add r1, r0, #0
	ldr r0, [r6, #72]
	mov r2, #0
	bl sub_08042084
	add r1, r0, #0
	add r0, r5, #0
	mov r2, #0
	bl sub_08042078
	add r0, r7, #0
	mov r1, #1
	bl sub_08042068
_080428D0:
	ldrb r0, [r6, #2]
	add r0, #1
	strb r0, [r6, #2]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
