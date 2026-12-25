	thumb_func_start sub_0803F4C8
sub_0803F4C8:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	ldr r0, _0803F570
	mov r1, #172
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r4, [r0, #0]
	mov r0, #108
	mov r8, r0
	mov r0, r8
	mul r0, r4
	ldr r7, _0803F574
	add r2, r0, r7
	ldrh r6, [r2, #0]
	add r5, r4, #0
	add r4, r5, #1
	cmp r4, #2
	ble _0803F4F0
	mov r4, #0
_0803F4F0:
	add r0, r4, #0
	bl sub_080533DC
	cmp r0, #1
	bne _0803F510
	mov r0, r8
	mul r0, r4
	add r2, r0, r7
	mov r0, #0
	ldrsh r1, [r2, r0]
	lsl r0, r6, #16
	asr r0, r0, #16
	cmp r1, r0
	bge _0803F510
	add r5, r4, #0
	ldrh r6, [r2, #0]
_0803F510:
	add r4, #1
	cmp r4, #2
	ble _0803F518
	mov r4, #0
_0803F518:
	add r0, r4, #0
	bl sub_080533DC
	cmp r0, #1
	bne _0803F53A
	mov r0, #108
	add r1, r4, #0
	mul r1, r0
	ldr r0, _0803F574
	add r2, r1, r0
	mov r0, #0
	ldrsh r1, [r2, r0]
	lsl r0, r6, #16
	asr r0, r0, #16
	cmp r1, r0
	bge _0803F53A
	add r5, r4, #0
_0803F53A:
	ldr r0, _0803F570
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r4, [r0, #0]
	ldr r1, [r4, #56]
	ldr r0, [r1, #44]
	ldr r6, _0803F578
	and r6, r0
	bic r0, r6
	str r0, [r1, #44]
	add r0, r4, #0
	bl sub_080409FC
	add r0, r4, #0
	bl sub_080408CC
	cmp r5, #1
	beq _0803F57C
	cmp r5, #1
	ble _0803F568
	cmp r5, #2
	beq _0803F584
_0803F568:
	add r0, r4, #0
	bl sub_08045E6C
	b _0803F58A
_0803F570:
	.4byte gUnk_03003670
_0803F574:
	.4byte gUnk_03003100
_0803F578:
	.4byte 0x7201C
_0803F57C:
	add r0, r4, #0
	bl sub_0804C118
	b _0803F58A
_0803F584:
	add r0, r4, #0
	bl sub_0803605C
_0803F58A:
	ldr r0, [r4, #56]
	ldr r1, [r0, #44]
	orr r1, r6
	mov r2, #3
	neg r2, r2
	and r1, r2
	str r1, [r0, #44]
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
