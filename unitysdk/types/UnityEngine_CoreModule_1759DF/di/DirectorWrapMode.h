#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Playables {
namespace offsets {
struct DirectorWrapMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4927u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DirectorWrapMode : ::System::Int32 {
    Hold = 0,
    Loop = 1,
    None = 2,
};
static_assert(sizeof(DirectorWrapMode) == 0x4, "DirectorWrapMode enum size mismatch");
} // namespace UnityEngine::Playables
