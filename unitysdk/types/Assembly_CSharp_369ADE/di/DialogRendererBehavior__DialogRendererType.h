#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DialogRendererBehavior__DialogRendererType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73462u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DialogRendererBehavior__DialogRendererType : ::System::Int32 {
    None = 0,
    Renderer = 1,
    Renderable = 2,
    Registered = 4,
};
static_assert(sizeof(DialogRendererBehavior__DialogRendererType) == 0x4, "DialogRendererBehavior__DialogRendererType enum size mismatch");
} // namespace RPG::Client
