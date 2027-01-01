#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct PackedConsistencyCheckData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80138u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GameData = 0x0u;
    static constexpr ::std::size_t kField_AuthSwap = 0x8u;
    static constexpr ::std::size_t kField_SimSwap = 0x10u;
    static constexpr ::std::size_t kField_AuthUseItem = 0x18u;
    static constexpr ::std::size_t kField_SimUseItem = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PackedConsistencyCheckData_TypeDefinitionIndex = 80138u;
#pragma pack(push, 1)
struct PackedConsistencyCheckData {
    ::System::String* GameData; // 0x0
    ::System::String* AuthSwap; // 0x8
    ::System::String* SimSwap; // 0x10
    ::System::String* AuthUseItem; // 0x18
    ::System::String* SimUseItem; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PackedConsistencyCheckData) == 0x28, "PackedConsistencyCheckData size mismatch");
static_assert(offsetof(PackedConsistencyCheckData, GameData) == 0x0, "PackedConsistencyCheckData.GameData offset mismatch");
static_assert(offsetof(PackedConsistencyCheckData, AuthSwap) == 0x8, "PackedConsistencyCheckData.AuthSwap offset mismatch");
static_assert(offsetof(PackedConsistencyCheckData, SimSwap) == 0x10, "PackedConsistencyCheckData.SimSwap offset mismatch");
static_assert(offsetof(PackedConsistencyCheckData, AuthUseItem) == 0x18, "PackedConsistencyCheckData.AuthUseItem offset mismatch");
static_assert(offsetof(PackedConsistencyCheckData, SimUseItem) == 0x20, "PackedConsistencyCheckData.SimUseItem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
