#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FloorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14570u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FloorType : ::System::Int32 {
    Unknown = 0,
    Default = 1,
    Indoor = 2,
};
static_assert(sizeof(FloorType) == 0x4, "FloorType enum size mismatch");
} // namespace RPG::GameCore
