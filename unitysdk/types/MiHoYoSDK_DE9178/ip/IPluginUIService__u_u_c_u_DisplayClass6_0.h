#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF514B0)
#define MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_U_U_C_U_DISPLAYCLASS6_0_MAKELISTITEMDEFAULTACTION_B_0_OFFSET UNITYSDK_OFFSET(0x1DF516B0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct IPluginUIService__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9281u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_strElementID = 0x10u;
    static constexpr ::std::size_t kField_bIsDelete = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF514B0u;
    static constexpr ::std::uintptr_t kRva_m_MakeListItemDefaultAction_b_u_0 = 0x1DF516B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPluginUIService__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 9281u;
#pragma pack(push, 1)
class IPluginUIService__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::System::String* strElementID; // 0x10
    ::System::Boolean bIsDelete; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF514B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MakeListItemDefaultAction_b_u_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_MakeListItemDefaultAction_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF516B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MakeListItemDefaultAction>b__0"; using Fn = Fn_m_MakeListItemDefaultAction_b_u_0; };
    ::System::Void m_MakeListItemDefaultAction_b_u_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_U_U_C_U_DISPLAYCLASS6_0_MAKELISTITEMDEFAULTACTION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_U_U_C_U_DISPLAYCLASS6_0_MAKELISTITEMDEFAULTACTION_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPluginUIService__u_u_c_u_DisplayClass6_0) == 0x20, "IPluginUIService__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(IPluginUIService__u_u_c_u_DisplayClass6_0, strElementID) == 0x10, "IPluginUIService__u_u_c_u_DisplayClass6_0.strElementID offset mismatch");
static_assert(offsetof(IPluginUIService__u_u_c_u_DisplayClass6_0, bIsDelete) == 0x18, "IPluginUIService__u_u_c_u_DisplayClass6_0.bIsDelete offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
