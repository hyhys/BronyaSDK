#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PhotoGraphConditionPageParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72617u;
    static constexpr ::std::size_t kSize = 0x3u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsLongRangeMode = 0x0u;
    static constexpr ::std::size_t kField_HideResultToast = 0x1u;
    static constexpr ::std::size_t kField_ShowSaveBtn = 0x2u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphConditionPageParam_TypeDefinitionIndex = 72617u;
#pragma pack(push, 1)
struct PhotoGraphConditionPageParam {
    ::System::Boolean IsLongRangeMode; // 0x0
    ::System::Boolean HideResultToast; // 0x1
    ::System::Boolean ShowSaveBtn; // 0x2
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphConditionPageParam) == 0x3, "PhotoGraphConditionPageParam size mismatch");
static_assert(offsetof(PhotoGraphConditionPageParam, IsLongRangeMode) == 0x0, "PhotoGraphConditionPageParam.IsLongRangeMode offset mismatch");
static_assert(offsetof(PhotoGraphConditionPageParam, HideResultToast) == 0x1, "PhotoGraphConditionPageParam.HideResultToast offset mismatch");
static_assert(offsetof(PhotoGraphConditionPageParam, ShowSaveBtn) == 0x2, "PhotoGraphConditionPageParam.ShowSaveBtn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
