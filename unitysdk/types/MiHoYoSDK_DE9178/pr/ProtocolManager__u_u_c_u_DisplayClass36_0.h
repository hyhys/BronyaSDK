#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF85730)
#define MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_SHOWPROTOCOLPLUGINUI_B_0_OFFSET UNITYSDK_OFFSET(0x1DF8C340)
#define MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_SHOWPROTOCOLPLUGINUI_B_1_OFFSET UNITYSDK_OFFSET(0x1DF8C360)
#define MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_SHOWPROTOCOLPLUGINUI_B_2_OFFSET UNITYSDK_OFFSET(0x1DF8C380)
#define MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_SHOWPROTOCOLPLUGINUI_B_3_OFFSET UNITYSDK_OFFSET(0x1DF8C3A0)
#define MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_SHOWPROTOCOLPLUGINUI_B_4_OFFSET UNITYSDK_OFFSET(0x1DF8C3C0)
#define MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_SHOWPROTOCOLPLUGINUI_B_6_OFFSET UNITYSDK_OFFSET(0x1DF8C540)
#define MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_SHOWPROTOCOLPLUGINUI_B_5_OFFSET UNITYSDK_OFFSET(0x1DF8C580)

namespace MiHoYo::SDK {
namespace offsets {
struct ProtocolManager__u_u_c_u_DisplayClass36_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8099u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onAccept = 0x10u;
    static constexpr ::std::size_t kField_onRefuse = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_6 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF85730u;
    static constexpr ::std::uintptr_t kRva_m_ShowProtocolPluginUI_b_u_0 = 0x1DF8C340u;
    static constexpr ::std::uintptr_t kRva_m_ShowProtocolPluginUI_b_u_1 = 0x1DF8C360u;
    static constexpr ::std::uintptr_t kRva_m_ShowProtocolPluginUI_b_u_2 = 0x1DF8C380u;
    static constexpr ::std::uintptr_t kRva_m_ShowProtocolPluginUI_b_u_3 = 0x1DF8C3A0u;
    static constexpr ::std::uintptr_t kRva_m_ShowProtocolPluginUI_b_u_4 = 0x1DF8C3C0u;
    static constexpr ::std::uintptr_t kRva_m_ShowProtocolPluginUI_b_u_6 = 0x1DF8C540u;
    static constexpr ::std::uintptr_t kRva_m_ShowProtocolPluginUI_b_u_5 = 0x1DF8C580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProtocolManager__u_u_c_u_DisplayClass36_0_TypeDefinitionIndex = 8099u;
#pragma pack(push, 1)
class ProtocolManager__u_u_c_u_DisplayClass36_0 : public ::Il2CppObject {
public:
    ::System::Action* onAccept; // 0x10
    ::System::Action* onRefuse; // 0x18
    ::MiHoYo::SDK::ProtocolManager* u_u_4_u_this; // 0x20
    ::System::Action* u_u_9_u_6; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF85730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowProtocolPluginUI_b_u_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowProtocolPluginUI_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF8C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowProtocolPluginUI>b__0"; using Fn = Fn_m_ShowProtocolPluginUI_b_u_0; };
    ::System::Void m_ShowProtocolPluginUI_b_u_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_SHOWPROTOCOLPLUGINUI_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_SHOWPROTOCOLPLUGINUI_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowProtocolPluginUI_b_u_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowProtocolPluginUI_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DF8C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowProtocolPluginUI>b__1"; using Fn = Fn_m_ShowProtocolPluginUI_b_u_1; };
    ::System::Void m_ShowProtocolPluginUI_b_u_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_SHOWPROTOCOLPLUGINUI_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_SHOWPROTOCOLPLUGINUI_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowProtocolPluginUI_b_u_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowProtocolPluginUI_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DF8C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowProtocolPluginUI>b__2"; using Fn = Fn_m_ShowProtocolPluginUI_b_u_2; };
    ::System::Void m_ShowProtocolPluginUI_b_u_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_SHOWPROTOCOLPLUGINUI_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_SHOWPROTOCOLPLUGINUI_B_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowProtocolPluginUI_b_u_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowProtocolPluginUI_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DF8C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowProtocolPluginUI>b__3"; using Fn = Fn_m_ShowProtocolPluginUI_b_u_3; };
    ::System::Void m_ShowProtocolPluginUI_b_u_3(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_SHOWPROTOCOLPLUGINUI_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_SHOWPROTOCOLPLUGINUI_B_3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowProtocolPluginUI_b_u_4 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowProtocolPluginUI_b_u_4 { static constexpr ::std::uintptr_t rva = 0x1DF8C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowProtocolPluginUI>b__4"; using Fn = Fn_m_ShowProtocolPluginUI_b_u_4; };
    ::System::Void m_ShowProtocolPluginUI_b_u_4(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_SHOWPROTOCOLPLUGINUI_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_SHOWPROTOCOLPLUGINUI_B_4_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowProtocolPluginUI_b_u_6 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowProtocolPluginUI_b_u_6 { static constexpr ::std::uintptr_t rva = 0x1DF8C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowProtocolPluginUI>b__6"; using Fn = Fn_m_ShowProtocolPluginUI_b_u_6; };
    ::System::Void m_ShowProtocolPluginUI_b_u_6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_SHOWPROTOCOLPLUGINUI_B_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_SHOWPROTOCOLPLUGINUI_B_6_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowProtocolPluginUI_b_u_5 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowProtocolPluginUI_b_u_5 { static constexpr ::std::uintptr_t rva = 0x1DF8C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowProtocolPluginUI>b__5"; using Fn = Fn_m_ShowProtocolPluginUI_b_u_5; };
    ::System::Void m_ShowProtocolPluginUI_b_u_5(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_SHOWPROTOCOLPLUGINUI_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS36_0_SHOWPROTOCOLPLUGINUI_B_5_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProtocolManager__u_u_c_u_DisplayClass36_0) == 0x30, "ProtocolManager__u_u_c_u_DisplayClass36_0 size mismatch");
static_assert(offsetof(ProtocolManager__u_u_c_u_DisplayClass36_0, onAccept) == 0x10, "ProtocolManager__u_u_c_u_DisplayClass36_0.onAccept offset mismatch");
static_assert(offsetof(ProtocolManager__u_u_c_u_DisplayClass36_0, onRefuse) == 0x18, "ProtocolManager__u_u_c_u_DisplayClass36_0.onRefuse offset mismatch");
static_assert(offsetof(ProtocolManager__u_u_c_u_DisplayClass36_0, u_u_4_u_this) == 0x20, "ProtocolManager__u_u_c_u_DisplayClass36_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ProtocolManager__u_u_c_u_DisplayClass36_0, u_u_9_u_6) == 0x28, "ProtocolManager__u_u_c_u_DisplayClass36_0.u_u_9_u_6 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
