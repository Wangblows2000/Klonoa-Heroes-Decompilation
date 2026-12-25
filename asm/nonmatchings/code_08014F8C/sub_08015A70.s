	thumb_func_start sub_08015A70
sub_08015A70:
	push {r4, r5, r6, r7, lr}
	sub sp, #72
	add r5, r0, #0
	ldr r0, _08015A98
	add r6, r5, r0
	ldr r1, _08015A9C
	add r7, r5, r1
	ldr r1, _08015AA0
	mov r0, #11
	ldrsb r0, [r5, r0]
	lsl r0, r0, #3
	add r0, r0, r1
	mov r2, #0
	ldrsh r1, [r0, r2]
	cmp r1, #9
	bgt _08015AA4
	add r0, r1, #0
	mov r1, #1
	b _08015AAE
	.align 2, 0
_08015A98:
	.4byte 0x19C4
_08015A9C:
	.4byte 0x1BC4
_08015AA0:
	.4byte gUnk_08250884
_08015AA4:
	cmp r1, #99
	bgt _08015AB6
	mov r2, #0
	ldrsh r0, [r0, r2]
	mov r1, #2
_08015AAE:
	mov r2, sp
	bl sub_080257F4
	b _08015AC2
_08015AB6:
	mov r1, #0
	ldrsh r0, [r0, r1]
	mov r1, #3
	mov r2, sp
	bl sub_080257F4
_08015AC2:
	ldr r0, [r5, #4]
	mov r1, #4
	bl sub_08006538
	mov r2, #140
	lsl r2, r2, #3
	add r1, r5, r2
	ldrh r1, [r1, #0]
	mov r2, sp
	add r3, r6, #0
	bl sub_08025A30
	add r4, sp, #8
	mov r1, #11
	ldrsb r1, [r5, r1]
	add r0, r4, #0
	bl sub_0801529C
	ldr r1, _08015B20
	add r0, r5, r1
	ldrh r1, [r0, #0]
	add r0, r6, #0
	add r2, r4, #0
	add r3, r7, #0
	bl sub_08025A30
	mov r2, #141
	lsl r2, r2, #3
	add r4, r5, r2
	add r0, r4, #0
	add r1, r7, #0
	bl sub_0802EBB8
	add r0, r4, #0
	bl sub_0802EBD4
	ldr r0, _08015B24
	add r1, r5, r0
	mov r0, #17
	strb r0, [r1, #0]
	mov r0, #4
	strb r0, [r5, #8]
	add sp, #72
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08015B20:
	.4byte 0x462
_08015B24:
	.4byte 0x45C
