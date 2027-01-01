#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OGFEAEDDJJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88436u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LACMDAIGGGL = 0x0u;
    static constexpr ::std::size_t kField_BJOCBPFKJDP = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGFEAEDDJJO_TypeDefinitionIndex = 88436u;
#pragma pack(push, 1)
struct OGFEAEDDJJO {
    ::RPG::Client::Subway::AirshipSubway* LACMDAIGGGL; // 0x0
    ::System::Single BJOCBPFKJDP; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGFEAEDDJJO) == 0x10, "OGFEAEDDJJO size mismatch");
static_assert(offsetof(OGFEAEDDJJO, LACMDAIGGGL) == 0x0, "OGFEAEDDJJO.LACMDAIGGGL offset mismatch");
static_assert(offsetof(OGFEAEDDJJO, BJOCBPFKJDP) == 0x8, "OGFEAEDDJJO.BJOCBPFKJDP offset mismatch");
UNITYSDK_DIAG_POP
