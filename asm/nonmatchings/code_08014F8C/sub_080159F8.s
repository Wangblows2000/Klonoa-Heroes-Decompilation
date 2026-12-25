	thumb_func_start sub_080159F8
sub_080159F8:
	push {r4, r5, r6, r7, lr}
	add r3, r0, #0
	mov r5, #0
	ldr r0, _08015A58
	mov r1, #0
	ldrsh r2, [r0, r1]
	mov r4, #1
	neg r4, r4
	add r7, r0, #0
	cmp r2, r4
	beq _08015A64
	ldr r0, _08015A5C
	add r1, r3, r0
	mov r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, r2
	blt _08015A34
	add r6, r4, #0
	add r4, r1, #0
	add r2, r7, #0
_08015A20:
	add r2, #8
	add r5, #1
	mov r0, #0
	ldrsh r1, [r2, r0]
	cmp r1, r6
	beq _08015A64
	mov r0, #0
	ldrsb r0, [r4, r0]
	cmp r0, r1
	bge _08015A20
_08015A34:
	lsl r0, r5, #3
	add r0, r0, r7
	mov r2, #0
	ldrsh r1, [r0, r2]
	mov r0, #1
	neg r0, r0
	cmp r1, r0
	beq _08015A64
	ldr r2, _08015A60
	add r0, r3, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r1, r0
	bgt _08015A64
	strb r5, [r3, #11]
	mov r0, #16
	b _08015A66
_08015A58:
	.4byte gUnk_08250884
_08015A5C:
	.4byte 0x45B
_08015A60:
	.4byte 0x45A
_08015A64:
	mov r0, #11
_08015A66:
	strb r0, [r3, #8]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
