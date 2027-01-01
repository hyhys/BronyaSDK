#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD8AEC0)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWGRANTPHONEPLUGINUI_B_0_OFFSET UNITYSDK_OFFSET(0x1DD8D660)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWGRANTPHONEPLUGINUI_B_1_OFFSET UNITYSDK_OFFSET(0x1DD8D680)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWGRANTPHONEPLUGINUI_B_2_OFFSET UNITYSDK_OFFSET(0x1DD8D6C0)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWGRANTPHONEPLUGINUI_B_3_OFFSET UNITYSDK_OFFSET(0x1DD8D980)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWGRANTPHONEPLUGINUI_B_4_OFFSET UNITYSDK_OFFSET(0x1DD8D9C0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct RealNameManager__u_u_c_u_DisplayClass34_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9475u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_getCaptchaAction = 0x18u;
    static constexpr ::std::size_t kField_verifyAction = 0x20u;
    static constexpr ::std::size_t kField_account = 0x28u;
    static constexpr ::std::size_t kField_isShowRedirect = 0x30u;
    static constexpr ::std::size_t kField_isShowOtherVerify = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD8AEC0u;
    static constexpr ::std::uintptr_t kRva_m_ShowGrantPhonePluginUI_b_u_0 = 0x1DD8D660u;
    static constexpr ::std::uintptr_t kRva_m_ShowGrantPhonePluginUI_b_u_1 = 0x1DD8D680u;
    static constexpr ::std::uintptr_t kRva_m_ShowGrantPhonePluginUI_b_u_2 = 0x1DD8D6C0u;
    static constexpr ::std::uintptr_t kRva_m_ShowGrantPhonePluginUI_b_u_3 = 0x1DD8D980u;
    static constexpr ::std::uintptr_t kRva_m_ShowGrantPhonePluginUI_b_u_4 = 0x1DD8D9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealNameManager__u_u_c_u_DisplayClass34_0_TypeDefinitionIndex = 9475u;
#pragma pack(push, 1)
class RealNameManager__u_u_c_u_DisplayClass34_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Win::RealNameManager* u_u_4_u_this; // 0x10
    ::System::Action* getCaptchaAction; // 0x18
    ::Il2CppObject* verifyAction; // 0x20
    ::MiHoYo::SDK::AccountModel* account; // 0x28
    ::System::Boolean isShowRedirect; // 0x30
    ::System::Boolean isShowOtherVerify; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD8AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowGrantPhonePluginUI_b_u_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowGrantPhonePluginUI_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD8D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGrantPhonePluginUI>b__0"; using Fn = Fn_m_ShowGrantPhonePluginUI_b_u_0; };
    ::System::Void m_ShowGrantPhonePluginUI_b_u_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWGRANTPHONEPLUGINUI_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWGRANTPHONEPLUGINUI_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowGrantPhonePluginUI_b_u_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowGrantPhonePluginUI_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DD8D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGrantPhonePluginUI>b__1"; using Fn = Fn_m_ShowGrantPhonePluginUI_b_u_1; };
    ::System::Void m_ShowGrantPhonePluginUI_b_u_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWGRANTPHONEPLUGINUI_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWGRANTPHONEPLUGINUI_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowGrantPhonePluginUI_b_u_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowGrantPhonePluginUI_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DD8D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGrantPhonePluginUI>b__2"; using Fn = Fn_m_ShowGrantPhonePluginUI_b_u_2; };
    ::System::Void m_ShowGrantPhonePluginUI_b_u_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWGRANTPHONEPLUGINUI_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWGRANTPHONEPLUGINUI_B_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowGrantPhonePluginUI_b_u_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowGrantPhonePluginUI_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DD8D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGrantPhonePluginUI>b__3"; using Fn = Fn_m_ShowGrantPhonePluginUI_b_u_3; };
    ::System::Void m_ShowGrantPhonePluginUI_b_u_3(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWGRANTPHONEPLUGINUI_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWGRANTPHONEPLUGINUI_B_3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowGrantPhonePluginUI_b_u_4 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowGrantPhonePluginUI_b_u_4 { static constexpr ::std::uintptr_t rva = 0x1DD8D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGrantPhonePluginUI>b__4"; using Fn = Fn_m_ShowGrantPhonePluginUI_b_u_4; };
    ::System::Void m_ShowGrantPhonePluginUI_b_u_4(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWGRANTPHONEPLUGINUI_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWGRANTPHONEPLUGINUI_B_4_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealNameManager__u_u_c_u_DisplayClass34_0) == 0x38, "RealNameManager__u_u_c_u_DisplayClass34_0 size mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass34_0, u_u_4_u_this) == 0x10, "RealNameManager__u_u_c_u_DisplayClass34_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass34_0, getCaptchaAction) == 0x18, "RealNameManager__u_u_c_u_DisplayClass34_0.getCaptchaAction offset mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass34_0, verifyAction) == 0x20, "RealNameManager__u_u_c_u_DisplayClass34_0.verifyAction offset mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass34_0, account) == 0x28, "RealNameManager__u_u_c_u_DisplayClass34_0.account offset mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass34_0, isShowRedirect) == 0x30, "RealNameManager__u_u_c_u_DisplayClass34_0.isShowRedirect offset mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass34_0, isShowOtherVerify) == 0x31, "RealNameManager__u_u_c_u_DisplayClass34_0.isShowOtherVerify offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
