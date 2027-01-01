#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace IFix::Core {
namespace offsets {
struct ValueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7140u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ValueType : ::System::Int32 {
    Integer = 0,
    Long = 1,
    Float = 2,
    Double = 3,
    StackReference = 4,
    StaticFieldReference = 5,
    FieldReference = 6,
    ChainFieldReference = 7,
    Object = 8,
    v_ValueType = 9,
    ArrayReference = 10,
};
static_assert(sizeof(ValueType) == 0x4, "ValueType enum size mismatch");
} // namespace IFix::Core
