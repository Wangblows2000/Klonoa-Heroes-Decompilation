	thumb_func_start sub_08043B44
sub_08043B44:
	push {r4, lr}
	ldr r4, [r0, #56]
	mov r2, #24
	ldrsh r0, [r4, r2]
	cmp r0, #0
	bne _08043B74
	ldr r0, [r4, #4]
	cmp r0, #1
	bne _08043B74
	cmp r1, #0
	bne _08043B5E
	mov r0, #124
	b _08043B60
_08043B5E:
	ldr r0, _08043B6C
_08043B60:
	strh r0, [r4, #24]
	ldr r0, _08043B70
	mov r1, #4
	bl sub_0804ED88
	b _08043B94
_08043B6C:
	.4byte 0xFF84
_08043B70:
	.4byte 0x800007FF
_08043B74:
	cmp r1, #0
	bne _08043B86
	mov r1, #24
	ldrsh r0, [r4, r1]
	cmp r0, #29
	bgt _08043B94
	mov r0, #30
	strh r0, [r4, #24]
	b _08043B94
_08043B86:
	mov r2, #24
	ldrsh r0, [r4, r2]
	mov r1, #30
	neg r1, r1
	cmp r0, r1
	ble _08043B94
	strh r1, [r4, #24]
_08043B94:
	mov r0, #0
	strb r0, [r4, #27]
	pop {r4}
	pop {r0}
	bx r0
