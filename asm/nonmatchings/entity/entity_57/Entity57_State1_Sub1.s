	thumb_func_start Entity57_State1_Sub1
Entity57_State1_Sub1:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	mov r0, #0
	str r0, [r4, #36]
	str r0, [r4, #32]
	str r0, [r4, #28]
	str r0, [r4, #24]
	str r0, [r4, #20]
	str r0, [r4, #16]
	ldr r0, _080124EC
	str r0, [r4, #60]
	mov r0, #2
	strb r0, [r4, #3]
	ldrb r1, [r4, #1]
	add r0, r4, #0
	bl sub_0804E308
	ldrh r1, [r5, #2]
	ldr r0, _080124F0
	and r0, r1
	ldr r1, _080124F4
	and r0, r1
	strh r0, [r5, #2]
	ldr r0, [r4, #48]
	ldr r1, _080124F8
	and r0, r1
	ldr r1, _080124FC
	and r0, r1
	str r0, [r4, #48]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080124EC:
	.4byte sub_080249C8
_080124F0:
	.4byte 0x7FFF
_080124F4:
	.4byte 0xFEFF
_080124F8:
	.4byte 0x7FFFFFFF
_080124FC:
	.4byte 0xFFEFFFFF
