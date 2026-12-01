#ifndef _ST_MOBILE_RENDER_UTILS_
#define _ST_MOBILE_RENDER_UTILS_

#include "st_mobile_common.h"
#include "st_mobile_human_action.h"
#include <stdint.h>

/// @brief render utils handle配置模式
typedef enum RenderParam
{
    RENDER_UTILS_PARAM_DELAY_FRAME,  ///< 设置未来帧帧数，默认值是0, 需要是大于等于0的值，0表示不开未来帧
    RENDER_UITLS_PARAM_FOV, ///< 设置渲染的fov，渲染纹理的宽大于纹理的高fov为40，否则fov为60
}st_render_utils_param;

/// @brief 初始化绘制句柄
/// @param[in] p_handle handle句柄,失败返回
/// @return 成功返回ST_OK, 失败返回其他错误码, 错误码定义在st_mobile_common.h中, 如ST_E_FAIL等
ST_SDK_API st_result_t
st_mobile_render_utils_create_handle(st_handle_t *p_handle);

/// @brief 回收绘制句柄
/// @param[in] p_handle 已初始化的渲染human action句柄
/// @return 成功返回ST_OK, 失败返回其他错误码, 错误码定义在st_mobile_common.h中, 如ST_E_FAIL等
ST_SDK_API st_result_t
st_mobile_render_utils_destroy_handle(st_handle_t p_handle);

/// @brief 渲染obj
/// @param[in] p_handle 已初始化的渲染human action句柄
/// @param[in] p_in_tex 传入的纹理
/// @param[in] rotate 图片旋转角度
/// @param[in] p_human human action的检测结果
/// @param[in] render_config human action的检测config，用来区别不同部位的obj
/// @param[in] fov 手机摄像头的fov值
/// @param[in] b_front_camera 传入的纹理是否由前置摄像头得到
/// @param[out] p_out_tex 输出的纹理，已经绘制上了obj
/// @return 成功返回ST_OK, 失败返回其他错误码, 错误码定义在st_mobile_common.h中, 如ST_E_FAIL等
ST_SDK_API st_result_t
st_mobile_render_utils_render_assets(st_handle_t p_handle,
                                     const st_mobile_texture_t *p_in_tex,
                                     st_rotate_type rotate,
                                     const st_mobile_human_action_t *p_human,
                                     uint64_t render_config,
                                     float fov,
                                     bool b_front_camera,
                                     st_mobile_texture_t *p_out_tex);

/// @brief 加载human_action渲染zip资源包
/// @param[in] p_handle 已初始化的渲染human action句柄
/// @param[in] human_action_render_assets 待加载渲染资源的文件路径
/// @param[in] render_config human action的检测config，用来区别不同部位的obj
/// @return 成功返回ST_OK, 失败返回其他错误码, 错误码定义在st_mobile_common.h中, 如ST_E_FAIL等
ST_SDK_API st_result_t
st_mobile_render_utils_load_assets(st_handle_t p_handle,
                                          const char *human_action_render_assets,
                                          uint64_t render_config);

/// @brief 加载human_action渲染zip资源包，从buffer里进行加载。
/// @param[in] p_handle 已初始化的渲染human action句柄
/// @param[in] human_action_render_assets 待加载渲染资源的文件路径
/// @param[in] render_config human action的检测config，用来区别不同部位的obj
/// @return 成功返回ST_OK, 失败返回其他错误码, 错误码定义在st_mobile_common.h中, 如ST_E_FAIL等
ST_SDK_API st_result_t
st_mobile_render_utils_load_assets_buffer(st_handle_t p_handle,
                                          const char *human_action_render_assets_buffer,
                                          int buffer_len,
                                          uint64_t render_config);

/// @brief 设置human_action渲染的配置项，影响整个句柄
/// @param[in] p_handle 已初始化的渲染human action句柄
/// @param[in] render_param 渲染的配置类型
/// @param[in] val 渲染的选项的参数值
/// @return 成功返回ST_OK, 失败返回其他错误码, 错误码定义在st_mobile_common.h中, 如ST_E_FAIL等
ST_SDK_API st_result_t
st_mobile_render_utils_set_param(st_handle_t p_handle,
                                            st_render_utils_param render_param,
                                            float val);

#endif // _ST_MOBILE_RENDER_UTILS_
