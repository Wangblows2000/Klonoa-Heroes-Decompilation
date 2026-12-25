	thumb_func_start sub_0803B65C
sub_0803B65C:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	ldr r2, _0803B6A4
	mov r1, #154
	lsl r1, r1, #1
	add r0, r2, r1
	ldr r5, [r0, #0]
	ldr r1, [r5, #4]
	ldr r0, [r4, #4]
	sub r6, r1, r0
	ldr r1, [r5, #12]
	ldr r0, [r4, #12]
	sub r3, r1, r0
	cmp r6, #0
	bge _0803B67C
	neg r6, r6
_0803B67C:
	cmp r3, #0
	bge _0803B682
	neg r3, r3
_0803B682:
	ldr r0, [r5, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	mov r1, #160
	lsl r1, r1, #7
	cmp r0, #0
	beq _0803B698
	mov r1, #140
	lsl r1, r1, #8
_0803B698:
	add r0, r6, r3
	cmp r0, r1
	bge _0803B6AC
	ldr r0, _0803B6A8
	b _0803B6AE
	.align 2, 0
_0803B6A4:
	.4byte gUnk_03003670
_0803B6A8:
	.4byte sub_0803B388
_0803B6AC:
	mov r0, #0
_0803B6AE:
	str r0, [r4, #60]
	ldr r0, [r4, #60]
	cmp r0, #0
	beq _0803B6D8
	ldr r0, _0803B6D0
	add r1, r2, r0
	ldrb r0, [r1, #0]
	cmp r0, #2
	bne _0803B6D8
	ldr r0, [r4, #76]
	cmp r0, #0
	ble _0803B6D4
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
	b _0803B6D8
	.align 2, 0
_0803B6D0:
	.4byte 0x103
_0803B6D4:
	mov r0, #3
	strb r0, [r1, #0]
_0803B6D8:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
