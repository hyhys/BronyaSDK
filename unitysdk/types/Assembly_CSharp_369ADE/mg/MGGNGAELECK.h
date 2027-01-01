#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MGGNGAELECK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56393u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBOFFGLPHCJ = 0x0u;
    static constexpr ::std::size_t kField_BCJFPLDEDJE = 0x8u;
    static constexpr ::std::size_t kField_CGNJAJMEKOI = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGGNGAELECK_TypeDefinitionIndex = 56393u;
#pragma pack(push, 1)
struct MGGNGAELECK {
    ::RPG::GameCore::GameEntity* BBOFFGLPHCJ; // 0x0
    ::RPG::GameCore::GameEntity* BCJFPLDEDJE; // 0x8
    ::Il2CppList<::RPG::GameCore::GameEntity*>* CGNJAJMEKOI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGGNGAELECK) == 0x18, "MGGNGAELECK size mismatch");
static_assert(offsetof(MGGNGAELECK, BBOFFGLPHCJ) == 0x0, "MGGNGAELECK.BBOFFGLPHCJ offset mismatch");
static_assert(offsetof(MGGNGAELECK, BCJFPLDEDJE) == 0x8, "MGGNGAELECK.BCJFPLDEDJE offset mismatch");
static_assert(offsetof(MGGNGAELECK, CGNJAJMEKOI) == 0x10, "MGGNGAELECK.CGNJAJMEKOI offset mismatch");
UNITYSDK_DIAG_POP
