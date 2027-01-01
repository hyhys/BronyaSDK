#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Concurrent {
namespace offsets {
struct PaddedHeadAndTail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1523u;
    static constexpr ::std::size_t kSize = 0x104u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Head = 0x80u;
    static constexpr ::std::size_t kField_Tail = 0x100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PaddedHeadAndTail_TypeDefinitionIndex = 1523u;
#pragma pack(push, 1)
struct PaddedHeadAndTail {
    ::std::uint8_t _pad_0x0[0x80];
    ::System::Int32 Head; // 0x80
    ::std::uint8_t _pad_0x84[0x7C];
    ::System::Int32 Tail; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PaddedHeadAndTail) == 0x104, "PaddedHeadAndTail size mismatch");
static_assert(offsetof(PaddedHeadAndTail, Head) == 0x80, "PaddedHeadAndTail.Head offset mismatch");
static_assert(offsetof(PaddedHeadAndTail, Tail) == 0x100, "PaddedHeadAndTail.Tail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Concurrent
