#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimCameraFollowClampMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimCameraPriority.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimLevelCameraType.h"

namespace offsets {
struct PKICACMNNDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44892u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x0u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x4u;
    static constexpr ::std::size_t kField_GCOOJNILOLE = 0x8u;
    static constexpr ::std::size_t kField_AHCNJMENLDO = 0x9u;
    static constexpr ::std::size_t kField_PLFDMBNBPCD = 0xAu;
    static constexpr ::std::size_t kField_EOLHPCCGJMB = 0xBu;
    static constexpr ::std::size_t kField_CLDELANGKJL = 0xCu;
    static constexpr ::std::size_t kField_HDNJJMBEOCN = 0xDu;
    static constexpr ::std::size_t kField_CDDBBKBOKIB = 0x10u;
    static constexpr ::std::size_t kField_NOBLNMCNIDD = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKICACMNNDM_TypeDefinitionIndex = 44892u;
#pragma pack(push, 1)
struct PKICACMNNDM {
    ::RPG::GameCore::FiveDimCameraPriority NALMBOOCCIN; // 0x0
    ::RPG::GameCore::FiveDimLevelCameraType GMPGDEINODK; // 0x4
    ::System::Boolean GCOOJNILOLE; // 0x8
    ::System::Boolean AHCNJMENLDO; // 0x9
    ::System::Boolean PLFDMBNBPCD; // 0xA
    ::System::Boolean EOLHPCCGJMB; // 0xB
    ::System::Boolean CLDELANGKJL; // 0xC
    ::System::Boolean HDNJJMBEOCN; // 0xD
    ::std::uint8_t _pad_0xE[0x2];
    ::RPG::GameCore::FiveDimCameraFollowClampMask CDDBBKBOKIB; // 0x10
    ::System::Single NOBLNMCNIDD; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKICACMNNDM) == 0x18, "PKICACMNNDM size mismatch");
static_assert(offsetof(PKICACMNNDM, NALMBOOCCIN) == 0x0, "PKICACMNNDM.NALMBOOCCIN offset mismatch");
static_assert(offsetof(PKICACMNNDM, GMPGDEINODK) == 0x4, "PKICACMNNDM.GMPGDEINODK offset mismatch");
static_assert(offsetof(PKICACMNNDM, GCOOJNILOLE) == 0x8, "PKICACMNNDM.GCOOJNILOLE offset mismatch");
static_assert(offsetof(PKICACMNNDM, AHCNJMENLDO) == 0x9, "PKICACMNNDM.AHCNJMENLDO offset mismatch");
static_assert(offsetof(PKICACMNNDM, PLFDMBNBPCD) == 0xA, "PKICACMNNDM.PLFDMBNBPCD offset mismatch");
static_assert(offsetof(PKICACMNNDM, EOLHPCCGJMB) == 0xB, "PKICACMNNDM.EOLHPCCGJMB offset mismatch");
static_assert(offsetof(PKICACMNNDM, CLDELANGKJL) == 0xC, "PKICACMNNDM.CLDELANGKJL offset mismatch");
static_assert(offsetof(PKICACMNNDM, HDNJJMBEOCN) == 0xD, "PKICACMNNDM.HDNJJMBEOCN offset mismatch");
static_assert(offsetof(PKICACMNNDM, CDDBBKBOKIB) == 0x10, "PKICACMNNDM.CDDBBKBOKIB offset mismatch");
static_assert(offsetof(PKICACMNNDM, NOBLNMCNIDD) == 0x14, "PKICACMNNDM.NOBLNMCNIDD offset mismatch");
UNITYSDK_DIAG_POP
