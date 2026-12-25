	thumb_func_start sub_08057020
sub_08057020:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	ldr r0, _08057088
	ldr r0, [r0, #0]
	ldr r4, _0805708C
	add r0, r0, r4
	ldr r1, _08057090
	mov r2, #1
	bl sub_0804E594
	ldr r0, _08057094
	ldr r0, [r0, #0]
	add r0, r0, r4
	mov r1, #199
	lsl r1, r1, #7
	mov r2, #1
	bl sub_0804E594
	ldr r0, _08057098
	ldr r0, [r0, #0]
	add r5, r0, r4
	ldr r1, _0805709C
	mov r8, r1
	ldr r1, _080570A0
	add r4, r0, r1
	mov r7, #229
	lsl r7, r7, #6
	mov r6, #9
_0805705A:
	ldr r0, [r4, #0]
	add r0, r5, r0
	add r1, r7, #0
	mov r2, #1
	bl sub_0804E5EC
	ldmia r4!, {r0}
	add r0, r5, r0
	mov r1, r8
	mov r2, #1
	bl sub_0804E594
	mov r0, #64
	add r8, r0
	add r7, #64
	sub r6, #1
	cmp r6, #0
	bge _0805705A
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08057088:
	.4byte gUnk_0828FD74
_0805708C:
	.4byte gUnk_0828FD20
_08057090:
	.4byte 0x6040
_08057094:
	.4byte gUnk_0828FD78
_08057098:
	.4byte gUnk_0828FD7C
_0805709C:
	.4byte 0x65C0
_080570A0:
	.4byte gUnk_0828FD24
