#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct OnlineRoomDIYType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10623u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OnlineRoomDIYType : ::System::Int32 {
    CakeCatch = 0,
    TrainPet = 1,
};
static_assert(sizeof(OnlineRoomDIYType) == 0x4, "OnlineRoomDIYType enum size mismatch");
} // namespace RPG::Client
