	thumb_func_start Entity7F_Update
Entity7F_Update:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	add r5, r4, #0
	add r5, #68
	ldr r1, [r4, #68]
	add r6, r1, #0
	add r6, #68
	mov r2, #192
	lsl r2, r2, #3
	bl sub_08002650
	ldr r0, [r4, #68]
	cmp r0, #0
	beq _080030DC
	ldr r0, [r0, #4]
	ldr r1, [r4, #4]
	sub r0, r0, r1
	lsl r0, r0, #16
	asr r0, r0, #16
	mov r2, #12
	ldrsh r1, [r6, r2]
	bl ArcTan2
	lsl r0, r0, #16
	lsr r0, r0, #24
	sub r0, #64
	strb r0, [r5, #14]
	b _0800310A
_080030DC:
	ldrh r0, [r5, #8]
	sub r0, #1
	strh r0, [r5, #8]
	lsl r0, r0, #16
	cmp r0, #0
	bne _0800310A
	add r0, r4, #4
	mov r1, #128
	lsl r1, r1, #1
	bl sub_08007B04
	ldr r0, _08003118
	bl sub_08065D44
	ldr r0, [r4, #56]
	bl sub_080526B4
	ldr r0, [r4, #52]
	bl sub_080344B0
	add r0, r4, #0
	bl sub_08052FE0
_0800310A:
	add r0, r4, #0
	bl sub_08001D40
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08003118:
	.4byte 0x109
