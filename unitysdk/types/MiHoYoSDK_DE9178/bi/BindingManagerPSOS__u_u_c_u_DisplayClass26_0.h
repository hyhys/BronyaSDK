#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF1A540)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_U_U_C_U_DISPLAYCLASS26_0_GETUSERGAMESERVERLIST_B_0_OFFSET UNITYSDK_OFFSET(0x1DF1D970)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_U_U_C_U_DISPLAYCLASS26_0_GETUSERGAMESERVERLIST_B_1_OFFSET UNITYSDK_OFFSET(0x1DF1DDF0)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_U_U_C_U_DISPLAYCLASS26_0_GETUSERGAMESERVERLIST_B_2_OFFSET UNITYSDK_OFFSET(0x1DF1E0D0)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct BindingManagerPSOS__u_u_c_u_DisplayClass26_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9018u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnServerByRegionCode = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_OnUserServerList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF1A540u;
    static constexpr ::std::uintptr_t kRva_m_GetUserGameServerList_b_u_0 = 0x1DF1D970u;
    static constexpr ::std::uintptr_t kRva_m_GetUserGameServerList_b_u_1 = 0x1DF1DDF0u;
    static constexpr ::std::uintptr_t kRva_m_GetUserGameServerList_b_u_2 = 0x1DF1E0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindingManagerPSOS__u_u_c_u_DisplayClass26_0_TypeDefinitionIndex = 9018u;
#pragma pack(push, 1)
class BindingManagerPSOS__u_u_c_u_DisplayClass26_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* OnServerByRegionCode; // 0x10
    ::MiHoYo::SDK::PS::BindingManagerPSOS* u_u_4_u_this; // 0x18
    ::Il2CppObject* OnUserServerList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF1A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUserGameServerList_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_GetUserGameServerList_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF1D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetUserGameServerList>b__0"; using Fn = Fn_m_GetUserGameServerList_b_u_0; };
    ::System::Void m_GetUserGameServerList_b_u_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_U_U_C_U_DISPLAYCLASS26_0_GETUSERGAMESERVERLIST_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_U_U_C_U_DISPLAYCLASS26_0_GETUSERGAMESERVERLIST_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetUserGameServerList_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_GetUserGameServerList_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DF1DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetUserGameServerList>b__1"; using Fn = Fn_m_GetUserGameServerList_b_u_1; };
    ::System::Void m_GetUserGameServerList_b_u_1(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_U_U_C_U_DISPLAYCLASS26_0_GETUSERGAMESERVERLIST_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_U_U_C_U_DISPLAYCLASS26_0_GETUSERGAMESERVERLIST_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetUserGameServerList_b_u_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_GetUserGameServerList_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DF1E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetUserGameServerList>b__2"; using Fn = Fn_m_GetUserGameServerList_b_u_2; };
    ::System::Void m_GetUserGameServerList_b_u_2(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_U_U_C_U_DISPLAYCLASS26_0_GETUSERGAMESERVERLIST_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_U_U_C_U_DISPLAYCLASS26_0_GETUSERGAMESERVERLIST_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindingManagerPSOS__u_u_c_u_DisplayClass26_0) == 0x28, "BindingManagerPSOS__u_u_c_u_DisplayClass26_0 size mismatch");
static_assert(offsetof(BindingManagerPSOS__u_u_c_u_DisplayClass26_0, OnServerByRegionCode) == 0x10, "BindingManagerPSOS__u_u_c_u_DisplayClass26_0.OnServerByRegionCode offset mismatch");
static_assert(offsetof(BindingManagerPSOS__u_u_c_u_DisplayClass26_0, u_u_4_u_this) == 0x18, "BindingManagerPSOS__u_u_c_u_DisplayClass26_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BindingManagerPSOS__u_u_c_u_DisplayClass26_0, OnUserServerList) == 0x20, "BindingManagerPSOS__u_u_c_u_DisplayClass26_0.OnUserServerList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
