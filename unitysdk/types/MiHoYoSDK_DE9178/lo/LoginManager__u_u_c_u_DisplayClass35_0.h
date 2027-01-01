#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/di/DialogType.h"

#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD0E560)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWQRCODELOGINPLUGINUI_B_0_OFFSET UNITYSDK_OFFSET(0x1DD24750)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWQRCODELOGINPLUGINUI_B_1_OFFSET UNITYSDK_OFFSET(0x1DD24790)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWQRCODELOGINPLUGINUI_B_2_OFFSET UNITYSDK_OFFSET(0x1DD247E0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWQRCODELOGINPLUGINUI_B_3_OFFSET UNITYSDK_OFFSET(0x1DD24800)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWQRCODELOGINPLUGINUI_B_4_OFFSET UNITYSDK_OFFSET(0x1DD24820)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct LoginManager__u_u_c_u_DisplayClass35_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9568u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_type = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD0E560u;
    static constexpr ::std::uintptr_t kRva_m_ShowQRCodeLoginPluginUI_b_u_0 = 0x1DD24750u;
    static constexpr ::std::uintptr_t kRva_m_ShowQRCodeLoginPluginUI_b_u_1 = 0x1DD24790u;
    static constexpr ::std::uintptr_t kRva_m_ShowQRCodeLoginPluginUI_b_u_2 = 0x1DD247E0u;
    static constexpr ::std::uintptr_t kRva_m_ShowQRCodeLoginPluginUI_b_u_3 = 0x1DD24800u;
    static constexpr ::std::uintptr_t kRva_m_ShowQRCodeLoginPluginUI_b_u_4 = 0x1DD24820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_u_DisplayClass35_0_TypeDefinitionIndex = 9568u;
#pragma pack(push, 1)
class LoginManager__u_u_c_u_DisplayClass35_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Win::LoginManager* u_u_4_u_this; // 0x10
    ::MiHoYo::SDK::DialogType type; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD0E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowQRCodeLoginPluginUI_b_u_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowQRCodeLoginPluginUI_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD24750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowQRCodeLoginPluginUI>b__0"; using Fn = Fn_m_ShowQRCodeLoginPluginUI_b_u_0; };
    ::System::Void m_ShowQRCodeLoginPluginUI_b_u_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWQRCODELOGINPLUGINUI_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWQRCODELOGINPLUGINUI_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowQRCodeLoginPluginUI_b_u_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowQRCodeLoginPluginUI_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DD24790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowQRCodeLoginPluginUI>b__1"; using Fn = Fn_m_ShowQRCodeLoginPluginUI_b_u_1; };
    ::System::Void m_ShowQRCodeLoginPluginUI_b_u_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWQRCODELOGINPLUGINUI_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWQRCODELOGINPLUGINUI_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowQRCodeLoginPluginUI_b_u_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowQRCodeLoginPluginUI_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DD247E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowQRCodeLoginPluginUI>b__2"; using Fn = Fn_m_ShowQRCodeLoginPluginUI_b_u_2; };
    ::System::Void m_ShowQRCodeLoginPluginUI_b_u_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWQRCODELOGINPLUGINUI_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWQRCODELOGINPLUGINUI_B_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowQRCodeLoginPluginUI_b_u_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowQRCodeLoginPluginUI_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DD24800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowQRCodeLoginPluginUI>b__3"; using Fn = Fn_m_ShowQRCodeLoginPluginUI_b_u_3; };
    ::System::Void m_ShowQRCodeLoginPluginUI_b_u_3(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWQRCODELOGINPLUGINUI_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWQRCODELOGINPLUGINUI_B_3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowQRCodeLoginPluginUI_b_u_4 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowQRCodeLoginPluginUI_b_u_4 { static constexpr ::std::uintptr_t rva = 0x1DD24820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowQRCodeLoginPluginUI>b__4"; using Fn = Fn_m_ShowQRCodeLoginPluginUI_b_u_4; };
    ::System::Void m_ShowQRCodeLoginPluginUI_b_u_4(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWQRCODELOGINPLUGINUI_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS35_0_SHOWQRCODELOGINPLUGINUI_B_4_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c_u_DisplayClass35_0) == 0x20, "LoginManager__u_u_c_u_DisplayClass35_0 size mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass35_0, u_u_4_u_this) == 0x10, "LoginManager__u_u_c_u_DisplayClass35_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass35_0, type) == 0x18, "LoginManager__u_u_c_u_DisplayClass35_0.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
