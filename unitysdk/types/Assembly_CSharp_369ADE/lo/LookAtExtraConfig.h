#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct LookAtExtraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71462u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FollowOffsetDetect = 0x0u;
    static constexpr ::std::size_t kField_FollowOffset = 0xCu;
    static constexpr ::std::size_t kField_TrackedObjectOffset = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LookAtExtraConfig_TypeDefinitionIndex = 71462u;
#pragma pack(push, 1)
struct LookAtExtraConfig {
    ::UnityEngine::Vector3 FollowOffsetDetect; // 0x0
    ::UnityEngine::Vector3 FollowOffset; // 0xC
    ::UnityEngine::Vector3 TrackedObjectOffset; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LookAtExtraConfig) == 0x24, "LookAtExtraConfig size mismatch");
static_assert(offsetof(LookAtExtraConfig, FollowOffsetDetect) == 0x0, "LookAtExtraConfig.FollowOffsetDetect offset mismatch");
static_assert(offsetof(LookAtExtraConfig, FollowOffset) == 0xC, "LookAtExtraConfig.FollowOffset offset mismatch");
static_assert(offsetof(LookAtExtraConfig, TrackedObjectOffset) == 0x18, "LookAtExtraConfig.TrackedObjectOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
