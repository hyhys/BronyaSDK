#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HoYoGroupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18120u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoGroupType : ::System::Int32 {
    Standard = 0,
    Container = 1,
};
static_assert(sizeof(HoYoGroupType) == 0x4, "HoYoGroupType enum size mismatch");
} // namespace RPG::GameCore
