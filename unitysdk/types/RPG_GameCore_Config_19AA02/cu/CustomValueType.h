#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CustomValueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10881u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CustomValueType : ::System::Int32 {
    MissionCustomValue = 0,
    FloorCustomValue = 1,
    FloorSavedValue = 2,
};
static_assert(sizeof(CustomValueType) == 0x4, "CustomValueType enum size mismatch");
} // namespace RPG::GameCore
