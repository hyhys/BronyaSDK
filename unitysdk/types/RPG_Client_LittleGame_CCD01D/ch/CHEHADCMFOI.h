#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimCardinalDirection.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct CHEHADCMFOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45072u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JEPCACECLMK = 0x0u;
    static constexpr ::std::size_t kField_KFCNNBFHOJJ = 0x4u;
    static constexpr ::std::size_t kField_MJOLHEDKMGO = 0x8u;
    static constexpr ::std::size_t kField_ALICDBNHEIM = 0x14u;
    static constexpr ::std::size_t kField_GPMBKMNPHKH = 0x18u;
    static constexpr ::std::size_t kField_INKLKEEGMMH = 0x1Cu;
    static constexpr ::std::size_t kField_IIGKJFFOGEE = 0x20u;
    static constexpr ::std::size_t kField_LLJMDCHNPMF = 0x24u;
    static constexpr ::std::size_t kField_FPPODOKFFHG = 0x28u;
    static constexpr ::std::size_t kField_FEPCFHOCIAJ = 0x2Cu;
    static constexpr ::std::size_t kField_OIAAIIPJLBP = 0x30u;
    static constexpr ::std::size_t kField_BPNBGKIAHPG = 0x34u;
    static constexpr ::std::size_t kField_NIEOOLALOPE = 0x38u;
    static constexpr ::std::size_t kField_CODLDLNNJEH = 0x3Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHEHADCMFOI_TypeDefinitionIndex = 45072u;
#pragma pack(push, 1)
struct CHEHADCMFOI {
    ::System::UInt32 JEPCACECLMK; // 0x0
    ::System::UInt32 KFCNNBFHOJJ; // 0x4
    ::UnityEngine::Vector3 MJOLHEDKMGO; // 0x8
    ::System::Single ALICDBNHEIM; // 0x14
    ::RPG::GameCore::FiveDimCardinalDirection GPMBKMNPHKH; // 0x18
    ::System::Boolean INKLKEEGMMH; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single IIGKJFFOGEE; // 0x20
    ::System::Boolean LLJMDCHNPMF; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single FPPODOKFFHG; // 0x28
    ::System::Single FEPCFHOCIAJ; // 0x2C
    ::System::Single OIAAIIPJLBP; // 0x30
    ::System::Boolean BPNBGKIAHPG; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single NIEOOLALOPE; // 0x38
    ::System::Single CODLDLNNJEH; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHEHADCMFOI) == 0x40, "CHEHADCMFOI size mismatch");
static_assert(offsetof(CHEHADCMFOI, JEPCACECLMK) == 0x0, "CHEHADCMFOI.JEPCACECLMK offset mismatch");
static_assert(offsetof(CHEHADCMFOI, KFCNNBFHOJJ) == 0x4, "CHEHADCMFOI.KFCNNBFHOJJ offset mismatch");
static_assert(offsetof(CHEHADCMFOI, MJOLHEDKMGO) == 0x8, "CHEHADCMFOI.MJOLHEDKMGO offset mismatch");
static_assert(offsetof(CHEHADCMFOI, ALICDBNHEIM) == 0x14, "CHEHADCMFOI.ALICDBNHEIM offset mismatch");
static_assert(offsetof(CHEHADCMFOI, GPMBKMNPHKH) == 0x18, "CHEHADCMFOI.GPMBKMNPHKH offset mismatch");
static_assert(offsetof(CHEHADCMFOI, INKLKEEGMMH) == 0x1C, "CHEHADCMFOI.INKLKEEGMMH offset mismatch");
static_assert(offsetof(CHEHADCMFOI, IIGKJFFOGEE) == 0x20, "CHEHADCMFOI.IIGKJFFOGEE offset mismatch");
static_assert(offsetof(CHEHADCMFOI, LLJMDCHNPMF) == 0x24, "CHEHADCMFOI.LLJMDCHNPMF offset mismatch");
static_assert(offsetof(CHEHADCMFOI, FPPODOKFFHG) == 0x28, "CHEHADCMFOI.FPPODOKFFHG offset mismatch");
static_assert(offsetof(CHEHADCMFOI, FEPCFHOCIAJ) == 0x2C, "CHEHADCMFOI.FEPCFHOCIAJ offset mismatch");
static_assert(offsetof(CHEHADCMFOI, OIAAIIPJLBP) == 0x30, "CHEHADCMFOI.OIAAIIPJLBP offset mismatch");
static_assert(offsetof(CHEHADCMFOI, BPNBGKIAHPG) == 0x34, "CHEHADCMFOI.BPNBGKIAHPG offset mismatch");
static_assert(offsetof(CHEHADCMFOI, NIEOOLALOPE) == 0x38, "CHEHADCMFOI.NIEOOLALOPE offset mismatch");
static_assert(offsetof(CHEHADCMFOI, CODLDLNNJEH) == 0x3C, "CHEHADCMFOI.CODLDLNNJEH offset mismatch");
UNITYSDK_DIAG_POP
