	thumb_func_start sub_08017DD4
sub_08017DD4:
	push {r4, r5, lr}
	ldr r4, _08017E14
	ldr r1, _08017E18
	add r5, r0, r1
	ldrb r0, [r5, #0]
	lsl r1, r0, #1
	add r1, r1, r4
	mov r3, #0
	ldrsh r2, [r1, r3]
	add r0, #1
	lsl r0, r0, #1
	add r0, r0, r4
	mov r3, #0
	ldrsh r0, [r0, r3]
	lsl r0, r0, #16
	add r2, r2, r0
	ldr r3, _08017E1C
	cmp r2, #0
	beq _08017E00
	ldr r0, [r3, #12]
	cmp r2, r0
	bls _08017E20
_08017E00:
	ldr r0, [r3, #12]
	strh r0, [r1, #0]
	ldrb r0, [r5, #0]
	add r0, #1
	lsl r0, r0, #1
	add r0, r0, r4
	ldrh r1, [r3, #14]
	strh r1, [r0, #0]
	mov r0, #1
	b _08017E22
_08017E14:
	.4byte gUnk_02031440
_08017E18:
	.4byte gUnk_08250A4C
_08017E1C:
	.4byte gUnk_03003070
_08017E20:
	mov r0, #0
_08017E22:
	pop {r4, r5}
	pop {r1}
	bx r1
