#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_REACTIVATEACCOUNTMANAGER_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD85C20)
#define MIHOYO_SDK_WIN_REACTIVATEACCOUNTMANAGER_U_U_C_U_DISPLAYCLASS1_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DD85E00)
#define MIHOYO_SDK_WIN_REACTIVATEACCOUNTMANAGER_U_U_C_U_DISPLAYCLASS1_0_SHOW_B_1_OFFSET UNITYSDK_OFFSET(0x1DD85E30)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct ReactivateAccountManager__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9412u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_submitAction = 0x10u;
    static constexpr ::std::size_t kField_closeAction = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD85C20u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DD85E00u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_1 = 0x1DD85E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReactivateAccountManager__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 9412u;
#pragma pack(push, 1)
class ReactivateAccountManager__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* submitAction; // 0x10
    ::Il2CppObject* closeAction; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD85C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REACTIVATEACCOUNTMANAGER_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REACTIVATEACCOUNTMANAGER_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD85E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REACTIVATEACCOUNTMANAGER_U_U_C_U_DISPLAYCLASS1_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REACTIVATEACCOUNTMANAGER_U_U_C_U_DISPLAYCLASS1_0_SHOW_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DD85E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__1"; using Fn = Fn_m_Show_b_u_1; };
    ::System::Void m_Show_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REACTIVATEACCOUNTMANAGER_U_U_C_U_DISPLAYCLASS1_0_SHOW_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REACTIVATEACCOUNTMANAGER_U_U_C_U_DISPLAYCLASS1_0_SHOW_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReactivateAccountManager__u_u_c_u_DisplayClass1_0) == 0x20, "ReactivateAccountManager__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(ReactivateAccountManager__u_u_c_u_DisplayClass1_0, submitAction) == 0x10, "ReactivateAccountManager__u_u_c_u_DisplayClass1_0.submitAction offset mismatch");
static_assert(offsetof(ReactivateAccountManager__u_u_c_u_DisplayClass1_0, closeAction) == 0x18, "ReactivateAccountManager__u_u_c_u_DisplayClass1_0.closeAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
