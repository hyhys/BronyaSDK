#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Collections::Pooled {
namespace offsets {
struct PooledList_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5128u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_IsClass = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PooledList_1_TypeDefinitionIndex = 5128u;
#pragma pack(push, 1)
class PooledList_1 : public ::Il2CppObject {
public:
    using Enumerator = ::Collections::Pooled::PooledList_1__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Collections::Pooled
