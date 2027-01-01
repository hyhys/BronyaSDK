#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesAnimState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19212u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingFesAnimState : ::System::Int32 {
    Unknown = 0,
    Wait = 1,
    Move = 2,
};
static_assert(sizeof(ChenLingFesAnimState) == 0x4, "ChenLingFesAnimState enum size mismatch");
} // namespace RPG::GameCore
