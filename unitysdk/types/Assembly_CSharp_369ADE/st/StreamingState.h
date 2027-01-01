#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct StreamingState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77300u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StreamingState : ::System::Int16 {
    E_Empty = 0,
    E_LoadTaskCreate = 1,
    E_Loading = 2,
    E_LodTransition = 3,
    E_LoadFinish = 4,
    E_Max = 5,
};
static_assert(sizeof(StreamingState) == 0x2, "StreamingState enum size mismatch");
} // namespace RPG::Client::OpenWorld
