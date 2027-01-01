#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

namespace Collections::Pooled {
namespace offsets {
struct PooledSet_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5141u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_s_bucketPool = 0x0u;
    static constexpr ::std::uint32_t kStatic_s_slotPool = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PooledSet_1_TypeDefinitionIndex = 5141u;
#pragma pack(push, 1)
class PooledSet_1 : public ::Il2CppObject {
public:
    using ElementCount = ::Collections::Pooled::PooledSet_1__ElementCount;
    using Slot = ::Collections::Pooled::PooledSet_1__Slot;
    using Enumerator = ::Collections::Pooled::PooledSet_1__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Collections::Pooled
