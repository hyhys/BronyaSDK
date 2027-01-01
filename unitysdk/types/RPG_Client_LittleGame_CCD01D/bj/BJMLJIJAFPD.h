#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct BJMLJIJAFPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45128u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMGIHDHMBJB = 0x0u;
    static constexpr ::std::size_t kField_EKHIFJCCHIO = 0x1u;
    static constexpr ::std::size_t kField_CEKJMIPOICO = 0x4u;
    static constexpr ::std::size_t kField_OLMLAALKCGN = 0x10u;
    static constexpr ::std::size_t kField_KLDMMNLKKDE = 0x18u;
    static constexpr ::std::size_t kField_GLNOJDADBLO = 0x19u;
    static constexpr ::std::size_t kField_NDFDHHICKOL = 0x1Cu;
    static constexpr ::std::size_t kField_NPBOCBKJFCE = 0x20u;
    static constexpr ::std::size_t kField_PBPGIIJPBPG = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJMLJIJAFPD_TypeDefinitionIndex = 45128u;
#pragma pack(push, 1)
struct BJMLJIJAFPD {
    ::System::Boolean KMGIHDHMBJB; // 0x0
    ::System::Boolean EKHIFJCCHIO; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::UnityEngine::Vector3 CEKJMIPOICO; // 0x4
    ::RPG::GameCore::LittleGameEntityPreset* OLMLAALKCGN; // 0x10
    ::System::Boolean KLDMMNLKKDE; // 0x18
    ::System::Boolean GLNOJDADBLO; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Single NDFDHHICKOL; // 0x1C
    ::System::Single NPBOCBKJFCE; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::HAGAHJEDCHF* PBPGIIJPBPG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJMLJIJAFPD) == 0x30, "BJMLJIJAFPD size mismatch");
static_assert(offsetof(BJMLJIJAFPD, KMGIHDHMBJB) == 0x0, "BJMLJIJAFPD.KMGIHDHMBJB offset mismatch");
static_assert(offsetof(BJMLJIJAFPD, EKHIFJCCHIO) == 0x1, "BJMLJIJAFPD.EKHIFJCCHIO offset mismatch");
static_assert(offsetof(BJMLJIJAFPD, CEKJMIPOICO) == 0x4, "BJMLJIJAFPD.CEKJMIPOICO offset mismatch");
static_assert(offsetof(BJMLJIJAFPD, OLMLAALKCGN) == 0x10, "BJMLJIJAFPD.OLMLAALKCGN offset mismatch");
static_assert(offsetof(BJMLJIJAFPD, KLDMMNLKKDE) == 0x18, "BJMLJIJAFPD.KLDMMNLKKDE offset mismatch");
static_assert(offsetof(BJMLJIJAFPD, GLNOJDADBLO) == 0x19, "BJMLJIJAFPD.GLNOJDADBLO offset mismatch");
static_assert(offsetof(BJMLJIJAFPD, NDFDHHICKOL) == 0x1C, "BJMLJIJAFPD.NDFDHHICKOL offset mismatch");
static_assert(offsetof(BJMLJIJAFPD, NPBOCBKJFCE) == 0x20, "BJMLJIJAFPD.NPBOCBKJFCE offset mismatch");
static_assert(offsetof(BJMLJIJAFPD, PBPGIIJPBPG) == 0x28, "BJMLJIJAFPD.PBPGIIJPBPG offset mismatch");
UNITYSDK_DIAG_POP
