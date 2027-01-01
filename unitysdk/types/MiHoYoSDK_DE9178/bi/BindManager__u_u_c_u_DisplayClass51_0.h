#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCA7EF0)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS51_0_SHOWOVERSEAGUESTBINDMAILPLUGINUI_B_0_OFFSET UNITYSDK_OFFSET(0x1DCA7F00)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS51_0_SHOWOVERSEAGUESTBINDMAILPLUGINUI_B_1_OFFSET UNITYSDK_OFFSET(0x1DCA8020)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS51_0_SHOWOVERSEAGUESTBINDMAILPLUGINUI_B_2_OFFSET UNITYSDK_OFFSET(0x1DCA8140)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS51_0_SHOWOVERSEAGUESTBINDMAILPLUGINUI_B_3_OFFSET UNITYSDK_OFFSET(0x1DCA8160)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BindManager__u_u_c_u_DisplayClass51_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9511u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_strUIName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCA7EF0u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGuestBindMailPluginUI_b_u_0 = 0x1DCA7F00u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGuestBindMailPluginUI_b_u_1 = 0x1DCA8020u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGuestBindMailPluginUI_b_u_2 = 0x1DCA8140u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGuestBindMailPluginUI_b_u_3 = 0x1DCA8160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManager__u_u_c_u_DisplayClass51_0_TypeDefinitionIndex = 9511u;
#pragma pack(push, 1)
class BindManager__u_u_c_u_DisplayClass51_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Win::BindManager* u_u_4_u_this; // 0x10
    ::System::String* strUIName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCA7EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowOverseaGuestBindMailPluginUI_b_u_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGuestBindMailPluginUI_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DCA7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGuestBindMailPluginUI>b__0"; using Fn = Fn_m_ShowOverseaGuestBindMailPluginUI_b_u_0; };
    ::System::Void m_ShowOverseaGuestBindMailPluginUI_b_u_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS51_0_SHOWOVERSEAGUESTBINDMAILPLUGINUI_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS51_0_SHOWOVERSEAGUESTBINDMAILPLUGINUI_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOverseaGuestBindMailPluginUI_b_u_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGuestBindMailPluginUI_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DCA8020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGuestBindMailPluginUI>b__1"; using Fn = Fn_m_ShowOverseaGuestBindMailPluginUI_b_u_1; };
    ::System::Void m_ShowOverseaGuestBindMailPluginUI_b_u_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS51_0_SHOWOVERSEAGUESTBINDMAILPLUGINUI_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS51_0_SHOWOVERSEAGUESTBINDMAILPLUGINUI_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOverseaGuestBindMailPluginUI_b_u_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGuestBindMailPluginUI_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DCA8140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGuestBindMailPluginUI>b__2"; using Fn = Fn_m_ShowOverseaGuestBindMailPluginUI_b_u_2; };
    ::System::Void m_ShowOverseaGuestBindMailPluginUI_b_u_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS51_0_SHOWOVERSEAGUESTBINDMAILPLUGINUI_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS51_0_SHOWOVERSEAGUESTBINDMAILPLUGINUI_B_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOverseaGuestBindMailPluginUI_b_u_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGuestBindMailPluginUI_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DCA8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGuestBindMailPluginUI>b__3"; using Fn = Fn_m_ShowOverseaGuestBindMailPluginUI_b_u_3; };
    ::System::Void m_ShowOverseaGuestBindMailPluginUI_b_u_3(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS51_0_SHOWOVERSEAGUESTBINDMAILPLUGINUI_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS51_0_SHOWOVERSEAGUESTBINDMAILPLUGINUI_B_3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManager__u_u_c_u_DisplayClass51_0) == 0x20, "BindManager__u_u_c_u_DisplayClass51_0 size mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass51_0, u_u_4_u_this) == 0x10, "BindManager__u_u_c_u_DisplayClass51_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass51_0, strUIName) == 0x18, "BindManager__u_u_c_u_DisplayClass51_0.strUIName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
