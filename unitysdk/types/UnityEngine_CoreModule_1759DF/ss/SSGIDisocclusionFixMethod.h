#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SSGIDisocclusionFixMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4856u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SSGIDisocclusionFixMethod : ::System::Int32 {
    None = 0,
    Mip = 1,
    Bilateral = 2,
};
static_assert(sizeof(SSGIDisocclusionFixMethod) == 0x4, "SSGIDisocclusionFixMethod enum size mismatch");
} // namespace UnityEngine::Rendering
