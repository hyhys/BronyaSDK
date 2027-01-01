#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct PCGNOLJJNLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56144u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGLECJKFBIA = 0x0u;
    static constexpr ::std::size_t kField_ALBHKAPMDAP = 0x8u;
    static constexpr ::std::size_t kField_HGMEEPADALG = 0x10u;
    static constexpr ::std::size_t kField_CPFPFFBFJCE = 0x18u;
    static constexpr ::std::size_t kField_GNHAPABLMDF = 0x20u;
    static constexpr ::std::size_t kField_BKHJNIDCOPK = 0x28u;
    static constexpr ::std::size_t kField_HBOADBOGIMB = 0x29u;
    static constexpr ::std::size_t kField_IPFGLDDLJIP = 0x2Au;
    static constexpr ::std::size_t kField_GOPPNLPPOLL = 0x2Cu;
    static constexpr ::std::size_t kField_IEHDLHCGEHH = 0x30u;
    static constexpr ::std::size_t kField_LMFBEMNMNHL = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCGNOLJJNLD_TypeDefinitionIndex = 56144u;
#pragma pack(push, 1)
struct PCGNOLJJNLD {
    ::BGMKDGACBNI* PGLECJKFBIA; // 0x0
    ::BGMKDGACBNI* ALBHKAPMDAP; // 0x8
    ::RPG::GameCore::FixPoint HGMEEPADALG; // 0x10
    ::RPG::GameCore::AttackDamageType CPFPFFBFJCE; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::KADNINAMKGA* GNHAPABLMDF; // 0x20
    ::System::Boolean BKHJNIDCOPK; // 0x28
    ::System::Boolean HBOADBOGIMB; // 0x29
    ::System::Boolean IPFGLDDLJIP; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::RPG::GameCore::AttackDamageType GOPPNLPPOLL; // 0x2C
    ::RPG::GameCore::FixPoint IEHDLHCGEHH; // 0x30
    ::RPG::GameCore::FixPoint LMFBEMNMNHL; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCGNOLJJNLD) == 0x40, "PCGNOLJJNLD size mismatch");
static_assert(offsetof(PCGNOLJJNLD, PGLECJKFBIA) == 0x0, "PCGNOLJJNLD.PGLECJKFBIA offset mismatch");
static_assert(offsetof(PCGNOLJJNLD, ALBHKAPMDAP) == 0x8, "PCGNOLJJNLD.ALBHKAPMDAP offset mismatch");
static_assert(offsetof(PCGNOLJJNLD, HGMEEPADALG) == 0x10, "PCGNOLJJNLD.HGMEEPADALG offset mismatch");
static_assert(offsetof(PCGNOLJJNLD, CPFPFFBFJCE) == 0x18, "PCGNOLJJNLD.CPFPFFBFJCE offset mismatch");
static_assert(offsetof(PCGNOLJJNLD, GNHAPABLMDF) == 0x20, "PCGNOLJJNLD.GNHAPABLMDF offset mismatch");
static_assert(offsetof(PCGNOLJJNLD, BKHJNIDCOPK) == 0x28, "PCGNOLJJNLD.BKHJNIDCOPK offset mismatch");
static_assert(offsetof(PCGNOLJJNLD, HBOADBOGIMB) == 0x29, "PCGNOLJJNLD.HBOADBOGIMB offset mismatch");
static_assert(offsetof(PCGNOLJJNLD, IPFGLDDLJIP) == 0x2A, "PCGNOLJJNLD.IPFGLDDLJIP offset mismatch");
static_assert(offsetof(PCGNOLJJNLD, GOPPNLPPOLL) == 0x2C, "PCGNOLJJNLD.GOPPNLPPOLL offset mismatch");
static_assert(offsetof(PCGNOLJJNLD, IEHDLHCGEHH) == 0x30, "PCGNOLJJNLD.IEHDLHCGEHH offset mismatch");
static_assert(offsetof(PCGNOLJJNLD, LMFBEMNMNHL) == 0x38, "PCGNOLJJNLD.LMFBEMNMNHL offset mismatch");
UNITYSDK_DIAG_POP
