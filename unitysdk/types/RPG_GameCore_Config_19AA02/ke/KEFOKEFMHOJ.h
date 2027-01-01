#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mf/MFDEBKGHEIO.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

namespace offsets {
struct KEFOKEFMHOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11151u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJMEEOIEMMM = 0x0u;
    static constexpr ::std::size_t kField_CDOFGJDCOIL = 0x8u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x20u;
    static constexpr ::std::size_t kField_EFNAJMADAHM = 0x28u;
    static constexpr ::std::size_t kField_NKAACMGNNPK = 0x30u;
    static constexpr ::std::size_t kField_PJLGHJOMDBK = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEFOKEFMHOJ_TypeDefinitionIndex = 11151u;
#pragma pack(push, 1)
struct KEFOKEFMHOJ {
    ::RPG::GameCore::StringHash MJMEEOIEMMM; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::MFDEBKGHEIO CDOFGJDCOIL; // 0x8
    ::RPG::GameCore::DynamicFloat* MNDFOPKBHKP; // 0x20
    ::RPG::GameCore::DynamicFloat* EFNAJMADAHM; // 0x28
    ::RPG::GameCore::DynamicFloat* NKAACMGNNPK; // 0x30
    ::RPG::GameCore::PropertyAdsorptionConfig* PJLGHJOMDBK; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEFOKEFMHOJ) == 0x40, "KEFOKEFMHOJ size mismatch");
static_assert(offsetof(KEFOKEFMHOJ, MJMEEOIEMMM) == 0x0, "KEFOKEFMHOJ.MJMEEOIEMMM offset mismatch");
static_assert(offsetof(KEFOKEFMHOJ, CDOFGJDCOIL) == 0x8, "KEFOKEFMHOJ.CDOFGJDCOIL offset mismatch");
static_assert(offsetof(KEFOKEFMHOJ, MNDFOPKBHKP) == 0x20, "KEFOKEFMHOJ.MNDFOPKBHKP offset mismatch");
static_assert(offsetof(KEFOKEFMHOJ, EFNAJMADAHM) == 0x28, "KEFOKEFMHOJ.EFNAJMADAHM offset mismatch");
static_assert(offsetof(KEFOKEFMHOJ, NKAACMGNNPK) == 0x30, "KEFOKEFMHOJ.NKAACMGNNPK offset mismatch");
static_assert(offsetof(KEFOKEFMHOJ, PJLGHJOMDBK) == 0x38, "KEFOKEFMHOJ.PJLGHJOMDBK offset mismatch");
UNITYSDK_DIAG_POP
