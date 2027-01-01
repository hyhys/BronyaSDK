#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/lo/LoginPattern.h"

#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD189B0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_9_OFFSET UNITYSDK_OFFSET(0x1DD2EBA0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_10_OFFSET UNITYSDK_OFFSET(0x1DD2EE20)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_11_OFFSET UNITYSDK_OFFSET(0x1DD2F130)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_0_OFFSET UNITYSDK_OFFSET(0x1DD2F680)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_1_OFFSET UNITYSDK_OFFSET(0x1DD2F7A0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_2_OFFSET UNITYSDK_OFFSET(0x1DD2F8C0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_12_OFFSET UNITYSDK_OFFSET(0x1DD2F920)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_13_OFFSET UNITYSDK_OFFSET(0x1DD2F960)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_18_OFFSET UNITYSDK_OFFSET(0x1DD2FE80)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_19_OFFSET UNITYSDK_OFFSET(0x1DD2FEF0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_20_OFFSET UNITYSDK_OFFSET(0x1DD2FF80)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_21_OFFSET UNITYSDK_OFFSET(0x1DD2FFC0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_22_OFFSET UNITYSDK_OFFSET(0x1DD30030)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_23_OFFSET UNITYSDK_OFFSET(0x1DD300C0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_24_OFFSET UNITYSDK_OFFSET(0x1DD30100)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_14_OFFSET UNITYSDK_OFFSET(0x1DD30190)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_16_OFFSET UNITYSDK_OFFSET(0x1DD30200)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_3_OFFSET UNITYSDK_OFFSET(0x1DD30290)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_4_OFFSET UNITYSDK_OFFSET(0x1DD303B0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_5_OFFSET UNITYSDK_OFFSET(0x1DD303F0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_6_OFFSET UNITYSDK_OFFSET(0x1DD30510)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_7_OFFSET UNITYSDK_OFFSET(0x1DD309A0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_8_OFFSET UNITYSDK_OFFSET(0x1DD30AC0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct LoginManager__u_u_c_u_DisplayClass88_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9581u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_21 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_20 = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_19 = 0x28u;
    static constexpr ::std::size_t kField_u_u_9_u_23 = 0x30u;
    static constexpr ::std::size_t kField_u_u_9_u_18 = 0x38u;
    static constexpr ::std::size_t kField_model = 0x40u;
    static constexpr ::std::size_t kField_u_u_9_u_11 = 0x48u;
    static constexpr ::std::size_t kField_u_u_9_u_24 = 0x50u;
    static constexpr ::std::size_t kField_u_u_9_u_22 = 0x58u;
    static constexpr ::std::size_t kField_pattern = 0x60u;
    static constexpr ::std::size_t kField_index = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD189B0u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_9 = 0x1DD2EBA0u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_10 = 0x1DD2EE20u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_11 = 0x1DD2F130u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_0 = 0x1DD2F680u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_1 = 0x1DD2F7A0u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_2 = 0x1DD2F8C0u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_12 = 0x1DD2F920u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_13 = 0x1DD2F960u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_18 = 0x1DD2FE80u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_19 = 0x1DD2FEF0u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_20 = 0x1DD2FF80u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_21 = 0x1DD2FFC0u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_22 = 0x1DD30030u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_23 = 0x1DD300C0u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_24 = 0x1DD30100u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_14 = 0x1DD30190u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_16 = 0x1DD30200u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_3 = 0x1DD30290u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_4 = 0x1DD303B0u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_5 = 0x1DD303F0u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_6 = 0x1DD30510u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_7 = 0x1DD309A0u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_8 = 0x1DD30AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_u_DisplayClass88_0_TypeDefinitionIndex = 9581u;
