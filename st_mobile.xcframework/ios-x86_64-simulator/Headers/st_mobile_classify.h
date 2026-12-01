#ifndef ST_MOBILE_CLASSIFY_H
#define ST_MOBILE_CLASSIFY_H

#include "st_mobile_common.h"

/// @brief 图像分类标签结果
typedef struct st_classifier_result_t
{
    int id;                     /// 分类标签
    float score;                /// 置信度
    char name[256];             /// 分类名
}st_classifier_result_t;

/// @brief 创建图像分类句柄
/// @param[in] p_model_path模型路径
/// @param[in] db_path 数据库路径
/// @param[in] custom_db_path 数据库路径
/// @param[out] p_handle 输出已初始化的图像分类句柄所在地址
/// @return 成功返回ST_OK, 否则返回错误类型
ST_SDK_API
st_result_t
st_mobile_classifier_create(
    const char* p_model_path,
    const char* db_path,
    const char* custom_db_path,
    st_handle_t* p_handle
);

/// @brief 图像分类
/// @param[in] handle 已初始化的图像分类句柄
/// @param[in] image 输入图片的图像数据,推荐BGR格式
/// @param[in] top_k 需要获取的结果数量，top_k <= 0，则仅输出大于阈值的结果，不排序；top_k >= 1，则输出分数最高的top_k个结果（降序）
/// @param[out] reuslt 置信度数组, sdk内部分配, 需要调用 cv_classifier_cnn_release_result() 释放
/// @param[out] result_count 置信度数组的个数
ST_SDK_API
st_result_t
st_mobile_classifier_classify(
    st_handle_t handle,
    const st_image_t* image,
    int top_k,
    st_classifier_result_t** reuslt,
    int *result_count
);

/// @brief 销毁图像分类句柄
/// @param[in] handle 已初始化的图像分类句柄
ST_SDK_API
void
st_mobile_classifier_destroy(
    st_handle_t handle
);
#endif
