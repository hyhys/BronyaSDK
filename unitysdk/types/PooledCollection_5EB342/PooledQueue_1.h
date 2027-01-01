#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Collections::Pooled {
namespace offsets {
struct PooledQueue_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5139u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PooledQueue_1_TypeDefinitionIndex = 5139u;
#pragma pack(push, 1)
class PooledQueue_1 : public ::Il2CppObject {
public:
    using Enumerator = ::Collections::Pooled::PooledQueue_1__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Collections::Pooled
