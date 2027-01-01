#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct CursorMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4210u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CursorMode : ::System::Int32 {
    Auto = 0,
    ForceSoftware = 1,
};
static_assert(sizeof(CursorMode) == 0x4, "CursorMode enum size mismatch");
} // namespace UnityEngine
