#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFMDPNPMFCE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E53F230)
#define OFMDPNPMFCE_U_U_C_U_DISPLAYCLASS4_0_SUBSCRIBE_B_0_OFFSET UNITYSDK_OFFSET(0x1E53F3D0)

namespace offsets {
struct OFMDPNPMFCE__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43478u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_unregisterFromSubject = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E53F230u;
    static constexpr ::std::uintptr_t kRva_u_u_Subscribe_b_u_0 = 0x1E53F3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFMDPNPMFCE__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 43478u;
#pragma pack(push, 1)
class OFMDPNPMFCE__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::OFMDPNPMFCE* u_u_4_u_this; // 0x10
    ::System::Action* unregisterFromSubject; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E53F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFMDPNPMFCE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFMDPNPMFCE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Subscribe_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Subscribe_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E53F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Subscribe>b__0"; using Fn = Fn_u_u_Subscribe_b_u_0; };
    ::System::Void u_u_Subscribe_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFMDPNPMFCE_U_U_C_U_DISPLAYCLASS4_0_SUBSCRIBE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFMDPNPMFCE_U_U_C_U_DISPLAYCLASS4_0_SUBSCRIBE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFMDPNPMFCE__u_u_c_u_DisplayClass4_0) == 0x20, "OFMDPNPMFCE__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(OFMDPNPMFCE__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x10, "OFMDPNPMFCE__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OFMDPNPMFCE__u_u_c_u_DisplayClass4_0, unregisterFromSubject) == 0x18, "OFMDPNPMFCE__u_u_c_u_DisplayClass4_0.unregisterFromSubject offset mismatch");
UNITYSDK_DIAG_POP
