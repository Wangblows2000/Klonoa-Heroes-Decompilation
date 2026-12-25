	thumb_func_start sub_08022974
sub_08022974:
	push {r4, r5, r6, r7, lr}
	add r5, r1, #0
	add r6, r2, #0
	ldr r0, [sp, #20]
	add r4, r5, #0
	add r4, #68
	ldr r7, [r5, #56]
	cmp r0, #3
	beq _080229BC
	cmp r3, #0
	blt _080229BC
	add r0, r5, #0
	add r0, #47
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r1, #3
	mov r2, #7
	and r0, r2
	cmp r6, r0
	beq _080229AC
	add r0, r1, #4
	and r0, r2
	cmp r6, r0
	beq _080229AC
	add r0, r1, #5
	and r0, r2
	cmp r6, r0
	bne _080229BC
_080229AC:
	ldrh r0, [r4, #8]
	strh r0, [r7, #0]
	mov r0, #8
	strh r0, [r4, #6]
	mov r0, #171
	bl m4aSongNumStart
	b _080229C0
_080229BC:
	mov r0, #16
	strh r0, [r4, #6]
_080229C0:
	add r0, r5, #0
	bl sub_08024E94
	cmp r0, #8
	ble _080229D8
	add r0, r5, #0
	add r1, r6, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D98
	b _080229DC
_080229D8:
	mov r0, #0
	strh r0, [r4, #6]
_080229DC:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
