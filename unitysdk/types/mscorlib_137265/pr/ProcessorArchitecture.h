#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Reflection {
namespace offsets {
struct ProcessorArchitecture_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 555u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ProcessorArchitecture : ::System::Int32 {
    None = 0,
    MSIL = 1,
    X86 = 2,
    IA64 = 3,
    Amd64 = 4,
    Arm = 5,
};
static_assert(sizeof(ProcessorArchitecture) == 0x4, "ProcessorArchitecture enum size mismatch");
} // namespace System::Reflection
