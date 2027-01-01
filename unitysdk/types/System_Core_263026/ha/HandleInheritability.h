#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::IO {
namespace offsets {
struct HandleInheritability_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3119u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HandleInheritability : ::System::Int32 {
    None = 0,
    Inheritable = 1,
};
static_assert(sizeof(HandleInheritability) == 0x4, "HandleInheritability enum size mismatch");
} // namespace System::IO
