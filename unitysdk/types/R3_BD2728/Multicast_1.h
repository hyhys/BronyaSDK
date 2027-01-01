#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace R3 {
namespace offsets {
struct Multicast_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10411u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Multicast_1_TypeDefinitionIndex = 10411u;
#pragma pack(push, 1)
class Multicast_1 : public ::Il2CppObject {
public:
    using Connection = ::R3::Multicast_1__Connection;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace R3
