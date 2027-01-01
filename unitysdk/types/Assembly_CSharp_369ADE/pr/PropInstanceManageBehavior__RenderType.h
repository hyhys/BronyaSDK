#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PropInstanceManageBehavior__RenderType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73943u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PropInstanceManageBehavior__RenderType : ::System::Int32 {
    DrawInstance = 0,
    LiteIRI = 1,
};
static_assert(sizeof(PropInstanceManageBehavior__RenderType) == 0x4, "PropInstanceManageBehavior__RenderType enum size mismatch");
} // namespace RPG::Client
