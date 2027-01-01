#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

namespace Collections::Pooled {
namespace offsets {
struct PooledDictionary_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5118u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_s_bucketPool = 0x0u;
    static constexpr ::std::uint32_t kStatic_s_entryPool = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PooledDictionary_2_TypeDefinitionIndex = 5118u;
#pragma pack(push, 1)
class PooledDictionary_2 : public ::Il2CppObject {
public:
    using InsertionBehavior = ::Collections::Pooled::PooledDictionary_2__InsertionBehavior;
    using Entry = ::Collections::Pooled::PooledDictionary_2__Entry;
    using Enumerator = ::Collections::Pooled::PooledDictionary_2__Enumerator;
    using KeyCollection = ::Collections::Pooled::PooledDictionary_2__KeyCollection;
    using ValueCollection = ::Collections::Pooled::PooledDictionary_2__ValueCollection;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Collections::Pooled
