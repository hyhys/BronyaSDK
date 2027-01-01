#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct NNKDKMBKFHC__JDEBOEPNKAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55802u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMGJGPDHBHL = 0x0u;
    static constexpr ::std::size_t kField_OPMGDNNAEJF = 0x4u;
    static constexpr ::std::size_t kField_GMAGENDCBLH = 0x10u;
    static constexpr ::std::size_t kField_FPHBEHJJBIA = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNKDKMBKFHC__JDEBOEPNKAI_TypeDefinitionIndex = 55802u;
#pragma pack(push, 1)
struct NNKDKMBKFHC__JDEBOEPNKAI {
    ::System::Boolean JMGJGPDHBHL; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::Vector3 OPMGDNNAEJF; // 0x4
    ::UnityEngine::Quaternion GMAGENDCBLH; // 0x10
    ::RPG::GameCore::CharacterMotionFlag FPHBEHJJBIA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNKDKMBKFHC__JDEBOEPNKAI) == 0x24, "NNKDKMBKFHC__JDEBOEPNKAI size mismatch");
static_assert(offsetof(NNKDKMBKFHC__JDEBOEPNKAI, JMGJGPDHBHL) == 0x0, "NNKDKMBKFHC__JDEBOEPNKAI.JMGJGPDHBHL offset mismatch");
static_assert(offsetof(NNKDKMBKFHC__JDEBOEPNKAI, OPMGDNNAEJF) == 0x4, "NNKDKMBKFHC__JDEBOEPNKAI.OPMGDNNAEJF offset mismatch");
static_assert(offsetof(NNKDKMBKFHC__JDEBOEPNKAI, GMAGENDCBLH) == 0x10, "NNKDKMBKFHC__JDEBOEPNKAI.GMAGENDCBLH offset mismatch");
static_assert(offsetof(NNKDKMBKFHC__JDEBOEPNKAI, FPHBEHJJBIA) == 0x20, "NNKDKMBKFHC__JDEBOEPNKAI.FPHBEHJJBIA offset mismatch");
UNITYSDK_DIAG_POP
