#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Collections::Pooled {
namespace offsets {
struct PooledDictionary_2__KeyCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5122u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PooledDictionary_2__KeyCollection_TypeDefinitionIndex = 5122u;
#pragma pack(push, 1)
class PooledDictionary_2__KeyCollection : public ::Il2CppObject {
public:
    using Enumerator = ::Collections::Pooled::PooledDictionary_2__KeyCollection__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Collections::Pooled
