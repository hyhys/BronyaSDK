#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::GameStateService {
namespace offsets {
struct AndroidGameStateServiceManager__GameStateServiceSwitchType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79198u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AndroidGameStateServiceManager__GameStateServiceSwitchType : ::System::Int32 {
    DispatchReceived = 0,
    DispatchAllowed = 1,
    DeviceAllowed = 2,
    ServiceActivated = 3,
    ClientRegistered = 4,
    ConsoleVarAllowed = 5,
    Count = 6,
};
static_assert(sizeof(AndroidGameStateServiceManager__GameStateServiceSwitchType) == 0x4, "AndroidGameStateServiceManager__GameStateServiceSwitchType enum size mismatch");
} // namespace RPG::Client::GameStateService
