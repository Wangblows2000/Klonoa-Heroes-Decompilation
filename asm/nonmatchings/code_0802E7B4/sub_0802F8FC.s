	thumb_func_start sub_0802F8FC
sub_0802F8FC:
	push {r4, lr}
	lsl r0, r0, #16
	lsr r3, r0, #16
	cmp r3, #0
	bne _0802F90A
	mov r0, #0
	b _0802F976
_0802F90A:
	mov r2, #0
	mov r4, #0
_0802F90E:
	mov r0, #1
	and r0, r3
	cmp r0, #0
	beq _0802F968
	cmp r4, #8
	bhi _0802F968
	lsl r0, r4, #2
	ldr r1, _0802F924
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0802F924:
	.4byte _0802F928
_0802F928:
	.4byte _0802F94C
	.4byte _0802F94C
	.4byte _0802F94C
	.4byte _0802F94C
	.4byte _0802F94C
	.4byte _0802F952
	.4byte _0802F960
	.4byte _0802F95C
	.4byte _0802F958
_0802F94C:
	mov r0, #1
	lsl r0, r4
	b _0802F962
_0802F952:
	mov r0, #1
	orr r2, r0
	b _0802F968
_0802F958:
	mov r0, #8
	b _0802F962
_0802F95C:
	mov r0, #4
	b _0802F962
_0802F960:
	mov r0, #2
_0802F962:
	orr r2, r0
	lsl r0, r2, #16
	lsr r2, r0, #16
_0802F968:
	lsr r3, r3, #1
	cmp r3, #0
	beq _0802F974
	add r4, #1
	cmp r4, #9
	ble _0802F90E
_0802F974:
	add r0, r2, #0
_0802F976:
	pop {r4}
	pop {r1}
	bx r1
