#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGERPS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC19900)
#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGERPS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC19940)
#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGERPS_U_U_C_CTOR_B_2_0_OFFSET UNITYSDK_OFFSET(0x1DC19950)

namespace MiHoYo::SDK::Console::CN {
namespace offsets {
struct LoginManagerPS__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9244u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x3FAB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3FAB8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC19900u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC19940u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_2_0 = 0x1DC19950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManagerPS__u_u_c_TypeDefinitionIndex = 9244u;
#pragma pack(push, 1)
class LoginManagerPS__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(LoginManagerPS__u_u_c_TypeDefinitionIndex, 0x3FAB0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Console::CN::LoginManagerPS__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::CN::LoginManagerPS__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LoginManagerPS__u_u_c_TypeDefinitionIndex, 0x3FAB8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC19900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGERPS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGERPS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC19940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGERPS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGERPS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_2_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x1DC19950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__2_0"; using Fn = Fn_u_u_ctor_b_u_2_0; };
    ::System::Void u_u_ctor_b_u_2_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGERPS_U_U_C_CTOR_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGERPS_U_U_C_CTOR_B_2_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManagerPS__u_u_c) == 0x10, "LoginManagerPS__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::CN
