#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelModelShadowView__EventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82973u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelModelShadowView__EventType : ::System::Int32 {
    None = 0,
    OnEnable = 1,
    Start = 2,
};
static_assert(sizeof(ChimeraDuelModelShadowView__EventType) == 0x4, "ChimeraDuelModelShadowView__EventType enum size mismatch");
} // namespace RPG::Client::Prop
