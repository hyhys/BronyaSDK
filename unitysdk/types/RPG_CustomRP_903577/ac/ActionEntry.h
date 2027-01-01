#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct ActionEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39346u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_owner = 0x0u;
    static constexpr ::std::size_t kField_method = 0x8u;
    static constexpr ::std::size_t kField_displayName = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionEntry_TypeDefinitionIndex = 39346u;
#pragma pack(push, 1)
struct ActionEntry {
    ::UnityEngine::MonoBehaviour* owner; // 0x0
    ::System::Reflection::MethodInfo_* method; // 0x8
    ::System::String* displayName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionEntry) == 0x18, "ActionEntry size mismatch");
static_assert(offsetof(ActionEntry, owner) == 0x0, "ActionEntry.owner offset mismatch");
static_assert(offsetof(ActionEntry, method) == 0x8, "ActionEntry.method offset mismatch");
static_assert(offsetof(ActionEntry, displayName) == 0x10, "ActionEntry.displayName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
