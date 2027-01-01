#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono {
namespace offsets {
struct RuntimeStructs__GPtrArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x0u;
    static constexpr ::std::size_t kField_len = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeStructs__GPtrArray_TypeDefinitionIndex = 16u;
#pragma pack(push, 1)
struct RuntimeStructs__GPtrArray {
    ::System::IntPtr* data; // 0x0
    ::System::Int32 len; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeStructs__GPtrArray) == 0x10, "RuntimeStructs__GPtrArray size mismatch");
static_assert(offsetof(RuntimeStructs__GPtrArray, data) == 0x0, "RuntimeStructs__GPtrArray.data offset mismatch");
static_assert(offsetof(RuntimeStructs__GPtrArray, len) == 0x8, "RuntimeStructs__GPtrArray.len offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono
