	thumb_func_start sub_080140F4
sub_080140F4:
	push {r4, r5, r6, r7, lr}
	add r5, r1, #0
	add r6, r2, #0
	ldr r0, [sp, #20]
	add r4, r5, #0
	add r4, #68
	ldr r7, [r5, #56]
	cmp r0, #3
	beq _0801413C
	cmp r3, #0
	blt _0801413C
	add r0, r5, #0
	add r0, #47
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r1, #3
	mov r2, #7
	and r0, r2
	cmp r6, r0
	beq _0801412C
	add r0, r1, #4
	and r0, r2
	cmp r6, r0
	beq _0801412C
	add r0, r1, #5
	and r0, r2
	cmp r6, r0
	bne _0801413C
_0801412C:
	ldrh r0, [r4, #8]
	strh r0, [r7, #0]
	mov r0, #8
	strh r0, [r4, #6]
	mov r0, #171
	bl sub_08065D44
	b _08014140
_0801413C:
	mov r0, #16
	strh r0, [r4, #6]
_08014140:
	add r0, r5, #0
	bl sub_08024E94
	cmp r0, #8
	ble _08014158
	add r0, r5, #0
	add r1, r6, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D98
	b _0801415C
_08014158:
	mov r0, #0
	strh r0, [r4, #6]
_0801415C:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
