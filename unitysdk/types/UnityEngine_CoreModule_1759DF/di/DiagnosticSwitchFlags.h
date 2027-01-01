#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct DiagnosticSwitchFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4071u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiagnosticSwitchFlags : ::System::Int32 {
    None = 0,
    CanChangeAfterEngineStart = 1,
};
static_assert(sizeof(DiagnosticSwitchFlags) == 0x4, "DiagnosticSwitchFlags enum size mismatch");
} // namespace UnityEngine
