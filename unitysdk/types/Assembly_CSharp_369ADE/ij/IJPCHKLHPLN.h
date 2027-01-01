#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct IJPCHKLHPLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57290u;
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
    static constexpr ::std::size_t kField_LJNOFOBCHPJ = 0x2Bu;
    static constexpr ::std::size_t kField_GOPPNLPPOLL = 0x2Cu;
    static constexpr ::std::size_t kField_IEHDLHCGEHH = 0x30u;
    static constexpr ::std::size_t kField_LMFBEMNMNHL = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJPCHKLHPLN_TypeDefinitionIndex = 57290u;
#pragma pack(push, 1)
struct IJPCHKLHPLN {
    ::RPG::GameCore::TurnBasedAbilityComponent* PGLECJKFBIA; // 0x0
    ::RPG::GameCore::TurnBasedAbilityComponent* ALBHKAPMDAP; // 0x8
    ::RPG::GameCore::FixPoint HGMEEPADALG; // 0x10
    ::RPG::GameCore::AttackDamageType CPFPFFBFJCE; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::NCJILFFNINI* GNHAPABLMDF; // 0x20
    ::System::Boolean BKHJNIDCOPK; // 0x28
    ::System::Boolean HBOADBOGIMB; // 0x29
    ::System::Boolean IPFGLDDLJIP; // 0x2A
    ::System::Boolean LJNOFOBCHPJ; // 0x2B
    ::RPG::GameCore::AttackDamageType GOPPNLPPOLL; // 0x2C
    ::RPG::GameCore::FixPoint IEHDLHCGEHH; // 0x30
    ::RPG::GameCore::FixPoint LMFBEMNMNHL; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJPCHKLHPLN) == 0x40, "IJPCHKLHPLN size mismatch");
static_assert(offsetof(IJPCHKLHPLN, PGLECJKFBIA) == 0x0, "IJPCHKLHPLN.PGLECJKFBIA offset mismatch");
static_assert(offsetof(IJPCHKLHPLN, ALBHKAPMDAP) == 0x8, "IJPCHKLHPLN.ALBHKAPMDAP offset mismatch");
static_assert(offsetof(IJPCHKLHPLN, HGMEEPADALG) == 0x10, "IJPCHKLHPLN.HGMEEPADALG offset mismatch");
static_assert(offsetof(IJPCHKLHPLN, CPFPFFBFJCE) == 0x18, "IJPCHKLHPLN.CPFPFFBFJCE offset mismatch");
static_assert(offsetof(IJPCHKLHPLN, GNHAPABLMDF) == 0x20, "IJPCHKLHPLN.GNHAPABLMDF offset mismatch");
static_assert(offsetof(IJPCHKLHPLN, BKHJNIDCOPK) == 0x28, "IJPCHKLHPLN.BKHJNIDCOPK offset mismatch");
static_assert(offsetof(IJPCHKLHPLN, HBOADBOGIMB) == 0x29, "IJPCHKLHPLN.HBOADBOGIMB offset mismatch");
static_assert(offsetof(IJPCHKLHPLN, IPFGLDDLJIP) == 0x2A, "IJPCHKLHPLN.IPFGLDDLJIP offset mismatch");
static_assert(offsetof(IJPCHKLHPLN, LJNOFOBCHPJ) == 0x2B, "IJPCHKLHPLN.LJNOFOBCHPJ offset mismatch");
static_assert(offsetof(IJPCHKLHPLN, GOPPNLPPOLL) == 0x2C, "IJPCHKLHPLN.GOPPNLPPOLL offset mismatch");
static_assert(offsetof(IJPCHKLHPLN, IEHDLHCGEHH) == 0x30, "IJPCHKLHPLN.IEHDLHCGEHH offset mismatch");
static_assert(offsetof(IJPCHKLHPLN, LMFBEMNMNHL) == 0x38, "IJPCHKLHPLN.LMFBEMNMNHL offset mismatch");
UNITYSDK_DIAG_POP
