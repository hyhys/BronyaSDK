#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/lo/LoginPattern.h"

#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC9E9D0)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_9_OFFSET UNITYSDK_OFFSET(0x1DCA6210)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_10_OFFSET UNITYSDK_OFFSET(0x1DCA63B0)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_11_OFFSET UNITYSDK_OFFSET(0x1DCA66C0)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_0_OFFSET UNITYSDK_OFFSET(0x1DCA6980)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_1_OFFSET UNITYSDK_OFFSET(0x1DCA6A40)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_2_OFFSET UNITYSDK_OFFSET(0x1DCA6B00)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_12_OFFSET UNITYSDK_OFFSET(0x1DCA6B60)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_17_OFFSET UNITYSDK_OFFSET(0x1DCA7080)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_18_OFFSET UNITYSDK_OFFSET(0x1DCA7140)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_19_OFFSET UNITYSDK_OFFSET(0x1DCA71D0)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_20_OFFSET UNITYSDK_OFFSET(0x1DCA7210)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_21_OFFSET UNITYSDK_OFFSET(0x1DCA72D0)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_22_OFFSET UNITYSDK_OFFSET(0x1DCA7360)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_23_OFFSET UNITYSDK_OFFSET(0x1DCA73A0)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_13_OFFSET UNITYSDK_OFFSET(0x1DCA7430)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_15_OFFSET UNITYSDK_OFFSET(0x1DCA74F0)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_3_OFFSET UNITYSDK_OFFSET(0x1DCA7580)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_4_OFFSET UNITYSDK_OFFSET(0x1DCA7640)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_5_OFFSET UNITYSDK_OFFSET(0x1DCA7680)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_6_OFFSET UNITYSDK_OFFSET(0x1DCA7740)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_7_OFFSET UNITYSDK_OFFSET(0x1DCA7BD0)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_8_OFFSET UNITYSDK_OFFSET(0x1DCA7C90)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BindManager__u_u_c_u_DisplayClass36_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9508u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_20 = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_22 = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_18 = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_11 = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::size_t kField_u_u_9_u_19 = 0x38u;
    static constexpr ::std::size_t kField_u_u_9_u_23 = 0x40u;
    static constexpr ::std::size_t kField_model = 0x48u;
    static constexpr ::std::size_t kField_u_u_9_u_17 = 0x50u;
    static constexpr ::std::size_t kField_u_u_9_u_21 = 0x58u;
    static constexpr ::std::size_t kField_index = 0x60u;
    static constexpr ::std::size_t kField_pattern = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC9E9D0u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_9 = 0x1DCA6210u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_10 = 0x1DCA63B0u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_11 = 0x1DCA66C0u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_0 = 0x1DCA6980u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_1 = 0x1DCA6A40u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_2 = 0x1DCA6B00u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_12 = 0x1DCA6B60u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_17 = 0x1DCA7080u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_18 = 0x1DCA7140u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_19 = 0x1DCA71D0u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_20 = 0x1DCA7210u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_21 = 0x1DCA72D0u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_22 = 0x1DCA7360u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_23 = 0x1DCA73A0u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_13 = 0x1DCA7430u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_15 = 0x1DCA74F0u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_3 = 0x1DCA7580u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_4 = 0x1DCA7640u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_5 = 0x1DCA7680u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_6 = 0x1DCA7740u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_7 = 0x1DCA7BD0u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_8 = 0x1DCA7C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManager__u_u_c_u_DisplayClass36_0_TypeDefinitionIndex = 9508u;
