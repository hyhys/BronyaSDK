#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CBCONEPNPAN__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87700u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_CompareDisplayOrder = 0x6E760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBCONEPNPAN__u_u_O_TypeDefinitionIndex = 87700u;
#pragma pack(push, 1)
class CBCONEPNPAN__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_CompareDisplayOrder() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CBCONEPNPAN__u_u_O_TypeDefinitionIndex, 0x6E760u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBCONEPNPAN__u_u_O) == 0x10, "CBCONEPNPAN__u_u_O size mismatch");
UNITYSDK_DIAG_POP
