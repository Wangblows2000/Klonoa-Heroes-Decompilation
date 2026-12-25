	thumb_func_start sub_0803F8B0
sub_0803F8B0:
	push {r4, r5, lr}
	add r2, r0, #0
	add r5, r1, #0
	ldr r1, [r2, #48]
	mov r0, #128
	lsl r0, r0, #19
	and r0, r1
	cmp r0, #0
	beq _0803F8D4
	ldr r0, _0803F8D0
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r0, [r0, #0]
	ldr r0, [r0, #56]
	b _0803F8E0
_0803F8D0:
	.4byte gUnk_03003670
_0803F8D4:
	mov r0, #128
	lsl r0, r0, #20
	and r1, r0
	cmp r1, #0
	beq _0803F8FA
	ldr r0, [r2, #56]
_0803F8E0:
	ldr r4, [r0, #32]
	ldrb r0, [r4, #17]
	mov r1, #1
	bl sub_08053424
	cmp r0, #0
	bne _0803F8FE
	ldrb r0, [r4, #17]
	mov r1, #2
	bl sub_08053424
	cmp r0, #0
	bne _0803F8FE
_0803F8FA:
	mov r0, #0
	b _0803F95C
_0803F8FE:
	mov r1, #4
	ldrsh r0, [r4, r1]
	add r5, r0, r5
	cmp r5, #199
	ble _0803F944
	cmp r0, #199
	bgt _0803F944
	mov r0, #6
	bl sub_08039178
	mov r2, #2
	neg r2, r2
	mov r0, #120
	mov r1, #5
	bl sub_0803823C
	ldr r0, _0803F954
	mov r1, #172
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov r1, #15
	bl sub_0803DB80
	ldrb r0, [r4, #17]
	lsl r0, r0, #4
	add r0, #18
	bl sub_08040F70
	bl sub_08038C3C
	mov r0, #149
	lsl r0, r0, #2
	bl m4aSongNumStart
_0803F944:
	mov r1, #6
	ldrsh r0, [r4, r1]
	cmp r5, r0
	ble _0803F958
	ldrh r0, [r4, #6]
	strh r0, [r4, #4]
	b _0803F95A
	.align 2, 0
_0803F954:
	.4byte gUnk_03003670
_0803F958:
	strh r5, [r4, #4]
_0803F95A:
	add r0, r5, #0
_0803F95C:
	pop {r4, r5}
	pop {r1}
	bx r1
