#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

namespace offsets {
struct EMGBGGMLFED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44702u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AOLDKFBGNKJ = 0x0u;
    static constexpr ::std::size_t kField_MHKLPAMDKBN = 0x4u;
    static constexpr ::std::size_t kField_KFGLDLFBFFB = 0xCu;
    static constexpr ::std::size_t kField_CONJAMJKHBI = 0x10u;
    static constexpr ::std::size_t kField_MNAKIEOGPDK = 0x14u;
    static constexpr ::std::size_t kField_DHHJDLGGJDM = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMGBGGMLFED_TypeDefinitionIndex = 44702u;
#pragma pack(push, 1)
struct EMGBGGMLFED {
    ::System::UInt32 AOLDKFBGNKJ; // 0x0
    ::RPG::MVector2 MHKLPAMDKBN; // 0x4
    ::System::UInt32 KFGLDLFBFFB; // 0xC
    ::System::Single CONJAMJKHBI; // 0x10
    ::System::Single MNAKIEOGPDK; // 0x14
    ::System::Boolean DHHJDLGGJDM; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMGBGGMLFED) == 0x1C, "EMGBGGMLFED size mismatch");
static_assert(offsetof(EMGBGGMLFED, AOLDKFBGNKJ) == 0x0, "EMGBGGMLFED.AOLDKFBGNKJ offset mismatch");
static_assert(offsetof(EMGBGGMLFED, MHKLPAMDKBN) == 0x4, "EMGBGGMLFED.MHKLPAMDKBN offset mismatch");
static_assert(offsetof(EMGBGGMLFED, KFGLDLFBFFB) == 0xC, "EMGBGGMLFED.KFGLDLFBFFB offset mismatch");
static_assert(offsetof(EMGBGGMLFED, CONJAMJKHBI) == 0x10, "EMGBGGMLFED.CONJAMJKHBI offset mismatch");
static_assert(offsetof(EMGBGGMLFED, MNAKIEOGPDK) == 0x14, "EMGBGGMLFED.MNAKIEOGPDK offset mismatch");
static_assert(offsetof(EMGBGGMLFED, DHHJDLGGJDM) == 0x18, "EMGBGGMLFED.DHHJDLGGJDM offset mismatch");
UNITYSDK_DIAG_POP
