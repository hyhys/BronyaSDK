#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

namespace System::Collections::Generic {
namespace offsets {
struct LinkedList_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3013u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LinkedList_1_TypeDefinitionIndex = 3013u;
#pragma pack(push, 1)
class LinkedList_1 : public ::Il2CppObject {
public:
    using Enumerator = ::System::Collections::Generic::LinkedList_1__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Collections::Generic
