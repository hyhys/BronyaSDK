#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

namespace System::Collections::Generic {
namespace offsets {
struct Dictionary_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1535u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Dictionary_2_TypeDefinitionIndex = 1535u;
#pragma pack(push, 1)
class Dictionary_2 : public ::Il2CppObject {
public:
    using Entry = ::System::Collections::Generic::Dictionary_2__Entry;
    using Enumerator = ::System::Collections::Generic::Dictionary_2__Enumerator;
    using KeyCollection = ::System::Collections::Generic::Dictionary_2__KeyCollection;
    using ValueCollection = ::System::Collections::Generic::Dictionary_2__ValueCollection;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Collections::Generic
