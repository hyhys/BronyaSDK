#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine {
namespace offsets {
struct Pool_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41223u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Pool_1_TypeDefinitionIndex = 41223u;
#pragma pack(push, 1)
class Pool_1 : public ::Il2CppObject {
public:
    using IPoolable = ::Spine::Pool_1__IPoolable;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Spine
