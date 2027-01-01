#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Generic {
namespace offsets {
struct Queue_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3016u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Queue_1_TypeDefinitionIndex = 3016u;
#pragma pack(push, 1)
class Queue_1 : public ::Il2CppObject {
public:
    using Enumerator = ::System::Collections::Generic::Queue_1__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Collections::Generic
