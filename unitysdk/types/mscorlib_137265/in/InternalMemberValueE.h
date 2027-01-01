#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct InternalMemberValueE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1175u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InternalMemberValueE : ::System::Int32 {
    Empty = 0,
    InlineValue = 1,
    Nested = 2,
    Reference = 3,
    Null = 4,
};
static_assert(sizeof(InternalMemberValueE) == 0x4, "InternalMemberValueE enum size mismatch");
} // namespace System::Runtime::Serialization::Formatters::Binary
