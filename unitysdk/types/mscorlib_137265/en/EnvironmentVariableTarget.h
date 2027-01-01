#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct EnvironmentVariableTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 400u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnvironmentVariableTarget : ::System::Int32 {
    Process = 0,
    User = 1,
    Machine = 2,
};
static_assert(sizeof(EnvironmentVariableTarget) == 0x4, "EnvironmentVariableTarget enum size mismatch");
} // namespace System
