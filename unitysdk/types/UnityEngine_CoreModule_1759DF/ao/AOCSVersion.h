#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct AOCSVersion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4843u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AOCSVersion : ::System::Int32 {
    Version1 = 0,
    Version2 = 1,
    Version3 = 2,
};
static_assert(sizeof(AOCSVersion) == 0x4, "AOCSVersion enum size mismatch");
} // namespace UnityEngine::Rendering
