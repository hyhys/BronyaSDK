#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtLifeBindingType.h"

namespace offsets {
struct JPGCFEFDOAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56409u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPPOGKPOPBA = 0x0u;
    static constexpr ::std::size_t kField_NEEOLLJLEGA = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPGCFEFDOAE_TypeDefinitionIndex = 56409u;
#pragma pack(push, 1)
struct JPGCFEFDOAE {
    ::RPG::GameCore::RtLifeBindingType PPPOGKPOPBA; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppObject* NEEOLLJLEGA; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPGCFEFDOAE) == 0x10, "JPGCFEFDOAE size mismatch");
static_assert(offsetof(JPGCFEFDOAE, PPPOGKPOPBA) == 0x0, "JPGCFEFDOAE.PPPOGKPOPBA offset mismatch");
static_assert(offsetof(JPGCFEFDOAE, NEEOLLJLEGA) == 0x8, "JPGCFEFDOAE.NEEOLLJLEGA offset mismatch");
UNITYSDK_DIAG_POP
