#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RenderTestMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63749u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RenderTestMode : ::System::Int32 {
    AvatarRenderMode = 0,
    BaseLineMode = 1,
    ShaderTestMode = 2,
    Unknown = 100,
};
static_assert(sizeof(RenderTestMode) == 0x4, "RenderTestMode enum size mismatch");
} // namespace RPG::Client
