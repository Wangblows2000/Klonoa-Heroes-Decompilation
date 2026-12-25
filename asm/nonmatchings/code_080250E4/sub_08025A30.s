	thumb_func_start sub_08025A30
sub_08025A30:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r7, r2, #0
	lsl r1, r1, #16
	lsr r6, r1, #16
	ldrh r0, [r4, #0]
	ldr r1, _08025A50
	cmp r0, r1
	beq _08025A72
	add r5, r1, #0
_08025A44:
	cmp r0, r6
	beq _08025A54
	strh r0, [r3, #0]
	add r4, #2
	add r3, #2
	b _08025A6C
_08025A50:
	.4byte 0xFFFF
_08025A54:
	add r1, r7, #0
	ldrh r0, [r1, #0]
	add r4, #2
	cmp r0, r5
	beq _08025A6C
	ldr r2, _08025A80
_08025A60:
	strh r0, [r3, #0]
	add r1, #2
	add r3, #2
	ldrh r0, [r1, #0]
	cmp r0, r2
	bne _08025A60
_08025A6C:
	ldrh r0, [r4, #0]
	cmp r0, r5
	bne _08025A44
_08025A72:
	ldr r1, _08025A80
	add r0, r1, #0
	strh r0, [r3, #0]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08025A80:
	.4byte 0xFFFF
