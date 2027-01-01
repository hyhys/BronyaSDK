#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MapRotation {
namespace offsets {
struct EffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79322u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EffectType : ::System::Int32 {
    None = 0,
    HideNpc = 1,
    ShowNpc = 2,
    UnloadNpc = 3,
    DeleteNpc = 4,
};
static_assert(sizeof(EffectType) == 0x4, "EffectType enum size mismatch");
} // namespace RPG::Client::MapRotation
