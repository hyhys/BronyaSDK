#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DistrictType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17970u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DistrictType : ::System::Int32 {
    Sound = 0,
    Level = 1,
};
static_assert(sizeof(DistrictType) == 0x4, "DistrictType enum size mismatch");
} // namespace RPG::GameCore
