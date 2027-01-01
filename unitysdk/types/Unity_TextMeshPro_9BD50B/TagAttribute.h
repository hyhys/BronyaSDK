#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TagAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46592u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_startIndex = 0x0u;
    static constexpr ::std::size_t kField_length = 0x4u;
    static constexpr ::std::size_t kField_hashCode = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TagAttribute_TypeDefinitionIndex = 46592u;
#pragma pack(push, 1)
struct TagAttribute {
    ::System::Int32 startIndex; // 0x0
    ::System::Int32 length; // 0x4
    ::System::Int32 hashCode; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TagAttribute) == 0xC, "TagAttribute size mismatch");
static_assert(offsetof(TagAttribute, startIndex) == 0x0, "TagAttribute.startIndex offset mismatch");
static_assert(offsetof(TagAttribute, length) == 0x4, "TagAttribute.length offset mismatch");
static_assert(offsetof(TagAttribute, hashCode) == 0x8, "TagAttribute.hashCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
