#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct PhantomPlayerFinishMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45054u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhantomPlayerFinishMode : ::System::Int32 {
    Destroy = 0,
    Loop = 1,
    Permanent = 2,
};
static_assert(sizeof(PhantomPlayerFinishMode) == 0x4, "PhantomPlayerFinishMode enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
