#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Collections::Pooled {
namespace offsets {
struct PooledListForClass_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5130u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_PublicPool = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PooledListForClass_1_TypeDefinitionIndex = 5130u;
#pragma pack(push, 1)
class PooledListForClass_1 : public ::Il2CppObject {
public:
    using Enumerator = ::Collections::Pooled::PooledListForClass_1__Enumerator;
    using Comparer = ::Collections::Pooled::PooledListForClass_1__Comparer;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Collections::Pooled
