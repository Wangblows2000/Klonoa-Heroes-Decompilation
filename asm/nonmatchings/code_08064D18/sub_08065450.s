	thumb_func_start sub_08065450
sub_08065450:
	ldr r3, [r0, #44]
	cmp r3, #0
	beq _0806546E
	ldr r1, [r0, #52]
	ldr r2, [r0, #48]
	cmp r2, #0
	beq _08065462
	str r1, [r2, #52]
	b _08065464
_08065462:
	str r1, [r3, #32]
_08065464:
	cmp r1, #0
	beq _0806546A
	str r2, [r1, #48]
_0806546A:
	mov r1, #0
	str r1, [r0, #44]
_0806546E:
	bx lr
