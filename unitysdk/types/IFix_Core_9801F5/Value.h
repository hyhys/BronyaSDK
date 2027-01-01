#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/IFix_Core_9801F5/ValueType.h"

namespace IFix::Core {
namespace offsets {
struct Value_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7141u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x0u;
    static constexpr ::std::size_t kField_Value1 = 0x4u;
    static constexpr ::std::size_t kField_Value2 = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Value_TypeDefinitionIndex = 7141u;
#pragma pack(push, 1)
struct Value {
    ::IFix::Core::ValueType Type; // 0x0
    ::System::Int32 Value1; // 0x4
    ::System::Int32 Value2; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Value) == 0xC, "Value size mismatch");
static_assert(offsetof(Value, Type) == 0x0, "Value.Type offset mismatch");
static_assert(offsetof(Value, Value1) == 0x4, "Value.Value1 offset mismatch");
static_assert(offsetof(Value, Value2) == 0x8, "Value.Value2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
