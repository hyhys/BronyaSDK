#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TagUnitType.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TagValueType.h"

namespace TMPro {
namespace offsets {
struct RichTextTagAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46593u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nameHashCode = 0x0u;
    static constexpr ::std::size_t kField_valueHashCode = 0x4u;
    static constexpr ::std::size_t kField_valueType = 0x8u;
    static constexpr ::std::size_t kField_valueStartIndex = 0xCu;
    static constexpr ::std::size_t kField_valueLength = 0x10u;
    static constexpr ::std::size_t kField_unitType = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RichTextTagAttribute_TypeDefinitionIndex = 46593u;
#pragma pack(push, 1)
struct RichTextTagAttribute {
    ::System::Int32 nameHashCode; // 0x0
    ::System::Int32 valueHashCode; // 0x4
    ::TMPro::TagValueType valueType; // 0x8
    ::System::Int32 valueStartIndex; // 0xC
    ::System::Int32 valueLength; // 0x10
    ::TMPro::TagUnitType unitType; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RichTextTagAttribute) == 0x18, "RichTextTagAttribute size mismatch");
static_assert(offsetof(RichTextTagAttribute, nameHashCode) == 0x0, "RichTextTagAttribute.nameHashCode offset mismatch");
static_assert(offsetof(RichTextTagAttribute, valueHashCode) == 0x4, "RichTextTagAttribute.valueHashCode offset mismatch");
static_assert(offsetof(RichTextTagAttribute, valueType) == 0x8, "RichTextTagAttribute.valueType offset mismatch");
static_assert(offsetof(RichTextTagAttribute, valueStartIndex) == 0xC, "RichTextTagAttribute.valueStartIndex offset mismatch");
static_assert(offsetof(RichTextTagAttribute, valueLength) == 0x10, "RichTextTagAttribute.valueLength offset mismatch");
static_assert(offsetof(RichTextTagAttribute, unitType) == 0x14, "RichTextTagAttribute.unitType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
