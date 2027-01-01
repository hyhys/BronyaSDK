#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ResidentActivityPanelDataSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64358u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ResidentActivityPanelDataSource : ::System::Int32 {
    None = 0,
    Activity = 1,
    Rogue = 2,
    GridFight = 3,
};
static_assert(sizeof(ResidentActivityPanelDataSource) == 0x4, "ResidentActivityPanelDataSource enum size mismatch");
} // namespace RPG::Client
