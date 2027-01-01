#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF38210)
#define MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DF3AD60)
#define MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_SHOW_B_1_OFFSET UNITYSDK_OFFSET(0x1DF3AF00)
#define MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_SHOW_B_2_OFFSET UNITYSDK_OFFSET(0x1DF3AF50)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct PSAccountInfoDialog__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9052u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_psnAccountName = 0x10u;
    static constexpr ::std::size_t kField_userGameInfoList = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x20u;
    static constexpr ::std::size_t kField_currentZone = 0x28u;
    static constexpr ::std::size_t kField_hoyoAccountName = 0x30u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF38210u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DF3AD60u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_1 = 0x1DF3AF00u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_2 = 0x1DF3AF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PSAccountInfoDialog__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 9052u;
#pragma pack(push, 1)
class PSAccountInfoDialog__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::System::String* psnAccountName; // 0x10
    ::Il2CppList<::MiHoYo::SDK::PS::UserGameServerInfo*>* userGameInfoList; // 0x18
    ::Il2CppObject* u_u_9_u_1; // 0x20
    ::System::String* currentZone; // 0x28
    ::System::String* hoyoAccountName; // 0x30
    ::Il2CppObject* u_u_9_u_2; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF38210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PS::PSAccountInfoDialog*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF3AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::PS::PSAccountInfoDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PS::PSAccountInfoDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Show_b_u_1 = ::System::Boolean (*)(void*, ::MiHoYo::SDK::PS::UserGameServerInfo*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DF3AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__1"; using Fn = Fn_m_Show_b_u_1; };
    ::System::Boolean m_Show_b_u_1(::MiHoYo::SDK::PS::UserGameServerInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_SHOW_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::PS::UserGameServerInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_SHOW_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Show_b_u_2 = ::System::Boolean (*)(void*, ::MiHoYo::SDK::PS::UserGameServerInfo*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DF3AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__2"; using Fn = Fn_m_Show_b_u_2; };
    ::System::Boolean m_Show_b_u_2(::MiHoYo::SDK::PS::UserGameServerInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_SHOW_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::PS::UserGameServerInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_SHOW_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PSAccountInfoDialog__u_u_c_u_DisplayClass27_0) == 0x40, "PSAccountInfoDialog__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(PSAccountInfoDialog__u_u_c_u_DisplayClass27_0, psnAccountName) == 0x10, "PSAccountInfoDialog__u_u_c_u_DisplayClass27_0.psnAccountName offset mismatch");
static_assert(offsetof(PSAccountInfoDialog__u_u_c_u_DisplayClass27_0, userGameInfoList) == 0x18, "PSAccountInfoDialog__u_u_c_u_DisplayClass27_0.userGameInfoList offset mismatch");
static_assert(offsetof(PSAccountInfoDialog__u_u_c_u_DisplayClass27_0, u_u_9_u_1) == 0x20, "PSAccountInfoDialog__u_u_c_u_DisplayClass27_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(PSAccountInfoDialog__u_u_c_u_DisplayClass27_0, currentZone) == 0x28, "PSAccountInfoDialog__u_u_c_u_DisplayClass27_0.currentZone offset mismatch");
static_assert(offsetof(PSAccountInfoDialog__u_u_c_u_DisplayClass27_0, hoyoAccountName) == 0x30, "PSAccountInfoDialog__u_u_c_u_DisplayClass27_0.hoyoAccountName offset mismatch");
static_assert(offsetof(PSAccountInfoDialog__u_u_c_u_DisplayClass27_0, u_u_9_u_2) == 0x38, "PSAccountInfoDialog__u_u_c_u_DisplayClass27_0.u_u_9_u_2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
