#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sp/Sphere.h"

namespace UnityEngine {
namespace offsets {
struct ClusterGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4107u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SphereBounds = 0x0u;
    static constexpr ::std::size_t kField_SphereLODBounds = 0x10u;
    static constexpr ::std::size_t kField_MinLODError = 0x20u;
    static constexpr ::std::size_t kField_MaxParentLODError = 0x24u;
    static constexpr ::std::size_t kField_MipLevel = 0x28u;
    static constexpr ::std::size_t kField_Childs = 0x30u;
    static constexpr ::std::size_t kField_PageStartIndex = 0x38u;
    static constexpr ::std::size_t kField_PageCount = 0x3Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClusterGroup_TypeDefinitionIndex = 4107u;
#pragma pack(push, 1)
struct ClusterGroup {
    ::UnityEngine::Sphere SphereBounds; // 0x0
    ::UnityEngine::Sphere SphereLODBounds; // 0x10
    ::System::Single MinLODError; // 0x20
    ::System::Single MaxParentLODError; // 0x24
    ::System::UInt32 MipLevel; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::System::UInt32>* Childs; // 0x30
    ::System::UInt32 PageStartIndex; // 0x38
    ::System::UInt32 PageCount; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClusterGroup) == 0x40, "ClusterGroup size mismatch");
static_assert(offsetof(ClusterGroup, SphereBounds) == 0x0, "ClusterGroup.SphereBounds offset mismatch");
static_assert(offsetof(ClusterGroup, SphereLODBounds) == 0x10, "ClusterGroup.SphereLODBounds offset mismatch");
static_assert(offsetof(ClusterGroup, MinLODError) == 0x20, "ClusterGroup.MinLODError offset mismatch");
static_assert(offsetof(ClusterGroup, MaxParentLODError) == 0x24, "ClusterGroup.MaxParentLODError offset mismatch");
static_assert(offsetof(ClusterGroup, MipLevel) == 0x28, "ClusterGroup.MipLevel offset mismatch");
static_assert(offsetof(ClusterGroup, Childs) == 0x30, "ClusterGroup.Childs offset mismatch");
static_assert(offsetof(ClusterGroup, PageStartIndex) == 0x38, "ClusterGroup.PageStartIndex offset mismatch");
static_assert(offsetof(ClusterGroup, PageCount) == 0x3C, "ClusterGroup.PageCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
