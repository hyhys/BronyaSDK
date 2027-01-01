#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Pooled {
namespace offsets {
struct PooledListForClass_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4531u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_PublicPool = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PooledListForClass_1_TypeDefinitionIndex = 4531u;
#pragma pack(push, 1)
class PooledListForClass_1 : public ::Il2CppObject {
public:
    using Enumerator = ::UnityEngine::Pooled::PooledListForClass_1__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace UnityEngine::Pooled
