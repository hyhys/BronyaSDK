#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace R3 {
namespace offsets {
struct ConnectedReactiveProperty_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10450u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConnectedReactiveProperty_1_TypeDefinitionIndex = 10450u;
#pragma pack(push, 1)
class ConnectedReactiveProperty_1 : public ::Il2CppObject {
public:
    using Observer = ::R3::ConnectedReactiveProperty_1__Observer;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace R3
