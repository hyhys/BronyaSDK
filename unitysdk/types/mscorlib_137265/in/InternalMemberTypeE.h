#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct InternalMemberTypeE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1174u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InternalMemberTypeE : ::System::Int32 {
    Empty = 0,
    Header = 1,
    Field = 2,
    Item = 3,
};
static_assert(sizeof(InternalMemberTypeE) == 0x4, "InternalMemberTypeE enum size mismatch");
} // namespace System::Runtime::Serialization::Formatters::Binary
