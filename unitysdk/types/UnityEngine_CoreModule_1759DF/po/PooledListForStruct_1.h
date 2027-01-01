#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Pooled {
namespace offsets {
struct PooledListForStruct_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4533u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PooledListForStruct_1_TypeDefinitionIndex = 4533u;
#pragma pack(push, 1)
class PooledListForStruct_1 : public ::Il2CppObject {
public:
    using Enumerator = ::UnityEngine::Pooled::PooledListForStruct_1__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace UnityEngine::Pooled
