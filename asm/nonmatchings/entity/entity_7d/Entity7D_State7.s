	thumb_func_start Entity7D_State7
Entity7D_State7:
	push {r4, r5, lr}
	add r4, r0, #0
	add r2, r1, #0
	ldrh r1, [r2, #10]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	bne _08002C9C
	ldr r0, [r2, #0]
	ldr r1, [r2, #4]
	str r0, [r1, #68]
	ldr r1, [r2, #4]
	str r1, [r0, #72]
_08002C9C:
	ldrb r0, [r4, #1]
	cmp r0, #125
	bne _08002CB0
	ldr r0, _08002CAC
	ldrb r2, [r0, #7]
	mov r1, #2
	neg r1, r1
	b _08002CB8
_08002CAC:
	.4byte gUnk_020316C0
_08002CB0:
	ldr r0, _08002CD4
	ldrb r2, [r0, #7]
	mov r1, #3
	neg r1, r1
_08002CB8:
	and r1, r2
	strb r1, [r0, #7]
	add r3, r0, #0
	mov r2, #2
	ldr r0, [r3, #28]
	add r5, r4, #4
	cmp r2, r0
	bge _08002CF2
	ldr r0, [r3, #40]
	cmp r0, r4
	bne _08002CD8
	mov r0, #0
	str r0, [r3, #40]
	b _08002CF2
_08002CD4:
	.4byte gUnk_020316C0
_08002CD8:
	add r2, #1
	ldr r0, [r3, #28]
	cmp r2, r0
	bge _08002CF2
	lsl r0, r2, #2
	add r1, r3, #0
	add r1, #32
	add r1, r1, r0
	ldr r0, [r1, #0]
	cmp r0, r4
	bne _08002CD8
	mov r0, #0
	str r0, [r1, #0]
_08002CF2:
	mov r1, #128
	lsl r1, r1, #1
	add r0, r5, #0
	bl sub_08007B04
	bl sub_08025044
	cmp r0, #0
	bne _08002D0E
	ldrb r2, [r4, #1]
	add r0, r4, #0
	add r1, r5, #0
	bl sub_0804E360
_08002D0E:
	ldr r0, [r4, #56]
	bl sub_080526B4
	ldr r0, [r4, #52]
	bl sub_080344B0
	add r0, r4, #0
	bl sub_08052FE0
	pop {r4, r5}
	pop {r0}
	bx r0
