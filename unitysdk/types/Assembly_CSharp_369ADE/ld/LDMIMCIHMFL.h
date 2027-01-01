#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/sm/SmartObjectState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameEntityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameSmartObjectType.h"

namespace offsets {
struct LDMIMCIHMFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80107u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPDDLPBGDLD = 0x0u;
    static constexpr ::std::size_t kField_HJKGNDKCPMG = 0x4u;
    static constexpr ::std::size_t kField_OFBBPLFPICD = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDMIMCIHMFL_TypeDefinitionIndex = 80107u;
#pragma pack(push, 1)
struct LDMIMCIHMFL {
    ::RPG::GameCore::LittleGameSmartObjectType KPDDLPBGDLD; // 0x0
    ::RPG::GameCore::LittleGameEntityType HJKGNDKCPMG; // 0x4
    ::RPG::Client::LittleGame::SmartObjectState OFBBPLFPICD; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDMIMCIHMFL) == 0xC, "LDMIMCIHMFL size mismatch");
static_assert(offsetof(LDMIMCIHMFL, KPDDLPBGDLD) == 0x0, "LDMIMCIHMFL.KPDDLPBGDLD offset mismatch");
static_assert(offsetof(LDMIMCIHMFL, HJKGNDKCPMG) == 0x4, "LDMIMCIHMFL.HJKGNDKCPMG offset mismatch");
static_assert(offsetof(LDMIMCIHMFL, OFBBPLFPICD) == 0x8, "LDMIMCIHMFL.OFBBPLFPICD offset mismatch");
UNITYSDK_DIAG_POP
