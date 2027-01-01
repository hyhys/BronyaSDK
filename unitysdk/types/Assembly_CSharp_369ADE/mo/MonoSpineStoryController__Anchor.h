#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoSpineStoryController__Anchor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62728u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uniqueName = 0x0u;
    static constexpr ::std::size_t kField_origin = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoSpineStoryController__Anchor_TypeDefinitionIndex = 62728u;
#pragma pack(push, 1)
struct MonoSpineStoryController__Anchor {
    ::System::String* uniqueName; // 0x0
    ::UnityEngine::Transform* origin; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoSpineStoryController__Anchor) == 0x10, "MonoSpineStoryController__Anchor size mismatch");
static_assert(offsetof(MonoSpineStoryController__Anchor, uniqueName) == 0x0, "MonoSpineStoryController__Anchor.uniqueName offset mismatch");
static_assert(offsetof(MonoSpineStoryController__Anchor, origin) == 0x8, "MonoSpineStoryController__Anchor.origin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
