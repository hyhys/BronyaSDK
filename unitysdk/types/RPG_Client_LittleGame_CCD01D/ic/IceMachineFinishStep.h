#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct IceMachineFinishStep_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45438u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IceMachineFinishStep : ::System::Int32 {
    Opening = 0,
    Ready = 1,
    Filling = 2,
    Closing = 3,
};
static_assert(sizeof(IceMachineFinishStep) == 0x4, "IceMachineFinishStep enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
