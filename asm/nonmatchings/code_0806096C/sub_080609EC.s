	thumb_func_start sub_080609EC
sub_080609EC:
	push {r4, r5, lr}
	add r2, r0, #0
	ldr r1, _08060A08
	mov r3, #128
	lsl r3, r3, #2
	add r0, r1, r3
	ldrh r0, [r0, #0]
	sub r0, #1
	add r4, r1, #0
	cmp r0, #29
	ble _08060A0C
	mov r0, #0
	b _08060A52
	.align 2, 0
_08060A08:
	.4byte gUnk_030069D0
_08060A0C:
	ldr r0, _08060A20
	ldr r1, [r0, #0]
	ldr r5, _08060A24
	add r0, r1, r5
	ldrh r0, [r0, #0]
	ldr r3, _08060A28
	add r1, r1, r3
	mov r3, #0
	b _08060A30
	.align 2, 0
_08060A20:
	.4byte gUnk_0825C88C
_08060A24:
	.4byte gUnk_0825C880
_08060A28:
	.4byte gUnk_0825C884
_08060A2C:
	add r3, #1
	add r1, #128
_08060A30:
	cmp r3, r0
	bge _08060A38
	cmp r1, r2
	bne _08060A2C
_08060A38:
	mov r5, #128
	lsl r5, r5, #2
	add r2, r4, r5
	ldrh r0, [r2, #0]
	lsl r0, r0, #1
	add r5, #2
	add r1, r4, r5
	add r0, r0, r1
	strh r3, [r0, #0]
	ldrh r0, [r2, #0]
	add r0, #1
	strh r0, [r2, #0]
	mov r0, #1
_08060A52:
	pop {r4, r5}
	pop {r1}
	bx r1
