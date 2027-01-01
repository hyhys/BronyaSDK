#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct DynamicResolutionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37171u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DynamicResolutionType : ::System::Byte {
    Software = 0u,
    Hardware = 1u,
};
static_assert(sizeof(DynamicResolutionType) == 0x1, "DynamicResolutionType enum size mismatch");
} // namespace UnityEngine::Rendering
