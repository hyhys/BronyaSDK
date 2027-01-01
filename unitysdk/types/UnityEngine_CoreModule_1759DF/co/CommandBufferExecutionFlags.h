#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CommandBufferExecutionFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4731u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CommandBufferExecutionFlags : ::System::Int32 {
    None = 0,
    AsyncCompute = 2,
};
static_assert(sizeof(CommandBufferExecutionFlags) == 0x4, "CommandBufferExecutionFlags enum size mismatch");
} // namespace UnityEngine::Rendering
