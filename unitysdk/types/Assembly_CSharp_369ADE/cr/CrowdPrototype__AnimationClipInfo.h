#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::CrowdAnimator {
namespace offsets {
struct CrowdPrototype__AnimationClipInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77074u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_path = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CrowdPrototype__AnimationClipInfo_TypeDefinitionIndex = 77074u;
#pragma pack(push, 1)
struct CrowdPrototype__AnimationClipInfo {
    ::System::String* path; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CrowdPrototype__AnimationClipInfo) == 0x8, "CrowdPrototype__AnimationClipInfo size mismatch");
static_assert(offsetof(CrowdPrototype__AnimationClipInfo, path) == 0x0, "CrowdPrototype__AnimationClipInfo.path offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CrowdAnimator
