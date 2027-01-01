#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Bindings {
namespace offsets {
struct TargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3725u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TargetType : ::System::Int32 {
    Function = 0,
    Field = 1,
};
static_assert(sizeof(TargetType) == 0x4, "TargetType enum size mismatch");
} // namespace UnityEngine::Bindings
