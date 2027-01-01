#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::ComponentModel {
namespace offsets {
struct AttributeCollection__AttributeEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2563u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x0u;
    static constexpr ::std::size_t kField_index = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttributeCollection__AttributeEntry_TypeDefinitionIndex = 2563u;
#pragma pack(push, 1)
struct AttributeCollection__AttributeEntry {
    ::System::Type* type; // 0x0
    ::System::Int32 index; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttributeCollection__AttributeEntry) == 0x10, "AttributeCollection__AttributeEntry size mismatch");
static_assert(offsetof(AttributeCollection__AttributeEntry, type) == 0x0, "AttributeCollection__AttributeEntry.type offset mismatch");
static_assert(offsetof(AttributeCollection__AttributeEntry, index) == 0x8, "AttributeCollection__AttributeEntry.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
