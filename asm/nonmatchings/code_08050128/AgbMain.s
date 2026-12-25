	thumb_func_start AgbMain
AgbMain:
	push {r4, r5, r6, lr}
	ldr r1, _080516D0
	ldr r2, _080516D4
	add r0, r2, #0
	strh r0, [r1, #0]
	bl sub_08054A2C
	bl sub_08054BF8
	bl sub_08054A00
	bl sub_080526EC
	bl sub_0804E9FC
	bl sub_08054AE0
	bl sub_08054BD8
	bl sub_08050B9C
	bl sub_08056918
	bl sub_080375E0
	bl sub_08053AE8
	bl sub_0805628C
	bl sub_0803F068
	mov r0, #0
	bl sub_08054CF8
	ldr r1, _080516D8
	ldr r3, _080516DC
	add r0, r3, #0
	strh r0, [r1, #0]
	ldr r1, _080516E0
	mov r0, #8
	strh r0, [r1, #0]
	ldr r1, _080516E4
	mov r0, #1
	strh r0, [r1, #0]
	bl sub_08054D14
	bl sub_08064B7C
	bl sub_08054D14
	bl sub_0804F0AC
	bl sub_08054D14
	ldr r2, _080516E8
	add r0, r2, #0
	add r0, #248
	mov r1, #0
	strb r1, [r0, #0]
	mov r3, #136
	lsl r3, r3, #1
	add r0, r2, r3
	str r1, [r0, #0]
	add r6, r2, #0
	add r6, #251
	ldr r4, _080516EC
	add r5, r4, #0
	add r5, #14
_08051698:
	bl sub_08054D14
	bl sub_08054CE4
	bl sub_08054B24
	bl sub_080549DC
	mov r0, #0
	ldrsb r0, [r6, r0]
	cmp r0, #1
	bne _080516B4
	bl sub_08054AE0
_080516B4:
	bl sub_080526EC
	bl sub_08050BC0
	bl sub_08055044
	ldrh r0, [r5, #0]
	add r0, #1
	strh r0, [r5, #0]
	ldr r0, _080516F0
	ldrh r0, [r0, #0]
	ldrh r1, [r4, #0]
	strh r0, [r4, #0]
	b _08051698
_080516D0:
	.4byte 0x4000204
_080516D4:
	.4byte 0x4014
_080516D8:
	.4byte 0x4000200
_080516DC:
	.4byte 0x2001
_080516E0:
	.4byte 0x4000004
_080516E4:
	.4byte 0x4000208
_080516E8:
	.4byte gUnk_03003670
_080516EC:
	.4byte gUnk_03005FA8
_080516F0:
	.4byte 0x4000006
