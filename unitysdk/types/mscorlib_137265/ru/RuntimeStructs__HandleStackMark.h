#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono {
namespace offsets {
struct RuntimeStructs__HandleStackMark_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_size = 0x0u;
    static constexpr ::std::size_t kField_interior_size = 0x4u;
    static constexpr ::std::size_t kField_chunk = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeStructs__HandleStackMark_TypeDefinitionIndex = 17u;
#pragma pack(push, 1)
struct RuntimeStructs__HandleStackMark {
    ::System::Int32 size; // 0x0
    ::System::Int32 interior_size; // 0x4
    ::System::IntPtr chunk; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeStructs__HandleStackMark) == 0x10, "RuntimeStructs__HandleStackMark size mismatch");
static_assert(offsetof(RuntimeStructs__HandleStackMark, size) == 0x0, "RuntimeStructs__HandleStackMark.size offset mismatch");
static_assert(offsetof(RuntimeStructs__HandleStackMark, interior_size) == 0x4, "RuntimeStructs__HandleStackMark.interior_size offset mismatch");
static_assert(offsetof(RuntimeStructs__HandleStackMark, chunk) == 0x8, "RuntimeStructs__HandleStackMark.chunk offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono
