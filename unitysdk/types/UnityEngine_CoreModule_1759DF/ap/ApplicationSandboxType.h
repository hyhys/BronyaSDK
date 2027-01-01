#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ApplicationSandboxType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4035u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ApplicationSandboxType : ::System::Int32 {
    Unknown = 0,
    NotSandboxed = 1,
    Sandboxed = 2,
    SandboxBroken = 3,
};
static_assert(sizeof(ApplicationSandboxType) == 0x4, "ApplicationSandboxType enum size mismatch");
} // namespace UnityEngine
