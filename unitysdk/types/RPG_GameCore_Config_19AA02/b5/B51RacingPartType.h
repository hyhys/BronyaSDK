#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct B51RacingPartType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11254u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B51RacingPartType : ::System::Int32 {
    None = 0,
    Head = 1,
    Engine = 2,
    RearWing = 3,
};
static_assert(sizeof(B51RacingPartType) == 0x4, "B51RacingPartType enum size mismatch");
} // namespace RPG::GameCore
