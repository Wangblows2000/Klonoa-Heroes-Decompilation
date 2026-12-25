	thumb_func_start sub_08025110
sub_08025110:
	push {r4, r5, lr}
	cmp r0, #169
	bhi _08025148
	ldr r1, _0802512C
	lsl r2, r0, #1
	add r4, r2, r1
	ldrh r5, [r4, #0]
	mov r0, #0
	ldrsh r3, [r4, r0]
	ldr r0, _08025130
	cmp r3, r0
	bgt _08025134
	add r0, r5, #1
	b _08025136
_0802512C:
	.4byte gUnk_02031440
_08025130:
	.4byte 0x270E
_08025134:
	ldr r0, _08025150
_08025136:
	strh r0, [r4, #0]
	cmp r5, #0
	bne _08025148
	add r2, r2, r1
	ldrh r1, [r2, #0]
	ldr r3, _08025154
	add r0, r3, #0
	orr r0, r1
	strh r0, [r2, #0]
_08025148:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08025150:
	.4byte 0x270F
_08025154:
	.4byte 0xFFFF8000
