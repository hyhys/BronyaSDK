#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayPuzzleBoard__ReplaySaveData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71900u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayPuzzleBoard__ReplaySaveData_TypeDefinitionIndex = 71900u;
#pragma pack(push, 1)
struct WolfBroGunPlayPuzzleBoard__ReplaySaveData {
    ::System::UInt32 Value; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayPuzzleBoard__ReplaySaveData) == 0x4, "WolfBroGunPlayPuzzleBoard__ReplaySaveData size mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard__ReplaySaveData, Value) == 0x0, "WolfBroGunPlayPuzzleBoard__ReplaySaveData.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
