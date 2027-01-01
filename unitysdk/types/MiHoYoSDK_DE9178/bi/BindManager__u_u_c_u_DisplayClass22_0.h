#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC9BE80)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS22_0_SHOWBINDMAILPLUGINUI_B_0_OFFSET UNITYSDK_OFFSET(0x1DCA48C0)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS22_0_SHOWBINDMAILPLUGINUI_B_1_OFFSET UNITYSDK_OFFSET(0x1DCA4910)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS22_0_SHOWBINDMAILPLUGINUI_B_2_OFFSET UNITYSDK_OFFSET(0x1DCA49C0)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS22_0_SHOWBINDMAILPLUGINUI_B_3_OFFSET UNITYSDK_OFFSET(0x1DCA4C90)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BindManager__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9503u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_userData = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_ticket = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC9BE80u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindMailPluginUI_b_u_0 = 0x1DCA48C0u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindMailPluginUI_b_u_1 = 0x1DCA4910u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindMailPluginUI_b_u_2 = 0x1DCA49C0u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindMailPluginUI_b_u_3 = 0x1DCA4C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManager__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 9503u;
#pragma pack(push, 1)
class BindManager__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::AccountModel* userData; // 0x10
    ::MiHoYo::SDK::Win::BindManager* u_u_4_u_this; // 0x18
    ::System::String* ticket; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC9BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowBindMailPluginUI_b_u_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowBindMailPluginUI_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DCA48C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindMailPluginUI>b__0"; using Fn = Fn_m_ShowBindMailPluginUI_b_u_0; };
    ::System::Void m_ShowBindMailPluginUI_b_u_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS22_0_SHOWBINDMAILPLUGINUI_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS22_0_SHOWBINDMAILPLUGINUI_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowBindMailPluginUI_b_u_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowBindMailPluginUI_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DCA4910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindMailPluginUI>b__1"; using Fn = Fn_m_ShowBindMailPluginUI_b_u_1; };
    ::System::Void m_ShowBindMailPluginUI_b_u_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS22_0_SHOWBINDMAILPLUGINUI_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS22_0_SHOWBINDMAILPLUGINUI_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowBindMailPluginUI_b_u_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowBindMailPluginUI_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DCA49C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindMailPluginUI>b__2"; using Fn = Fn_m_ShowBindMailPluginUI_b_u_2; };
    ::System::Void m_ShowBindMailPluginUI_b_u_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS22_0_SHOWBINDMAILPLUGINUI_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS22_0_SHOWBINDMAILPLUGINUI_B_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowBindMailPluginUI_b_u_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowBindMailPluginUI_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DCA4C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindMailPluginUI>b__3"; using Fn = Fn_m_ShowBindMailPluginUI_b_u_3; };
    ::System::Void m_ShowBindMailPluginUI_b_u_3(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS22_0_SHOWBINDMAILPLUGINUI_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS22_0_SHOWBINDMAILPLUGINUI_B_3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManager__u_u_c_u_DisplayClass22_0) == 0x28, "BindManager__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass22_0, userData) == 0x10, "BindManager__u_u_c_u_DisplayClass22_0.userData offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass22_0, u_u_4_u_this) == 0x18, "BindManager__u_u_c_u_DisplayClass22_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass22_0, ticket) == 0x20, "BindManager__u_u_c_u_DisplayClass22_0.ticket offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
