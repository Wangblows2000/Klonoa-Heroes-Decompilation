	thumb_func_start sub_08055900
sub_08055900:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	add r3, r2, #0
	ldr r0, _08055938
	ldr r0, [r0, #0]
	ldr r2, _0805593C
	add r4, r0, r2
	ldr r2, _08055940
	ldr r0, _08055944
	lsl r1, r1, #1
	ldr r6, _08055948
	add r0, r0, r6
	add r1, r1, r0
	ldrh r1, [r1, #0]
	mov r0, #116
	mul r0, r1
	ldr r1, _0805594C
	add r0, r0, r1
	ldr r1, [r2, #0]
	add r1, r1, r0
	ldrh r0, [r1, #26]
	cmp r0, #0
	bne _08055954
	ldr r0, _08055950
	ldr r0, [r0, #0]
	ldr r2, _0805593C
	add r4, r0, r2
	b _0805595E
_08055938:
	.4byte gUnk_0828FD9C
_0805593C:
	.4byte gUnk_0828FD20
_08055940:
	.4byte gUnk_0825C894
_08055944:
	.4byte gUnk_030069D0
_08055948:
	.4byte 0x292
_0805594C:
	.4byte gUnk_0825C884
_08055950:
	.4byte gUnk_0828FDA0
_08055954:
	ldrh r0, [r1, #26]
	lsl r0, r0, #2
	add r0, r0, r4
	ldr r0, [r0, #0]
	add r4, r4, r0
_0805595E:
	add r0, r4, #0
	add r1, r3, #0
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	mov r6, #128
	lsl r6, r6, #9
	add r1, r5, r6
	add r0, r4, #0
	bl sub_080564F4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
