	thumb_func_start sub_08025AEC
sub_08025AEC:
	push {r4, lr}
	add r4, r0, #0
	sub r0, #57
	cmp r0, #103
	bls _08025AF8
	b _08025CD8
_08025AF8:
	lsl r0, r0, #2
	ldr r1, _08025B04
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_08025B04:
	.4byte _08025B08
_08025B08:
	.4byte _08025CA8
	.4byte _08025CA8
	.4byte _08025CD8
	.4byte _08025CA8
	.4byte _08025CC0
	.4byte _08025CA8
	.4byte _08025CA8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CA8
	.4byte _08025CA8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CA8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CA8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CD8
	.4byte _08025CA8
_08025CA8:
	add r0, r4, #0
	bl sub_080250F8
	cmp r0, #1
	bgt _08025CF0
	add r0, r4, #0
	bl sub_080250F8
	add r1, r0, #0
	mov r0, #2
	sub r0, r0, r1
	b _08025CF2
_08025CC0:
	add r0, r4, #0
	bl sub_080250F8
	cmp r0, #2
	bgt _08025CF0
	add r0, r4, #0
	bl sub_080250F8
	add r1, r0, #0
	mov r0, #3
	sub r0, r0, r1
	b _08025CF2
_08025CD8:
	add r0, r4, #0
	bl sub_080250F8
	cmp r0, #49
	bgt _08025CF0
	add r0, r4, #0
	bl sub_080250F8
	add r1, r0, #0
	mov r0, #50
	sub r0, r0, r1
	b _08025CF2
_08025CF0:
	mov r0, #0
_08025CF2:
	pop {r4}
	pop {r1}
	bx r1
