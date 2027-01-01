#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MissionCustomValuePairType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19792u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MissionCustomValuePairType : ::System::Int32 {
    DirectValue = 0,
    CustomValue = 1,
};
static_assert(sizeof(MissionCustomValuePairType) == 0x4, "MissionCustomValuePairType enum size mismatch");
} // namespace RPG::GameCore
