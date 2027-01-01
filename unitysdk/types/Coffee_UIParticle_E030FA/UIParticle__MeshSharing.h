#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Coffee::UIExtensions {
namespace offsets {
struct UIParticle__MeshSharing_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41523u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIParticle__MeshSharing : ::System::Int32 {
    None = 0,
    Auto = 1,
    Primary = 2,
    PrimarySimulator = 3,
    Replica = 4,
};
static_assert(sizeof(UIParticle__MeshSharing) == 0x4, "UIParticle__MeshSharing enum size mismatch");
} // namespace Coffee::UIExtensions
