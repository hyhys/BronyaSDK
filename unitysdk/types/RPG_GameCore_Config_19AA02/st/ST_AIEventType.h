#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ST_AIEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16017u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ST_AIEventType : ::System::Int32 {
    None = 0,
    InteractWithNpcMonster = 1,
    ReceiveStimulus = 2,
};
static_assert(sizeof(ST_AIEventType) == 0x4, "ST_AIEventType enum size mismatch");
} // namespace RPG::GameCore
