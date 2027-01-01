#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LockHPStrength.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct GNCLKAPKGEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60109u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNJCCHFBKPB = 0x0u;
    static constexpr ::std::size_t kField_AIDNPNEBLII = 0x8u;
    static constexpr ::std::size_t kField_GELAMLPPBKE = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNCLKAPKGEH_TypeDefinitionIndex = 60109u;
#pragma pack(push, 1)
struct GNCLKAPKGEH {
    ::System::String* JNJCCHFBKPB; // 0x0
    ::RPG::GameCore::LockHPStrength AIDNPNEBLII; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::RPG::GameCore::FixPoint GELAMLPPBKE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNCLKAPKGEH) == 0x18, "GNCLKAPKGEH size mismatch");
static_assert(offsetof(GNCLKAPKGEH, JNJCCHFBKPB) == 0x0, "GNCLKAPKGEH.JNJCCHFBKPB offset mismatch");
static_assert(offsetof(GNCLKAPKGEH, AIDNPNEBLII) == 0x8, "GNCLKAPKGEH.AIDNPNEBLII offset mismatch");
static_assert(offsetof(GNCLKAPKGEH, GELAMLPPBKE) == 0x10, "GNCLKAPKGEH.GELAMLPPBKE offset mismatch");
UNITYSDK_DIAG_POP
