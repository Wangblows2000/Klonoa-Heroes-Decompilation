	thumb_func_start sub_08056944
sub_08056944:
	push {r4, r5, lr}
	bl sub_08065E78
	bl sub_08066348
	ldr r5, _08056960
	ldr r0, _08056964
	ldr r1, _08056968
	add r0, r0, r1
	mov r1, #0
	strh r1, [r0, #0]
	mov r4, #0
	b _0805696E
	.align 2, 0
_08056960:
	.4byte gUnk_020316C0
_08056964:
	.4byte gUnk_030069D0
_08056968:
	.4byte 0x42C
_0805696C:
	add r4, #1
_0805696E:
	cmp r4, #15
	bgt _08056980
	mov r0, #0
	add r1, r5, #0
	bl sub_08064DDC
	lsl r0, r0, #16
	cmp r0, #0
	bne _0805696C
_08056980:
	mov r4, #0
	ldr r1, [r5, #0]
	ldr r0, _080569A4
	cmp r1, r0
	bne _08056996
	mov r4, #1
	ldr r0, _080569A8
	mov r1, #2
	ldr r2, _080569AC
	add r0, r0, r2
	strh r1, [r0, #0]
_08056996:
	bl sub_080663C4
	add r0, r4, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_080569A4:
	.4byte 0x71050702
_080569A8:
	.4byte gUnk_030069D0
_080569AC:
	.4byte 0x42C
