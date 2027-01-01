#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ReloadAttribute__Package_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37294u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReloadAttribute__Package : ::System::Int32 {
    Builtin = 0,
    Root = 1,
};
static_assert(sizeof(ReloadAttribute__Package) == 0x4, "ReloadAttribute__Package enum size mismatch");
} // namespace UnityEngine::Rendering
