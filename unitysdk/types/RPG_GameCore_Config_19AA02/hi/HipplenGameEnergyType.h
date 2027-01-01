#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HipplenGameEnergyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25674u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenGameEnergyType : ::System::Int32 {
    Low = 0,
    Normal = 1,
    High = 2,
};
static_assert(sizeof(HipplenGameEnergyType) == 0x4, "HipplenGameEnergyType enum size mismatch");
} // namespace RPG::GameCore
