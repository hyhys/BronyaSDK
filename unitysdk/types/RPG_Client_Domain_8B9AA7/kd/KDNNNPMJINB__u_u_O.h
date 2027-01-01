#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KDNNNPMJINB__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43400u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_Max = 0x55650u;
    static constexpr ::std::uint32_t kStatic__1_u_Min = 0x55658u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDNNNPMJINB__u_u_O_TypeDefinitionIndex = 43400u;
#pragma pack(push, 1)
class KDNNNPMJINB__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_Max() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KDNNNPMJINB__u_u_O_TypeDefinitionIndex, 0x55650u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_Min() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KDNNNPMJINB__u_u_O_TypeDefinitionIndex, 0x55658u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDNNNPMJINB__u_u_O) == 0x10, "KDNNNPMJINB__u_u_O size mismatch");
UNITYSDK_DIAG_POP
