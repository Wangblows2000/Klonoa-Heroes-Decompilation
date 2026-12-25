	thumb_func_start sub_08055044
sub_08055044:
	push {r4, r5, lr}
	ldr r1, _08055080
	ldr r2, _08055084
	add r5, r2, #0
	mov r4, #0
	mov r3, #128
	lsl r3, r3, #2
_08055052:
	mov r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, #0
	beq _08055060
	ldrh r0, [r1, #4]
	strh r0, [r2, #0]
	strb r4, [r1, #0]
_08055060:
	sub r3, #1
	add r1, #8
	add r2, #2
	cmp r3, #0
	bne _08055052
	ldrh r1, [r5, #0]
	ldr r0, _08055088
	cmp r1, r0
	beq _0805507A
	ldr r0, _0805508C
	cmp r1, r0
	beq _0805507A
	strh r3, [r5, #0]
_0805507A:
	pop {r4, r5}
	pop {r0}
	bx r0
_08055080:
	.4byte gUnk_03001A88
_08055084:
	.4byte gUnk_03002A88
_08055088:
	.4byte 0x7FFF
_0805508C:
	.4byte 0x3FBE
