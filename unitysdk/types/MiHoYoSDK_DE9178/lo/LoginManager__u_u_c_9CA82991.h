#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PS_LOGINMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF281C0)
#define MIHOYO_SDK_PS_LOGINMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF28200)
#define MIHOYO_SDK_PS_LOGINMANAGER_U_U_C_OPENUSERCENTER_B_20_0_OFFSET UNITYSDK_OFFSET(0x1DF28210)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct LoginManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9024u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x94D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x94D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF281C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF28200u;
    static constexpr ::std::uintptr_t kRva_m_OpenUserCenter_b_u_20_0 = 0x1DF28210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_TypeDefinitionIndex = 9024u;
#pragma pack(push, 1)
class LoginManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PS::LoginManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PS::LoginManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LoginManager__u_u_c_TypeDefinitionIndex, 0x94D0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(LoginManager__u_u_c_TypeDefinitionIndex, 0x94D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF281C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF28200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenUserCenter_b_u_20_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OpenUserCenter_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0x1DF28210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenUserCenter>b__20_0"; using Fn = Fn_m_OpenUserCenter_b_u_20_0; };
    ::System::Void m_OpenUserCenter_b_u_20_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_U_U_C_OPENUSERCENTER_B_20_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_U_U_C_OPENUSERCENTER_B_20_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c) == 0x10, "LoginManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
