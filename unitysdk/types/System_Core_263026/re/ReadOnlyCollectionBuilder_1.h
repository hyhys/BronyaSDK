#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::CompilerServices {
namespace offsets {
struct ReadOnlyCollectionBuilder_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3670u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReadOnlyCollectionBuilder_1_TypeDefinitionIndex = 3670u;
#pragma pack(push, 1)
class ReadOnlyCollectionBuilder_1 : public ::Il2CppObject {
public:
    using Enumerator = ::System::Runtime::CompilerServices::ReadOnlyCollectionBuilder_1__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Runtime::CompilerServices
