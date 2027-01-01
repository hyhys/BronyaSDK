#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimatorParameterType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct BCIKHFLBKLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43631u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEGADPFLPGM = 0x0u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x8u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCIKHFLBKLC_TypeDefinitionIndex = 43631u;
#pragma pack(push, 1)
struct BCIKHFLBKLC {
    ::System::String* CEGADPFLPGM; // 0x0
    ::RPG::GameCore::AnimatorParameterType GMPGDEINODK; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::RPG::GameCore::FixPoint MNDFOPKBHKP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCIKHFLBKLC) == 0x18, "BCIKHFLBKLC size mismatch");
static_assert(offsetof(BCIKHFLBKLC, CEGADPFLPGM) == 0x0, "BCIKHFLBKLC.CEGADPFLPGM offset mismatch");
static_assert(offsetof(BCIKHFLBKLC, GMPGDEINODK) == 0x8, "BCIKHFLBKLC.GMPGDEINODK offset mismatch");
static_assert(offsetof(BCIKHFLBKLC, MNDFOPKBHKP) == 0x10, "BCIKHFLBKLC.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
