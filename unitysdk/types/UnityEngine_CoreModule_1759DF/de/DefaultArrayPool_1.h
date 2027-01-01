#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Buffers {
namespace offsets {
struct DefaultArrayPool_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4968u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_s_emptyArray = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultArrayPool_1_TypeDefinitionIndex = 4968u;
#pragma pack(push, 1)
class DefaultArrayPool_1 : public ::Il2CppObject {
public:
    using Bucket = ::UnityEngine::Buffers::DefaultArrayPool_1__Bucket;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace UnityEngine::Buffers
