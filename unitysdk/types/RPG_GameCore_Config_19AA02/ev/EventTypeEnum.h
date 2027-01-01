#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EventTypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13036u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventTypeEnum : ::System::Int32 {
    Unknown = 0,
    Main = 1,
    Shop = 2,
    Daily = 3,
    MainShop = 4,
};
static_assert(sizeof(EventTypeEnum) == 0x4, "EventTypeEnum enum size mismatch");
} // namespace RPG::GameCore
