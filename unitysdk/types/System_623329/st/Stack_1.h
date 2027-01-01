#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Generic {
namespace offsets {
struct Stack_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3053u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Stack_1_TypeDefinitionIndex = 3053u;
#pragma pack(push, 1)
class Stack_1 : public ::Il2CppObject {
public:
    using Enumerator = ::System::Collections::Generic::Stack_1__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Collections::Generic
