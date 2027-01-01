#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimMoveInputData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80817u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NormalizedDirection = 0x0u;
    static constexpr ::std::size_t kField_RawDirection = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMoveInputData_TypeDefinitionIndex = 80817u;
#pragma pack(push, 1)
struct FiveDimMoveInputData {
    ::UnityEngine::Vector2 NormalizedDirection; // 0x0
    ::UnityEngine::Vector2 RawDirection; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMoveInputData) == 0x10, "FiveDimMoveInputData size mismatch");
static_assert(offsetof(FiveDimMoveInputData, NormalizedDirection) == 0x0, "FiveDimMoveInputData.NormalizedDirection offset mismatch");
static_assert(offsetof(FiveDimMoveInputData, RawDirection) == 0x8, "FiveDimMoveInputData.RawDirection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
