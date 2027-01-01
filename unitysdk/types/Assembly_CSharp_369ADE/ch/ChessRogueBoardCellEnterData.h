#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChessRogueBoardCellEnterData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70062u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CellID = 0x0u;
    static constexpr ::std::size_t kField_MonsterGroupID = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueBoardCellEnterData_TypeDefinitionIndex = 70062u;
#pragma pack(push, 1)
struct ChessRogueBoardCellEnterData {
    ::System::UInt32 CellID; // 0x0
    ::System::UInt32 MonsterGroupID; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueBoardCellEnterData) == 0x8, "ChessRogueBoardCellEnterData size mismatch");
static_assert(offsetof(ChessRogueBoardCellEnterData, CellID) == 0x0, "ChessRogueBoardCellEnterData.CellID offset mismatch");
static_assert(offsetof(ChessRogueBoardCellEnterData, MonsterGroupID) == 0x4, "ChessRogueBoardCellEnterData.MonsterGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
