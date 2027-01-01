#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillType.h"

namespace offsets {
struct AOLOCGDIAIO__GPCKOHCEAEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57954u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBCBONFABOM = 0x0u;
    static constexpr ::std::size_t kField_LOHDABKNJCO = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOLOCGDIAIO__GPCKOHCEAEJ_TypeDefinitionIndex = 57954u;
#pragma pack(push, 1)
struct AOLOCGDIAIO__GPCKOHCEAEJ {
    ::RPG::GameCore::SkillType JBCBONFABOM; // 0x0
    ::System::Single LOHDABKNJCO; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOLOCGDIAIO__GPCKOHCEAEJ) == 0x8, "AOLOCGDIAIO__GPCKOHCEAEJ size mismatch");
static_assert(offsetof(AOLOCGDIAIO__GPCKOHCEAEJ, JBCBONFABOM) == 0x0, "AOLOCGDIAIO__GPCKOHCEAEJ.JBCBONFABOM offset mismatch");
static_assert(offsetof(AOLOCGDIAIO__GPCKOHCEAEJ, LOHDABKNJCO) == 0x4, "AOLOCGDIAIO__GPCKOHCEAEJ.LOHDABKNJCO offset mismatch");
UNITYSDK_DIAG_POP
