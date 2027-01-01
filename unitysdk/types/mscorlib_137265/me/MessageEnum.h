#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct MessageEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1177u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MessageEnum : ::System::Int32 {
    NoArgs = 1,
    ArgsInline = 2,
    ArgsIsArray = 4,
    ArgsInArray = 8,
    NoContext = 16,
    ContextInline = 32,
    ContextInArray = 64,
    MethodSignatureInArray = 128,
    PropertyInArray = 256,
    NoReturnValue = 512,
    ReturnValueVoid = 1024,
    ReturnValueInline = 2048,
    ReturnValueInArray = 4096,
    ExceptionInArray = 8192,
    GenericMethod = 32768,
};
static_assert(sizeof(MessageEnum) == 0x4, "MessageEnum enum size mismatch");
} // namespace System::Runtime::Serialization::Formatters::Binary
