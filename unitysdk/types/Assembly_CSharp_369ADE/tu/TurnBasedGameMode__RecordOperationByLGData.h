#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelGraphOperationType.h"

namespace RPG::GameCore {
namespace offsets {
struct TurnBasedGameMode__RecordOperationByLGData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55896u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OperationType = 0x0u;
    static constexpr ::std::size_t kField_Param = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TurnBasedGameMode__RecordOperationByLGData_TypeDefinitionIndex = 55896u;
#pragma pack(push, 1)
struct TurnBasedGameMode__RecordOperationByLGData {
    ::RPG::GameCore::LevelGraphOperationType OperationType; // 0x0
    ::System::UInt32 Param; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TurnBasedGameMode__RecordOperationByLGData) == 0x8, "TurnBasedGameMode__RecordOperationByLGData size mismatch");
static_assert(offsetof(TurnBasedGameMode__RecordOperationByLGData, OperationType) == 0x0, "TurnBasedGameMode__RecordOperationByLGData.OperationType offset mismatch");
static_assert(offsetof(TurnBasedGameMode__RecordOperationByLGData, Param) == 0x4, "TurnBasedGameMode__RecordOperationByLGData.Param offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
