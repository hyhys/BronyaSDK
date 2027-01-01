#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct GateLinkInfoState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83577u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GateLinkInfoState : ::System::Int32 {
    None = 0,
    Link = 1,
    LinkInverse = 2,
};
static_assert(sizeof(GateLinkInfoState) == 0x4, "GateLinkInfoState enum size mismatch");
} // namespace RPG::Client::Prop
