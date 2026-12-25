	thumb_func_start sub_0801F8C0
sub_0801F8C0:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	add r7, r1, #0
	ldr r0, _0801F958
	mov r4, #128
	sub r1, r4, r6
	ldr r2, _0801F95C
	add r5, r2, #0
	and r1, r5
	bl sub_080550D8
	ldr r0, _0801F960
	sub r4, r4, r7
	and r4, r5
	add r1, r4, #0
	bl sub_080550D8
	add r1, r6, #0
	sub r1, #128
	cmp r1, #0
	bge _0801F8EC
	mov r1, #0
_0801F8EC:
	ldr r3, _0801F964
	add r0, r3, #0
	add r0, #228
	mov r2, #0
	ldrsh r0, [r0, r2]
	cmp r1, r0
	ble _0801F8FC
	add r1, r0, #0
_0801F8FC:
	add r2, r6, #0
	add r2, #128
	cmp r2, #0
	bge _0801F906
	mov r2, #0
_0801F906:
	cmp r2, r0
	ble _0801F90C
	add r2, r0, #0
_0801F90C:
	add r6, r7, #0
	sub r6, #128
	cmp r6, #0
	bge _0801F916
	mov r6, #0
_0801F916:
	add r0, r3, #0
	add r0, #230
	mov r3, #0
	ldrsh r0, [r0, r3]
	cmp r6, r0
	ble _0801F924
	add r6, r0, #0
_0801F924:
	add r5, r7, #0
	add r5, #128
	cmp r5, #0
	bge _0801F92E
	mov r5, #0
_0801F92E:
	cmp r5, r0
	ble _0801F934
	add r5, r0, #0
_0801F934:
	ldr r0, _0801F968
	mov r4, #255
	and r1, r4
	lsl r1, r1, #8
	and r2, r4
	orr r1, r2
	bl sub_080550D8
	ldr r0, _0801F96C
	and r6, r4
	lsl r1, r6, #8
	and r5, r4
	orr r1, r5
	bl sub_080550D8
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0801F958:
	.4byte 0x4000018
_0801F95C:
	.4byte 0x1FF
_0801F960:
	.4byte 0x400001A
_0801F964:
	.4byte gUnk_03003670
_0801F968:
	.4byte 0x4000040
_0801F96C:
	.4byte 0x4000044
