#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule {
namespace offsets {
struct DepthAccess_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37132u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DepthAccess : ::System::Int32 {
    Read = 1,
    Write = 2,
    ReadWrite = 3,
};
static_assert(sizeof(DepthAccess) == 0x4, "DepthAccess enum size mismatch");
} // namespace UnityEngine::Experimental::Rendering::RenderGraphModule
