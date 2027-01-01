#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ef/EffectDelayType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierHitEffectStacking.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct KCNLLMOFJNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60107u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJIOBCHFCAA = 0x0u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x4u;
    static constexpr ::std::size_t kField_CDEEHGCEOKN = 0x8u;
    static constexpr ::std::size_t kField_CNKBDIIMELP = 0x10u;
    static constexpr ::std::size_t kField_KLFKJIGKMNK = 0x18u;
    static constexpr ::std::size_t kField_CJFBJEIMEDP = 0x20u;
    static constexpr ::std::size_t kField_GLOPFHODBFJ = 0x24u;
    static constexpr ::std::size_t kField_DFEGFPNGEIO = 0x30u;
    static constexpr ::std::size_t kField_AIEPHAMHJGA = 0x34u;
    static constexpr ::std::size_t kField_OOIOLIBOGIN = 0x38u;
    static constexpr ::std::size_t kField_NIPJKIPJPCN = 0x3Cu;
    static constexpr ::std::size_t kField_JIOGAMNBGPH = 0x40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCNLLMOFJNM_TypeDefinitionIndex = 60107u;
#pragma pack(push, 1)
struct KCNLLMOFJNM {
    ::System::Int32 BJIOBCHFCAA; // 0x0
    ::System::Int32 NALMBOOCCIN; // 0x4
    ::System::String* CDEEHGCEOKN; // 0x8
    ::System::Int32 CNKBDIIMELP; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* KLFKJIGKMNK; // 0x18
    ::System::Boolean CJFBJEIMEDP; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::MVector3 GLOPFHODBFJ; // 0x24
    ::RPG::GameCore::ModifierHitEffectStacking DFEGFPNGEIO; // 0x30
    ::System::Boolean AIEPHAMHJGA; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::UInt32 OOIOLIBOGIN; // 0x38
    ::System::Boolean NIPJKIPJPCN; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::RPG::GameCore::EffectDelayType JIOGAMNBGPH; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCNLLMOFJNM) == 0x48, "KCNLLMOFJNM size mismatch");
static_assert(offsetof(KCNLLMOFJNM, BJIOBCHFCAA) == 0x0, "KCNLLMOFJNM.BJIOBCHFCAA offset mismatch");
static_assert(offsetof(KCNLLMOFJNM, NALMBOOCCIN) == 0x4, "KCNLLMOFJNM.NALMBOOCCIN offset mismatch");
static_assert(offsetof(KCNLLMOFJNM, CDEEHGCEOKN) == 0x8, "KCNLLMOFJNM.CDEEHGCEOKN offset mismatch");
static_assert(offsetof(KCNLLMOFJNM, CNKBDIIMELP) == 0x10, "KCNLLMOFJNM.CNKBDIIMELP offset mismatch");
static_assert(offsetof(KCNLLMOFJNM, KLFKJIGKMNK) == 0x18, "KCNLLMOFJNM.KLFKJIGKMNK offset mismatch");
static_assert(offsetof(KCNLLMOFJNM, CJFBJEIMEDP) == 0x20, "KCNLLMOFJNM.CJFBJEIMEDP offset mismatch");
static_assert(offsetof(KCNLLMOFJNM, GLOPFHODBFJ) == 0x24, "KCNLLMOFJNM.GLOPFHODBFJ offset mismatch");
static_assert(offsetof(KCNLLMOFJNM, DFEGFPNGEIO) == 0x30, "KCNLLMOFJNM.DFEGFPNGEIO offset mismatch");
static_assert(offsetof(KCNLLMOFJNM, AIEPHAMHJGA) == 0x34, "KCNLLMOFJNM.AIEPHAMHJGA offset mismatch");
static_assert(offsetof(KCNLLMOFJNM, OOIOLIBOGIN) == 0x38, "KCNLLMOFJNM.OOIOLIBOGIN offset mismatch");
static_assert(offsetof(KCNLLMOFJNM, NIPJKIPJPCN) == 0x3C, "KCNLLMOFJNM.NIPJKIPJPCN offset mismatch");
static_assert(offsetof(KCNLLMOFJNM, JIOGAMNBGPH) == 0x40, "KCNLLMOFJNM.JIOGAMNBGPH offset mismatch");
UNITYSDK_DIAG_POP
