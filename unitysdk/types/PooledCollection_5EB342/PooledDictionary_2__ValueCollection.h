#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Collections::Pooled {
namespace offsets {
struct PooledDictionary_2__ValueCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5124u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PooledDictionary_2__ValueCollection_TypeDefinitionIndex = 5124u;
#pragma pack(push, 1)
class PooledDictionary_2__ValueCollection : public ::Il2CppObject {
public:
    using Enumerator = ::Collections::Pooled::PooledDictionary_2__ValueCollection__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Collections::Pooled
