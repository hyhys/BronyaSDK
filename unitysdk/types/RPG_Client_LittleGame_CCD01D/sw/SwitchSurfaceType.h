#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct SwitchSurfaceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45069u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwitchSurfaceType : ::System::Int32 {
    Unknown = 0,
    Outside = 1,
    Inside = 2,
};
static_assert(sizeof(SwitchSurfaceType) == 0x4, "SwitchSurfaceType enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
