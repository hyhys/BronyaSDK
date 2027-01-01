#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SetMainLightOffsetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25881u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SetMainLightOffsetType : ::System::Int32 {
    Unknown = 0,
    ResetDefault = 1,
    ResetLevelVal = 2,
    SetTartgetVal = 3,
    SetTartgetPreset = 4,
};
static_assert(sizeof(SetMainLightOffsetType) == 0x4, "SetMainLightOffsetType enum size mismatch");
} // namespace RPG::GameCore
