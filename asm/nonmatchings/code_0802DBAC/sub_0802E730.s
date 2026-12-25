	thumb_func_start sub_0802E730
sub_0802E730:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r6, r0, #0
	add r0, #68
	ldrh r4, [r0, #0]
	mov r5, #0
	mov r0, #128
	lsl r0, r0, #9
	mov r8, r0
	mov r7, #160
	lsl r7, r7, #9
_0802E748:
	mov r0, #1
	and r0, r4
	cmp r0, #0
	beq _0802E78C
	lsl r0, r5, #1
	add r1, r6, #0
	add r1, #72
	add r1, r1, r0
	ldrh r0, [r1, #0]
	bl sub_0802E19C
	add r1, r0, #0
	cmp r1, #0
	beq _0802E78C
	add r0, r6, #0
	add r0, #89
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _0802E780
	add r0, r1, #0
	mov r1, #128
	lsl r1, r1, #1
	add r2, r7, #0
	bl sub_08052E50
	b _0802E78C
_0802E780:
	add r0, r1, #0
	mov r1, #128
	lsl r1, r1, #1
	mov r2, r8
	bl sub_08052E50
_0802E78C:
	lsr r4, r4, #1
	cmp r4, #0
	beq _0802E7A0
	mov r0, #128
	lsl r0, r0, #1
	add r8, r0
	add r7, r7, r0
	add r5, #1
	cmp r5, #2
	ble _0802E748
_0802E7A0:
	add r1, r6, #0
	add r1, #68
	mov r0, #0
	strh r0, [r1, #0]
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
