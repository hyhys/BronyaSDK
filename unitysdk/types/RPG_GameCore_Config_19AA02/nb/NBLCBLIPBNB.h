#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mf/MFDEBKGHEIO.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct NBLCBLIPBNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11150u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJMEEOIEMMM = 0x0u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x8u;
    static constexpr ::std::size_t kField_EFNAJMADAHM = 0x10u;
    static constexpr ::std::size_t kField_NKAACMGNNPK = 0x18u;
    static constexpr ::std::size_t kField_CDOFGJDCOIL = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBLCBLIPBNB_TypeDefinitionIndex = 11150u;
#pragma pack(push, 1)
struct NBLCBLIPBNB {
    ::RPG::GameCore::StringHash MJMEEOIEMMM; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::FixPoint MNDFOPKBHKP; // 0x8
    ::RPG::GameCore::FixPoint EFNAJMADAHM; // 0x10
    ::RPG::GameCore::FixPoint NKAACMGNNPK; // 0x18
    ::MFDEBKGHEIO CDOFGJDCOIL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBLCBLIPBNB) == 0x38, "NBLCBLIPBNB size mismatch");
static_assert(offsetof(NBLCBLIPBNB, MJMEEOIEMMM) == 0x0, "NBLCBLIPBNB.MJMEEOIEMMM offset mismatch");
static_assert(offsetof(NBLCBLIPBNB, MNDFOPKBHKP) == 0x8, "NBLCBLIPBNB.MNDFOPKBHKP offset mismatch");
static_assert(offsetof(NBLCBLIPBNB, EFNAJMADAHM) == 0x10, "NBLCBLIPBNB.EFNAJMADAHM offset mismatch");
static_assert(offsetof(NBLCBLIPBNB, NKAACMGNNPK) == 0x18, "NBLCBLIPBNB.NKAACMGNNPK offset mismatch");
static_assert(offsetof(NBLCBLIPBNB, CDOFGJDCOIL) == 0x20, "NBLCBLIPBNB.CDOFGJDCOIL offset mismatch");
UNITYSDK_DIAG_POP
