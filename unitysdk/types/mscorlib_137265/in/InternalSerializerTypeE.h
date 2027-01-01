#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct InternalSerializerTypeE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1169u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InternalSerializerTypeE : ::System::Int32 {
    Soap = 1,
    Binary = 2,
};
static_assert(sizeof(InternalSerializerTypeE) == 0x4, "InternalSerializerTypeE enum size mismatch");
} // namespace System::Runtime::Serialization::Formatters::Binary