#pragma pack(push, 1)
class BindManager__u_u_c_u_DisplayClass36_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_20; // 0x10
    ::System::Action* u_u_9_u_22; // 0x18
    ::System::Action* u_u_9_u_18; // 0x20
    ::Il2CppObject* u_u_9_u_11; // 0x28
    ::MiHoYo::SDK::Win::BindManager* u_u_4_u_this; // 0x30
    ::System::Action* u_u_9_u_19; // 0x38
    ::Il2CppObject* u_u_9_u_23; // 0x40
    ::MiHoYo::SDK::JSONNode* model; // 0x48
    ::System::Action* u_u_9_u_17; // 0x50
    ::System::Action* u_u_9_u_21; // 0x58
    ::System::Int32 index; // 0x60
    ::MiHoYo::SDK::LoginPattern pattern; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC9E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_9 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_9 { static constexpr ::std::uintptr_t rva = 0x1DCA6210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__9"; using Fn = Fn_m_OnCheckAccount_b_u_9; };
    ::System::Void m_OnCheckAccount_b_u_9(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_9_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_9_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_10 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_10 { static constexpr ::std::uintptr_t rva = 0x1DCA63B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__10"; using Fn = Fn_m_OnCheckAccount_b_u_10; };
    ::System::Void m_OnCheckAccount_b_u_10(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_10_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_10_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_11 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_11 { static constexpr ::std::uintptr_t rva = 0x1DCA66C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__11"; using Fn = Fn_m_OnCheckAccount_b_u_11; };
    ::System::Void m_OnCheckAccount_b_u_11(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_11_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_11_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DCA6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__0"; using Fn = Fn_m_OnCheckAccount_b_u_0; };
    ::System::Void m_OnCheckAccount_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DCA6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__1"; using Fn = Fn_m_OnCheckAccount_b_u_1; };
    ::System::Void m_OnCheckAccount_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DCA6B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__2"; using Fn = Fn_m_OnCheckAccount_b_u_2; };
    ::System::Void m_OnCheckAccount_b_u_2(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_12 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_12 { static constexpr ::std::uintptr_t rva = 0x1DCA6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__12"; using Fn = Fn_m_OnCheckAccount_b_u_12; };
    ::System::Void m_OnCheckAccount_b_u_12(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_12_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_12_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_17 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_17 { static constexpr ::std::uintptr_t rva = 0x1DCA7080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__17"; using Fn = Fn_m_OnCheckAccount_b_u_17; };
    ::System::Void m_OnCheckAccount_b_u_17(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_17_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_17_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_18 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_18 { static constexpr ::std::uintptr_t rva = 0x1DCA7140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__18"; using Fn = Fn_m_OnCheckAccount_b_u_18; };
    ::System::Void m_OnCheckAccount_b_u_18(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_18_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_18_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_19 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_19 { static constexpr ::std::uintptr_t rva = 0x1DCA71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__19"; using Fn = Fn_m_OnCheckAccount_b_u_19; };
    ::System::Void m_OnCheckAccount_b_u_19(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_19_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_19_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_20 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_20 { static constexpr ::std::uintptr_t rva = 0x1DCA7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__20"; using Fn = Fn_m_OnCheckAccount_b_u_20; };
    ::System::Void m_OnCheckAccount_b_u_20(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_20_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_20_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_21 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_21 { static constexpr ::std::uintptr_t rva = 0x1DCA72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__21"; using Fn = Fn_m_OnCheckAccount_b_u_21; };
    ::System::Void m_OnCheckAccount_b_u_21(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_21_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_21_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_22 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_22 { static constexpr ::std::uintptr_t rva = 0x1DCA7360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__22"; using Fn = Fn_m_OnCheckAccount_b_u_22; };
    ::System::Void m_OnCheckAccount_b_u_22(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_22_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_22_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_23 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_23 { static constexpr ::std::uintptr_t rva = 0x1DCA73A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__23"; using Fn = Fn_m_OnCheckAccount_b_u_23; };
    ::System::Void m_OnCheckAccount_b_u_23(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_23_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_23_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_13 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_13 { static constexpr ::std::uintptr_t rva = 0x1DCA7430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__13"; using Fn = Fn_m_OnCheckAccount_b_u_13; };
    ::System::Void m_OnCheckAccount_b_u_13(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_13_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_13_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_15 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_15 { static constexpr ::std::uintptr_t rva = 0x1DCA74F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__15"; using Fn = Fn_m_OnCheckAccount_b_u_15; };
    ::System::Void m_OnCheckAccount_b_u_15(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_15_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_15_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DCA7580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__3"; using Fn = Fn_m_OnCheckAccount_b_u_3; };
    ::System::Void m_OnCheckAccount_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_4 = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_4 { static constexpr ::std::uintptr_t rva = 0x1DCA7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__4"; using Fn = Fn_m_OnCheckAccount_b_u_4; };
    ::System::Void m_OnCheckAccount_b_u_4(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_5 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_5 { static constexpr ::std::uintptr_t rva = 0x1DCA7680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__5"; using Fn = Fn_m_OnCheckAccount_b_u_5; };
    ::System::Void m_OnCheckAccount_b_u_5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_5_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_6 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_6 { static constexpr ::std::uintptr_t rva = 0x1DCA7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__6"; using Fn = Fn_m_OnCheckAccount_b_u_6; };
    ::System::Void m_OnCheckAccount_b_u_6(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_6_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_7 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_7 { static constexpr ::std::uintptr_t rva = 0x1DCA7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__7"; using Fn = Fn_m_OnCheckAccount_b_u_7; };
    ::System::Void m_OnCheckAccount_b_u_7(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_7_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_8 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_8 { static constexpr ::std::uintptr_t rva = 0x1DCA7C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__8"; using Fn = Fn_m_OnCheckAccount_b_u_8; };
    ::System::Void m_OnCheckAccount_b_u_8(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_8_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS36_0_ONCHECKACCOUNT_B_8_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManager__u_u_c_u_DisplayClass36_0) == 0x68, "BindManager__u_u_c_u_DisplayClass36_0 size mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass36_0, u_u_9_u_20) == 0x10, "BindManager__u_u_c_u_DisplayClass36_0.u_u_9_u_20 offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass36_0, u_u_9_u_22) == 0x18, "BindManager__u_u_c_u_DisplayClass36_0.u_u_9_u_22 offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass36_0, u_u_9_u_18) == 0x20, "BindManager__u_u_c_u_DisplayClass36_0.u_u_9_u_18 offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass36_0, u_u_9_u_11) == 0x28, "BindManager__u_u_c_u_DisplayClass36_0.u_u_9_u_11 offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass36_0, u_u_4_u_this) == 0x30, "BindManager__u_u_c_u_DisplayClass36_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass36_0, u_u_9_u_19) == 0x38, "BindManager__u_u_c_u_DisplayClass36_0.u_u_9_u_19 offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass36_0, u_u_9_u_23) == 0x40, "BindManager__u_u_c_u_DisplayClass36_0.u_u_9_u_23 offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass36_0, model) == 0x48, "BindManager__u_u_c_u_DisplayClass36_0.model offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass36_0, u_u_9_u_17) == 0x50, "BindManager__u_u_c_u_DisplayClass36_0.u_u_9_u_17 offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass36_0, u_u_9_u_21) == 0x58, "BindManager__u_u_c_u_DisplayClass36_0.u_u_9_u_21 offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass36_0, index) == 0x60, "BindManager__u_u_c_u_DisplayClass36_0.index offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass36_0, pattern) == 0x64, "BindManager__u_u_c_u_DisplayClass36_0.pattern offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
