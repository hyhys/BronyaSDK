#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct IceMachineState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45440u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IceMachineState : ::System::Int32 {
    Default = 0,
    Stirring = 1,
    Making = 2,
    Finish = 3,
};
static_assert(sizeof(IceMachineState) == 0x4, "IceMachineState enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
