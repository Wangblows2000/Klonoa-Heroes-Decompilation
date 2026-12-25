	thumb_func_start sub_08018740
sub_08018740:
	push {lr}
	add r3, r0, #0
	ldr r2, _08018758
	ldrh r1, [r2, #10]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _0801875C
	ldrb r0, [r3, #10]
	sub r0, #1
	b _0801876A
	.align 2, 0
_08018758:
	.4byte gUnk_03005F60
_0801875C:
	ldrh r1, [r2, #10]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _0801876C
	ldrb r0, [r3, #10]
	add r0, #1
_0801876A:
	strb r0, [r3, #10]
_0801876C:
	ldrh r1, [r2, #12]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08018784
	ldr r0, _08018790
	add r1, r3, r0
	mov r0, #0
	strb r0, [r1, #0]
	strb r0, [r3, #9]
	mov r0, #18
	strb r0, [r3, #8]
_08018784:
	mov r0, #10
	ldrsb r0, [r3, r0]
	cmp r0, #0
	bge _08018794
	mov r0, #0
	b _0801879A
_08018790:
	.4byte 0x463
_08018794:
	cmp r0, #7
	ble _0801879C
	mov r0, #7
_0801879A:
	strb r0, [r3, #10]
_0801879C:
	ldrb r0, [r3, #10]
	strb r0, [r3, #11]
	pop {r0}
	bx r0
