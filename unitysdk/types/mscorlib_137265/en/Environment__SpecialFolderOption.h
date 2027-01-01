#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct Environment__SpecialFolderOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 373u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Environment__SpecialFolderOption : ::System::Int32 {
    None = 0,
    DoNotVerify = 16384,
    Create = 32768,
};
static_assert(sizeof(Environment__SpecialFolderOption) == 0x4, "Environment__SpecialFolderOption enum size mismatch");
} // namespace System
