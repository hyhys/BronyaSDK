#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Google::Protobuf::Reflection {
namespace offsets {
struct ReflectionUtil__SampleEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5587u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReflectionUtil__SampleEnum : ::System::Int32 {
    X = 0,
};
static_assert(sizeof(ReflectionUtil__SampleEnum) == 0x4, "ReflectionUtil__SampleEnum enum size mismatch");
} // namespace Google::Protobuf::Reflection
