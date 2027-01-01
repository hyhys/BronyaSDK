#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PAPDPMPBGDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51858u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAPDPMPBGDI_TypeDefinitionIndex = 51858u;
#pragma pack(push, 1)
class PAPDPMPBGDI : public ::Il2CppObject {
public:
    using u_u_c_u_1_1 = ::PAPDPMPBGDI__u_u_c_u_1_1;
    using u_u_c_u_2_1 = ::PAPDPMPBGDI__u_u_c_u_2_1;
    using u_u_c_u_DisplayClass1_0_1 = ::PAPDPMPBGDI__u_u_c_u_DisplayClass1_0_1;
    using u_u_c_u_DisplayClass2_0_1 = ::PAPDPMPBGDI__u_u_c_u_DisplayClass2_0_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAPDPMPBGDI) == 0x10, "PAPDPMPBGDI size mismatch");
UNITYSDK_DIAG_POP
