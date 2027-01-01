#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PPAJKILOCOI__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61705u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_GetCmdName = 0x14990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPAJKILOCOI__u_u_O_TypeDefinitionIndex = 61705u;
#pragma pack(push, 1)
class PPAJKILOCOI__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_GetCmdName() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PPAJKILOCOI__u_u_O_TypeDefinitionIndex, 0x14990u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPAJKILOCOI__u_u_O) == 0x10, "PPAJKILOCOI__u_u_O size mismatch");
UNITYSDK_DIAG_POP
