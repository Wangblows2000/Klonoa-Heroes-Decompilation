	thumb_func_start sub_080157A8
sub_080157A8:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #72
	add r5, r0, #0
	add r0, #24
	mov r2, #131
	lsl r2, r2, #3
	add r1, r5, r2
	bl sub_08015158
	mov r6, #0
	ldr r4, _08015814
	mov r0, #0
	ldrsh r2, [r4, r0]
	mov r3, #1
	neg r3, r3
	cmp r2, r3
	beq _08015806
	ldr r0, _08015818
	add r1, r5, r0
	mov r0, #0
	ldrsb r0, [r1, r0]
	add r7, r4, #0
	cmp r0, r2
	blt _080157F6
	add r4, r3, #0
	add r3, r1, #0
	add r2, r7, #0
_080157E2:
	add r2, #8
	add r6, #1
	mov r0, #0
	ldrsh r1, [r2, r0]
	cmp r1, r4
	beq _08015806
	mov r0, #0
	ldrsb r0, [r3, r0]
	cmp r0, r1
	bge _080157E2
_080157F6:
	lsl r0, r6, #3
	add r2, r0, r7
	mov r0, #0
	ldrsh r1, [r2, r0]
	mov r0, #1
	neg r0, r0
	cmp r1, r0
	bne _0801581C
_08015806:
	add r0, r5, #0
	mov r1, #10
	mov r2, #6
	bl sub_0801532C
	b _080158B4
	.align 2, 0
_08015814:
	.4byte gUnk_08250884
_08015818:
	.4byte 0x45B
_0801581C:
	ldr r1, _08015840
	add r7, r5, r1
	ldr r0, _08015844
	add r0, r0, r5
	mov r8, r0
	mov r1, #0
	ldrsh r0, [r2, r1]
	ldr r2, _08015848
	add r1, r5, r2
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	sub r0, r0, r1
	cmp r0, #9
	bgt _0801584C
	mov r1, #1
	b _08015852
	.align 2, 0
_08015840:
	.4byte 0x19C4
_08015844:
	.4byte 0x1BC4
_08015848:
	.4byte 0x45A
_0801584C:
	cmp r0, #99
	bgt _0801585A
	mov r1, #2
_08015852:
	mov r2, sp
	bl sub_080257F4
	b _08015862
_0801585A:
	mov r1, #3
	mov r2, sp
	bl sub_080257F4
_08015862:
	ldr r0, [r5, #4]
	mov r1, #8
	bl sub_08006538
	mov r2, #140
	lsl r2, r2, #3
	add r1, r5, r2
	ldrh r1, [r1, #0]
	mov r2, sp
	add r3, r7, #0
	bl sub_08025A30
	add r4, sp, #8
	add r0, r4, #0
	add r1, r6, #0
	bl sub_0801529C
	ldr r1, _080158C0
	add r0, r5, r1
	ldrh r1, [r0, #0]
	add r0, r7, #0
	add r2, r4, #0
	mov r3, r8
	bl sub_08025A30
	mov r2, #141
	lsl r2, r2, #3
	add r4, r5, r2
	add r0, r4, #0
	mov r1, r8
	bl sub_0802EBB8
	add r0, r4, #0
	bl sub_0802EBD4
	ldr r0, _080158C4
	add r1, r5, r0
	mov r0, #6
	strb r0, [r1, #0]
	mov r0, #4
	strb r0, [r5, #8]
_080158B4:
	add sp, #72
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_080158C0:
	.4byte 0x462
_080158C4:
	.4byte 0x45C
