#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC9B620)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_0_SHOWOVERSEAVERIFYPHONEPLUGINUI_B_0_OFFSET UNITYSDK_OFFSET(0x1DCA3210)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_0_SHOWOVERSEAVERIFYPHONEPLUGINUI_B_1_OFFSET UNITYSDK_OFFSET(0x1DCA3260)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_0_SHOWOVERSEAVERIFYPHONEPLUGINUI_B_2_OFFSET UNITYSDK_OFFSET(0x1DCA3310)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_0_SHOWOVERSEAVERIFYPHONEPLUGINUI_B_3_OFFSET UNITYSDK_OFFSET(0x1DCA3450)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_0_SHOWOVERSEAVERIFYPHONEPLUGINUI_B_5_OFFSET UNITYSDK_OFFSET(0x1DCA38F0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BindManager__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9499u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_userData = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_5 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC9B620u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaVerifyPhonePluginUI_b_u_0 = 0x1DCA3210u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaVerifyPhonePluginUI_b_u_1 = 0x1DCA3260u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaVerifyPhonePluginUI_b_u_2 = 0x1DCA3310u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaVerifyPhonePluginUI_b_u_3 = 0x1DCA3450u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaVerifyPhonePluginUI_b_u_5 = 0x1DCA38F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManager__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 9499u;
#pragma pack(push, 1)
class BindManager__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::AccountModel* userData; // 0x10
    ::MiHoYo::SDK::Win::BindManager* u_u_4_u_this; // 0x18
    ::Il2CppObject* u_u_9_u_5; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC9B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowOverseaVerifyPhonePluginUI_b_u_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaVerifyPhonePluginUI_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DCA3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaVerifyPhonePluginUI>b__0"; using Fn = Fn_m_ShowOverseaVerifyPhonePluginUI_b_u_0; };
    ::System::Void m_ShowOverseaVerifyPhonePluginUI_b_u_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_0_SHOWOVERSEAVERIFYPHONEPLUGINUI_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_0_SHOWOVERSEAVERIFYPHONEPLUGINUI_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOverseaVerifyPhonePluginUI_b_u_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaVerifyPhonePluginUI_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DCA3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaVerifyPhonePluginUI>b__1"; using Fn = Fn_m_ShowOverseaVerifyPhonePluginUI_b_u_1; };
    ::System::Void m_ShowOverseaVerifyPhonePluginUI_b_u_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_0_SHOWOVERSEAVERIFYPHONEPLUGINUI_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_0_SHOWOVERSEAVERIFYPHONEPLUGINUI_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOverseaVerifyPhonePluginUI_b_u_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaVerifyPhonePluginUI_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DCA3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaVerifyPhonePluginUI>b__2"; using Fn = Fn_m_ShowOverseaVerifyPhonePluginUI_b_u_2; };
    ::System::Void m_ShowOverseaVerifyPhonePluginUI_b_u_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_0_SHOWOVERSEAVERIFYPHONEPLUGINUI_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_0_SHOWOVERSEAVERIFYPHONEPLUGINUI_B_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOverseaVerifyPhonePluginUI_b_u_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaVerifyPhonePluginUI_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DCA3450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaVerifyPhonePluginUI>b__3"; using Fn = Fn_m_ShowOverseaVerifyPhonePluginUI_b_u_3; };
    ::System::Void m_ShowOverseaVerifyPhonePluginUI_b_u_3(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_0_SHOWOVERSEAVERIFYPHONEPLUGINUI_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_0_SHOWOVERSEAVERIFYPHONEPLUGINUI_B_3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOverseaVerifyPhonePluginUI_b_u_5 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaVerifyPhonePluginUI_b_u_5 { static constexpr ::std::uintptr_t rva = 0x1DCA38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaVerifyPhonePluginUI>b__5"; using Fn = Fn_m_ShowOverseaVerifyPhonePluginUI_b_u_5; };
    ::System::Void m_ShowOverseaVerifyPhonePluginUI_b_u_5(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_0_SHOWOVERSEAVERIFYPHONEPLUGINUI_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS18_0_SHOWOVERSEAVERIFYPHONEPLUGINUI_B_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManager__u_u_c_u_DisplayClass18_0) == 0x28, "BindManager__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass18_0, userData) == 0x10, "BindManager__u_u_c_u_DisplayClass18_0.userData offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass18_0, u_u_4_u_this) == 0x18, "BindManager__u_u_c_u_DisplayClass18_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass18_0, u_u_9_u_5) == 0x20, "BindManager__u_u_c_u_DisplayClass18_0.u_u_9_u_5 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
