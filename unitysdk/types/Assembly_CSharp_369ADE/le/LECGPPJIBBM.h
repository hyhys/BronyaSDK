#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimEntityLodStateChangeType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nb/NBEKNJDCLEI.h"

namespace offsets {
struct LECGPPJIBBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62973u;
    static constexpr ::std::size_t kSize = 0x4Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLOPCFKEDLG = 0x0u;
    static constexpr ::std::size_t kField_JEOILBBGLDA = 0x48u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LECGPPJIBBM_TypeDefinitionIndex = 62973u;
#pragma pack(push, 1)
struct LECGPPJIBBM {
    ::NBEKNJDCLEI MLOPCFKEDLG; // 0x0
    ::RPG::Client::FiveDimEntityLodStateChangeType JEOILBBGLDA; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LECGPPJIBBM) == 0x4C, "LECGPPJIBBM size mismatch");
static_assert(offsetof(LECGPPJIBBM, MLOPCFKEDLG) == 0x0, "LECGPPJIBBM.MLOPCFKEDLG offset mismatch");
static_assert(offsetof(LECGPPJIBBM, JEOILBBGLDA) == 0x48, "LECGPPJIBBM.JEOILBBGLDA offset mismatch");
UNITYSDK_DIAG_POP
