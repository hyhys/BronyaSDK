#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingRadialForceFallOffType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45533u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingRadialForceFallOffType : ::System::Int32 {
    Invalid = 0,
    Linear = 1,
    Square = 2,
};
static_assert(sizeof(ChenLingRadialForceFallOffType) == 0x4, "ChenLingRadialForceFallOffType enum size mismatch");
} // namespace RPG::Client::LittleGame::ChenLing
