#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Globalization {
namespace offsets {
struct InternalEncodingDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 786u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_webName = 0x0u;
    static constexpr ::std::size_t kField_codePage = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InternalEncodingDataItem_TypeDefinitionIndex = 786u;
#pragma pack(push, 1)
struct InternalEncodingDataItem {
    ::System::String* webName; // 0x0
    ::System::UInt16 codePage; // 0x8
    ::std::uint8_t _tail_pad_0xA[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InternalEncodingDataItem) == 0x10, "InternalEncodingDataItem size mismatch");
static_assert(offsetof(InternalEncodingDataItem, webName) == 0x0, "InternalEncodingDataItem.webName offset mismatch");
static_assert(offsetof(InternalEncodingDataItem, codePage) == 0x8, "InternalEncodingDataItem.codePage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
