#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct AOMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4842u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AOMethod : ::System::Int32 {
    None = 0,
    SSAO = 1,
    HBAO = 2,
    GTAO = 3,
};
static_assert(sizeof(AOMethod) == 0x4, "AOMethod enum size mismatch");
} // namespace UnityEngine::Rendering
