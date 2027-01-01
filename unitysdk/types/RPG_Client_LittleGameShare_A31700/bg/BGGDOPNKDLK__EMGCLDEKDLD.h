#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BGGDOPNKDLK__EMGCLDEKDLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38848u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0x0u;
    static constexpr ::std::size_t kField_GDBDMANBEAE = 0x4u;
    static constexpr ::std::size_t kField_LFHAEPJOOLD = 0x8u;
    static constexpr ::std::size_t kField_PDMOFFGHMJF = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGGDOPNKDLK__EMGCLDEKDLD_TypeDefinitionIndex = 38848u;
#pragma pack(push, 1)
struct BGGDOPNKDLK__EMGCLDEKDLD {
    ::System::Int32 LJDHGFECMHJ; // 0x0
    ::System::Int32 GDBDMANBEAE; // 0x4
    ::System::Boolean LFHAEPJOOLD; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Int32 PDMOFFGHMJF; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGGDOPNKDLK__EMGCLDEKDLD) == 0x10, "BGGDOPNKDLK__EMGCLDEKDLD size mismatch");
static_assert(offsetof(BGGDOPNKDLK__EMGCLDEKDLD, LJDHGFECMHJ) == 0x0, "BGGDOPNKDLK__EMGCLDEKDLD.LJDHGFECMHJ offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__EMGCLDEKDLD, GDBDMANBEAE) == 0x4, "BGGDOPNKDLK__EMGCLDEKDLD.GDBDMANBEAE offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__EMGCLDEKDLD, LFHAEPJOOLD) == 0x8, "BGGDOPNKDLK__EMGCLDEKDLD.LFHAEPJOOLD offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__EMGCLDEKDLD, PDMOFFGHMJF) == 0xC, "BGGDOPNKDLK__EMGCLDEKDLD.PDMOFFGHMJF offset mismatch");
UNITYSDK_DIAG_POP
