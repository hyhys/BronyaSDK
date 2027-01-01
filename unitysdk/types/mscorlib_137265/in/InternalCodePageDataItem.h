#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Globalization {
namespace offsets {
struct InternalCodePageDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 787u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_codePage = 0x0u;
    static constexpr ::std::size_t kField_uiFamilyCodePage = 0x2u;
    static constexpr ::std::size_t kField_flags = 0x4u;
    static constexpr ::std::size_t kField_Names = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InternalCodePageDataItem_TypeDefinitionIndex = 787u;
#pragma pack(push, 1)
struct InternalCodePageDataItem {
    ::System::UInt16 codePage; // 0x0
    ::System::UInt16 uiFamilyCodePage; // 0x2
    ::System::UInt32 flags; // 0x4
    ::System::String* Names; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InternalCodePageDataItem) == 0x10, "InternalCodePageDataItem size mismatch");
static_assert(offsetof(InternalCodePageDataItem, codePage) == 0x0, "InternalCodePageDataItem.codePage offset mismatch");
static_assert(offsetof(InternalCodePageDataItem, uiFamilyCodePage) == 0x2, "InternalCodePageDataItem.uiFamilyCodePage offset mismatch");
static_assert(offsetof(InternalCodePageDataItem, flags) == 0x4, "InternalCodePageDataItem.flags offset mismatch");
static_assert(offsetof(InternalCodePageDataItem, Names) == 0x8, "InternalCodePageDataItem.Names offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
