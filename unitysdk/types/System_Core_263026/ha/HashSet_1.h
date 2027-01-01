#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

namespace System::Collections::Generic {
namespace offsets {
struct HashSet_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3696u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HashSet_1_TypeDefinitionIndex = 3696u;
#pragma pack(push, 1)
class HashSet_1 : public ::Il2CppObject {
public:
    using ElementCount = ::System::Collections::Generic::HashSet_1__ElementCount;
    using Slot = ::System::Collections::Generic::HashSet_1__Slot;
    using Enumerator = ::System::Collections::Generic::HashSet_1__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Collections::Generic
