#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystem {
namespace offsets {
struct EnviromentProfile__ELFMOJELKBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51520u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJHLGMEBPBG = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviromentProfile__ELFMOJELKBJ_TypeDefinitionIndex = 51520u;
#pragma pack(push, 1)
struct EnviromentProfile__ELFMOJELKBJ {
    ::Il2CppList<::EnviromentSystem::EnviroGradientProperty*>* EJHLGMEBPBG; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviromentProfile__ELFMOJELKBJ) == 0x8, "EnviromentProfile__ELFMOJELKBJ size mismatch");
static_assert(offsetof(EnviromentProfile__ELFMOJELKBJ, EJHLGMEBPBG) == 0x0, "EnviromentProfile__ELFMOJELKBJ.EJHLGMEBPBG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
