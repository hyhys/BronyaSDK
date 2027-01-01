#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Serialization::Formatters {
namespace offsets {
struct TypeFilterLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1142u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TypeFilterLevel : ::System::Int32 {
    Low = 2,
    Full = 3,
};
static_assert(sizeof(TypeFilterLevel) == 0x4, "TypeFilterLevel enum size mismatch");
} // namespace System::Runtime::Serialization::Formatters
