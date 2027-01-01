#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RuntimeGroupManager__HoYoGroupUnit__RegionRefreshState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64653u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RuntimeGroupManager__HoYoGroupUnit__RegionRefreshState : ::System::Int32 {
    None = 0,
    Active = 1,
    Deactive = 2,
};
static_assert(sizeof(RuntimeGroupManager__HoYoGroupUnit__RegionRefreshState) == 0x4, "RuntimeGroupManager__HoYoGroupUnit__RegionRefreshState enum size mismatch");
} // namespace RPG::Client
