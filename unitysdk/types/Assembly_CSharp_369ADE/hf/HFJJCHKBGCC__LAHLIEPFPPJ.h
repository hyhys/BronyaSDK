#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnviromentControlPriority.h"

namespace offsets {
struct HFJJCHKBGCC__LAHLIEPFPPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51212u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BONHELAPDAM = 0x0u;
    static constexpr ::std::size_t kField_FFFAENJBCHN = 0x8u;
    static constexpr ::std::size_t kField_MGAKPKNIFKH = 0x10u;
    static constexpr ::std::size_t kField_HNOLFPKINDK = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFJJCHKBGCC__LAHLIEPFPPJ_TypeDefinitionIndex = 51212u;
#pragma pack(push, 1)
struct HFJJCHKBGCC__LAHLIEPFPPJ {
    ::COGBNIGPJPO* BONHELAPDAM; // 0x0
    ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* FFFAENJBCHN; // 0x8
    ::RPG::GameCore::EnviromentControlPriority MGAKPKNIFKH; // 0x10
    ::System::Single HNOLFPKINDK; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFJJCHKBGCC__LAHLIEPFPPJ) == 0x18, "HFJJCHKBGCC__LAHLIEPFPPJ size mismatch");
static_assert(offsetof(HFJJCHKBGCC__LAHLIEPFPPJ, BONHELAPDAM) == 0x0, "HFJJCHKBGCC__LAHLIEPFPPJ.BONHELAPDAM offset mismatch");
static_assert(offsetof(HFJJCHKBGCC__LAHLIEPFPPJ, FFFAENJBCHN) == 0x8, "HFJJCHKBGCC__LAHLIEPFPPJ.FFFAENJBCHN offset mismatch");
static_assert(offsetof(HFJJCHKBGCC__LAHLIEPFPPJ, MGAKPKNIFKH) == 0x10, "HFJJCHKBGCC__LAHLIEPFPPJ.MGAKPKNIFKH offset mismatch");
static_assert(offsetof(HFJJCHKBGCC__LAHLIEPFPPJ, HNOLFPKINDK) == 0x14, "HFJJCHKBGCC__LAHLIEPFPPJ.HNOLFPKINDK offset mismatch");
UNITYSDK_DIAG_POP
