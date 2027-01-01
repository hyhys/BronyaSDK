#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

namespace RPG::Client::Prop {
namespace offsets {
struct WolfBroPuzzleBoard__LHAAPCOBFDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83331u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x0u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroPuzzleBoard__LHAAPCOBFDO_TypeDefinitionIndex = 83331u;
#pragma pack(push, 1)
struct WolfBroPuzzleBoard__LHAAPCOBFDO {
    ::UnityEngine::Vector3Int PECPBEOHOJC; // 0x0
    ::std::uint8_t _pad_0xC[0x4];
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroPuzzleBoard__LHAAPCOBFDO) == 0x18, "WolfBroPuzzleBoard__LHAAPCOBFDO size mismatch");
static_assert(offsetof(WolfBroPuzzleBoard__LHAAPCOBFDO, PECPBEOHOJC) == 0x0, "WolfBroPuzzleBoard__LHAAPCOBFDO.PECPBEOHOJC offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard__LHAAPCOBFDO, GGKGFABFGFE) == 0x10, "WolfBroPuzzleBoard__LHAAPCOBFDO.GGKGFABFGFE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
