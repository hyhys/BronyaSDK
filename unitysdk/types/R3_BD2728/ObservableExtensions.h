#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace R3 {
namespace offsets {
struct ObservableExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10342u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObservableExtensions_TypeDefinitionIndex = 10342u;
#pragma pack(push, 1)
class ObservableExtensions : public ::Il2CppObject {
public:
    using u_u_c_u_161_2 = ::R3::ObservableExtensions__u_u_c_u_161_2;
    using u_u_c_u_DisplayClass266_0_1 = ::R3::ObservableExtensions__u_u_c_u_DisplayClass266_0_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObservableExtensions) == 0x10, "ObservableExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace R3
