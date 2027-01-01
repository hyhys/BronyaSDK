#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Entitas {
namespace offsets {
struct Context_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10123u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Context_1_TypeDefinitionIndex = 10123u;
#pragma pack(push, 1)
class Context_1 : public ::Il2CppObject {
public:
    using u_u_c = ::Entitas::Context_1__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Entitas
