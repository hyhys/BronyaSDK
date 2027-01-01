#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Linq::Expressions {
namespace offsets {
struct MemberBindingType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3242u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MemberBindingType : ::System::Int32 {
    Assignment = 0,
    MemberBinding = 1,
    ListBinding = 2,
};
static_assert(sizeof(MemberBindingType) == 0x4, "MemberBindingType enum size mismatch");
} // namespace System::Linq::Expressions