#pragma pack(push, 1)
class LoginManager__u_u_c_u_DisplayClass88_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_21; // 0x10
    ::MiHoYo::SDK::Win::LoginManager* u_u_4_u_this; // 0x18
    ::System::Action* u_u_9_u_20; // 0x20
    ::System::Action* u_u_9_u_19; // 0x28
    ::System::Action* u_u_9_u_23; // 0x30
    ::System::Action* u_u_9_u_18; // 0x38
    ::MiHoYo::SDK::JSONNode* model; // 0x40
    ::Il2CppObject* u_u_9_u_11; // 0x48
    ::Il2CppObject* u_u_9_u_24; // 0x50
    ::System::Action* u_u_9_u_22; // 0x58
    ::MiHoYo::SDK::LoginPattern pattern; // 0x60
    ::System::Int32 index; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD189B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_9 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_9 { static constexpr ::std::uintptr_t rva = 0x1DD2EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__9"; using Fn = Fn_m_OnCheckAccount_b_u_9; };
    ::System::Void m_OnCheckAccount_b_u_9(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_9_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_9_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_10 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_10 { static constexpr ::std::uintptr_t rva = 0x1DD2EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__10"; using Fn = Fn_m_OnCheckAccount_b_u_10; };
    ::System::Void m_OnCheckAccount_b_u_10(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_10_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_10_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_11 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_11 { static constexpr ::std::uintptr_t rva = 0x1DD2F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__11"; using Fn = Fn_m_OnCheckAccount_b_u_11; };
    ::System::Void m_OnCheckAccount_b_u_11(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_11_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_11_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD2F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__0"; using Fn = Fn_m_OnCheckAccount_b_u_0; };
    ::System::Void m_OnCheckAccount_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DD2F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__1"; using Fn = Fn_m_OnCheckAccount_b_u_1; };
    ::System::Void m_OnCheckAccount_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DD2F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__2"; using Fn = Fn_m_OnCheckAccount_b_u_2; };
    ::System::Void m_OnCheckAccount_b_u_2(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_12 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_12 { static constexpr ::std::uintptr_t rva = 0x1DD2F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__12"; using Fn = Fn_m_OnCheckAccount_b_u_12; };
    ::System::Void m_OnCheckAccount_b_u_12(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_12_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_12_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_13 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_13 { static constexpr ::std::uintptr_t rva = 0x1DD2F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__13"; using Fn = Fn_m_OnCheckAccount_b_u_13; };
    ::System::Void m_OnCheckAccount_b_u_13(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_13_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_13_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_18 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_18 { static constexpr ::std::uintptr_t rva = 0x1DD2FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__18"; using Fn = Fn_m_OnCheckAccount_b_u_18; };
    ::System::Void m_OnCheckAccount_b_u_18(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_18_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_18_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_19 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_19 { static constexpr ::std::uintptr_t rva = 0x1DD2FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__19"; using Fn = Fn_m_OnCheckAccount_b_u_19; };
    ::System::Void m_OnCheckAccount_b_u_19(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_19_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_19_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_20 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_20 { static constexpr ::std::uintptr_t rva = 0x1DD2FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__20"; using Fn = Fn_m_OnCheckAccount_b_u_20; };
    ::System::Void m_OnCheckAccount_b_u_20(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_20_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_20_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_21 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_21 { static constexpr ::std::uintptr_t rva = 0x1DD2FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__21"; using Fn = Fn_m_OnCheckAccount_b_u_21; };
    ::System::Void m_OnCheckAccount_b_u_21(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_21_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_21_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_22 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_22 { static constexpr ::std::uintptr_t rva = 0x1DD30030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__22"; using Fn = Fn_m_OnCheckAccount_b_u_22; };
    ::System::Void m_OnCheckAccount_b_u_22(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_22_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_22_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_23 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_23 { static constexpr ::std::uintptr_t rva = 0x1DD300C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__23"; using Fn = Fn_m_OnCheckAccount_b_u_23; };
    ::System::Void m_OnCheckAccount_b_u_23(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_23_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_23_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_24 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_24 { static constexpr ::std::uintptr_t rva = 0x1DD30100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__24"; using Fn = Fn_m_OnCheckAccount_b_u_24; };
    ::System::Void m_OnCheckAccount_b_u_24(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_24_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_24_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_14 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_14 { static constexpr ::std::uintptr_t rva = 0x1DD30190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__14"; using Fn = Fn_m_OnCheckAccount_b_u_14; };
    ::System::Void m_OnCheckAccount_b_u_14(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_14_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_14_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_16 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_16 { static constexpr ::std::uintptr_t rva = 0x1DD30200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__16"; using Fn = Fn_m_OnCheckAccount_b_u_16; };
    ::System::Void m_OnCheckAccount_b_u_16(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_16_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_16_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DD30290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__3"; using Fn = Fn_m_OnCheckAccount_b_u_3; };
    ::System::Void m_OnCheckAccount_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_4 = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_4 { static constexpr ::std::uintptr_t rva = 0x1DD303B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__4"; using Fn = Fn_m_OnCheckAccount_b_u_4; };
    ::System::Void m_OnCheckAccount_b_u_4(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_5 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_5 { static constexpr ::std::uintptr_t rva = 0x1DD303F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__5"; using Fn = Fn_m_OnCheckAccount_b_u_5; };
    ::System::Void m_OnCheckAccount_b_u_5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_5_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_6 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_6 { static constexpr ::std::uintptr_t rva = 0x1DD30510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__6"; using Fn = Fn_m_OnCheckAccount_b_u_6; };
    ::System::Void m_OnCheckAccount_b_u_6(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_6_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_7 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_7 { static constexpr ::std::uintptr_t rva = 0x1DD309A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__7"; using Fn = Fn_m_OnCheckAccount_b_u_7; };
    ::System::Void m_OnCheckAccount_b_u_7(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_7_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_8 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_8 { static constexpr ::std::uintptr_t rva = 0x1DD30AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__8"; using Fn = Fn_m_OnCheckAccount_b_u_8; };
    ::System::Void m_OnCheckAccount_b_u_8(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_8_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_0_ONCHECKACCOUNT_B_8_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c_u_DisplayClass88_0) == 0x68, "LoginManager__u_u_c_u_DisplayClass88_0 size mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass88_0, u_u_9_u_21) == 0x10, "LoginManager__u_u_c_u_DisplayClass88_0.u_u_9_u_21 offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass88_0, u_u_4_u_this) == 0x18, "LoginManager__u_u_c_u_DisplayClass88_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass88_0, u_u_9_u_20) == 0x20, "LoginManager__u_u_c_u_DisplayClass88_0.u_u_9_u_20 offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass88_0, u_u_9_u_19) == 0x28, "LoginManager__u_u_c_u_DisplayClass88_0.u_u_9_u_19 offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass88_0, u_u_9_u_23) == 0x30, "LoginManager__u_u_c_u_DisplayClass88_0.u_u_9_u_23 offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass88_0, u_u_9_u_18) == 0x38, "LoginManager__u_u_c_u_DisplayClass88_0.u_u_9_u_18 offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass88_0, model) == 0x40, "LoginManager__u_u_c_u_DisplayClass88_0.model offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass88_0, u_u_9_u_11) == 0x48, "LoginManager__u_u_c_u_DisplayClass88_0.u_u_9_u_11 offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass88_0, u_u_9_u_24) == 0x50, "LoginManager__u_u_c_u_DisplayClass88_0.u_u_9_u_24 offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass88_0, u_u_9_u_22) == 0x58, "LoginManager__u_u_c_u_DisplayClass88_0.u_u_9_u_22 offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass88_0, pattern) == 0x60, "LoginManager__u_u_c_u_DisplayClass88_0.pattern offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass88_0, index) == 0x64, "LoginManager__u_u_c_u_DisplayClass88_0.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
