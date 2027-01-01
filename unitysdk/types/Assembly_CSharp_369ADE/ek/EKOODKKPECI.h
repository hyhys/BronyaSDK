#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct EKOODKKPECI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60100u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JEBFODHHNKF = 0x0u;
    static constexpr ::std::size_t kField_FDJMGGDGKGG = 0x8u;
    static constexpr ::std::size_t kField_CPFPFFBFJCE = 0x10u;
    static constexpr ::std::size_t kField_OLCFGILNNBD = 0x18u;
    static constexpr ::std::size_t kField_BDLKBILKAHL = 0x20u;
    static constexpr ::std::size_t kField_EIMIIHEDKFM = 0x28u;
    static constexpr ::std::size_t kField_LNLOHDJIFPK = 0x30u;
    static constexpr ::std::size_t kField_EJGBEABMEKE = 0x38u;
    static constexpr ::std::size_t kField_NNBGALKKJJE = 0x40u;
    static constexpr ::std::size_t kField_AOFEFEDNKDP = 0x48u;
    static constexpr ::std::size_t kField_COFGIFJHIDK = 0x50u;
    static constexpr ::std::size_t kField_DNKHOABABKJ = 0x58u;
    static constexpr ::std::size_t kField_GPBGMEKOOFH = 0x60u;
    static constexpr ::std::size_t kField_LJNOFOBCHPJ = 0x68u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKOODKKPECI_TypeDefinitionIndex = 60100u;
#pragma pack(push, 1)
struct EKOODKKPECI {
    ::RPG::GameCore::TurnBasedAbilityComponent* JEBFODHHNKF; // 0x0
    ::RPG::GameCore::TurnBasedAbilityComponent* FDJMGGDGKGG; // 0x8
    ::RPG::GameCore::AttackDamageType CPFPFFBFJCE; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::FixPoint OLCFGILNNBD; // 0x18
    ::RPG::GameCore::FixPoint BDLKBILKAHL; // 0x20
    ::RPG::GameCore::FixPoint EIMIIHEDKFM; // 0x28
    ::RPG::GameCore::FixPoint LNLOHDJIFPK; // 0x30
    ::System::Boolean EJGBEABMEKE; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::RPG::GameCore::FixPoint NNBGALKKJJE; // 0x40
    ::RPG::GameCore::FixPoint AOFEFEDNKDP; // 0x48
    ::RPG::GameCore::FixPoint COFGIFJHIDK; // 0x50
    ::RPG::GameCore::FixPoint DNKHOABABKJ; // 0x58
    ::Il2CppList<::AJDILIJMINH>* GPBGMEKOOFH; // 0x60
    ::System::Boolean LJNOFOBCHPJ; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKOODKKPECI) == 0x70, "EKOODKKPECI size mismatch");
static_assert(offsetof(EKOODKKPECI, JEBFODHHNKF) == 0x0, "EKOODKKPECI.JEBFODHHNKF offset mismatch");
static_assert(offsetof(EKOODKKPECI, FDJMGGDGKGG) == 0x8, "EKOODKKPECI.FDJMGGDGKGG offset mismatch");
static_assert(offsetof(EKOODKKPECI, CPFPFFBFJCE) == 0x10, "EKOODKKPECI.CPFPFFBFJCE offset mismatch");
static_assert(offsetof(EKOODKKPECI, OLCFGILNNBD) == 0x18, "EKOODKKPECI.OLCFGILNNBD offset mismatch");
static_assert(offsetof(EKOODKKPECI, BDLKBILKAHL) == 0x20, "EKOODKKPECI.BDLKBILKAHL offset mismatch");
static_assert(offsetof(EKOODKKPECI, EIMIIHEDKFM) == 0x28, "EKOODKKPECI.EIMIIHEDKFM offset mismatch");
static_assert(offsetof(EKOODKKPECI, LNLOHDJIFPK) == 0x30, "EKOODKKPECI.LNLOHDJIFPK offset mismatch");
static_assert(offsetof(EKOODKKPECI, EJGBEABMEKE) == 0x38, "EKOODKKPECI.EJGBEABMEKE offset mismatch");
static_assert(offsetof(EKOODKKPECI, NNBGALKKJJE) == 0x40, "EKOODKKPECI.NNBGALKKJJE offset mismatch");
static_assert(offsetof(EKOODKKPECI, AOFEFEDNKDP) == 0x48, "EKOODKKPECI.AOFEFEDNKDP offset mismatch");
static_assert(offsetof(EKOODKKPECI, COFGIFJHIDK) == 0x50, "EKOODKKPECI.COFGIFJHIDK offset mismatch");
static_assert(offsetof(EKOODKKPECI, DNKHOABABKJ) == 0x58, "EKOODKKPECI.DNKHOABABKJ offset mismatch");
static_assert(offsetof(EKOODKKPECI, GPBGMEKOOFH) == 0x60, "EKOODKKPECI.GPBGMEKOOFH offset mismatch");
static_assert(offsetof(EKOODKKPECI, LJNOFOBCHPJ) == 0x68, "EKOODKKPECI.LJNOFOBCHPJ offset mismatch");
UNITYSDK_DIAG_POP
