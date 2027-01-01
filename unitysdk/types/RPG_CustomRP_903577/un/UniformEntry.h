#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/un/UniformType.h"

namespace RPG::CustomRP {
namespace offsets {
struct UniformEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39345u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_owner = 0x0u;
    static constexpr ::std::size_t kField_field = 0x8u;
    static constexpr ::std::size_t kField_displayName = 0x10u;
    static constexpr ::std::size_t kField_type = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniformEntry_TypeDefinitionIndex = 39345u;
#pragma pack(push, 1)
struct UniformEntry {
    ::UnityEngine::MonoBehaviour* owner; // 0x0
    ::System::Reflection::FieldInfo* field; // 0x8
    ::System::String* displayName; // 0x10
    ::RPG::CustomRP::UniformType type; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniformEntry) == 0x20, "UniformEntry size mismatch");
static_assert(offsetof(UniformEntry, owner) == 0x0, "UniformEntry.owner offset mismatch");
static_assert(offsetof(UniformEntry, field) == 0x8, "UniformEntry.field offset mismatch");
static_assert(offsetof(UniformEntry, displayName) == 0x10, "UniformEntry.displayName offset mismatch");
static_assert(offsetof(UniformEntry, type) == 0x18, "UniformEntry.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
