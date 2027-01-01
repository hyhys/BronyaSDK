#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FBHGKIBBCEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77290u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x0u;
    static constexpr ::std::size_t kField_KKEAGEPAOFM = 0x8u;
    static constexpr ::std::size_t kField_ILNLDIFMBPO = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBHGKIBBCEI_TypeDefinitionIndex = 77290u;
#pragma pack(push, 1)
struct FBHGKIBBCEI {
    ::System::String* OENAMINOLLF; // 0x0
    ::System::String* KKEAGEPAOFM; // 0x8
    ::System::Int32 ILNLDIFMBPO; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBHGKIBBCEI) == 0x18, "FBHGKIBBCEI size mismatch");
static_assert(offsetof(FBHGKIBBCEI, OENAMINOLLF) == 0x0, "FBHGKIBBCEI.OENAMINOLLF offset mismatch");
static_assert(offsetof(FBHGKIBBCEI, KKEAGEPAOFM) == 0x8, "FBHGKIBBCEI.KKEAGEPAOFM offset mismatch");
static_assert(offsetof(FBHGKIBBCEI, ILNLDIFMBPO) == 0x10, "FBHGKIBBCEI.ILNLDIFMBPO offset mismatch");
UNITYSDK_DIAG_POP
