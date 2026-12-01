/**
*@file st_mobile_green_screen_segment.h

* 提供绿幕功能
*
*@attention
*该文件中的API不保证线程安全.多线程调用时,需要确保安全调用.
* 该文件中的API需在同一OpenGL环境下调用


* 一般调用步骤：创建句柄->检测特征->销毁句柄

* st_mobile_green_screen_segment_create

* st_mobile_green_screen_segment_process

* st_mobile_green_screen_segment_destroy

**/
#ifndef INCLUDE_ST_MOBILE_GREEN_SCREEN_SEGMENT_H_
#define INCLUDE_ST_MOBILE_GREEN_SCREEN_SEGMENT_H_
#include "st_mobile_common.h"

///@brief green_screen_segment 参数类型
typedef enum {
	/// 设置绿幕分割颜色RGB值,默认为绿色,将颜色值（16进制数0xFFFFFF,按R、G、B排列）按float类型传入
	ST_GREEN_SEGMENT_PARAM_COLOR = 0,
}st_green_screen_segment_param_t;

///@brief 创建绿幕分割句柄
///@param[out] p_handle, 绿幕分割句柄，创建完成后提供给后续接口使用
///@return 成功返回ST_OK,　失败返回其他错误码，错误码定义在st_mobile_common.h中，如ST_E_FAIL等
ST_SDK_API st_result_t
st_mobile_green_screen_segment_create(
	st_handle_t* p_handle
);

///@brief 绿幕分割处理 必须在opengl环境中运行
///@param[in] handle 已初始化的绿幕分割句柄
///@param[in] image_src 输入的图像数据，与长、宽、类型等参数信息
///@param[out] texture_mask 输出　texture id 输出mask纹理图 前景是0， 绿幕是255,texture fomat建议使用RGBA格式
ST_SDK_API st_result_t
st_mobile_green_screen_segment_process(
	st_handle_t handle,
	const st_image_t* image_src,
	unsigned int texture_mask
);

///@brief 销毁绿幕分割句柄, 必须在OpenGL线程中调用
///@param[in] 已初始化的绿幕分割句柄
ST_SDK_API void
st_mobile_green_screen_segment_destroy(
	st_handle_t handle
);

///@brief 获取绿幕分割的参数，目前仅支持获取背景颜色
///@param[in] handle 已初始化的绿幕分割句柄
///@param[in] type green_screen参数关键字，目前只有ST_GREEN_SEGMENT_PARAM_COLOR
///@param[out] value 参数取值
///@return 成功返回ST_OK, 错误返回错误码，错误码定义在st_mobile_common.h中，如ST_E_FAIL等
ST_SDK_API st_result_t
st_mobile_green_screen_segment_getparam(
	st_handle_t handle,
	st_green_screen_segment_param_t type,
	float* value
);

///@brief 设置绿幕分割的参数，目前仅支持设置背景颜色
///@param[in] handle 已初始化的绿幕分割句柄
///@param[in] type green_screen参数关键字，目前只有ST_GREEN_SEGMENT_PARAM_COLOR
///@param[in] value 参数取值
///@return 成功返回ST_OK, 错误返回错误码，错误码定义在st_mobile_common.h中，如ST_E_FAIL等
ST_SDK_API st_result_t
st_mobile_green_screen_segment_setparam(
	st_handle_t handle,
	st_green_screen_segment_param_t type,
	float value
);

#endif  // INCLUDE_ST_MOBILE_GREEN_SCREEN_SEGMENT_H_
