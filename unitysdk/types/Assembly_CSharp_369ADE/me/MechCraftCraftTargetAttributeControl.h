#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETATTRIBUTECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA4AF10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETATTRIBUTECONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xEA4A9B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETATTRIBUTECONTROL_BINDICON_OFFSET UNITYSDK_OFFSET(0xEA4AA10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETATTRIBUTECONTROL_BINDTEXT_OFFSET UNITYSDK_OFFSET(0xEA4AC90)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftTargetAttributeControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84634u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Icon = 0x60u;
    static constexpr ::std::size_t kField_m_Text = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA4AF10u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xEA4A9B0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindIcon = 0xEA4AA10u;
    static constexpr ::std::uintptr_t kRva_m_BindText = 0xEA4AC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftTargetAttributeControl_TypeDefinitionIndex = 84634u;
#pragma pack(push, 1)
class MechCraftCraftTargetAttributeControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MechCraft::View::MechCraftCraftTargetAttributeControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::UI::Image* m_Icon; // 0x60
    ::RPG::Client::LocalizedText* m_Text; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA4AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETATTRIBUTECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETATTRIBUTECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xEA4A9B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETATTRIBUTECONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETATTRIBUTECONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindIcon = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindIcon { static constexpr ::std::uintptr_t rva = 0xEA4AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindIcon"; using Fn = Fn_m_BindIcon; };
    ::System::Void m_BindIcon(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETATTRIBUTECONTROL_BINDICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETATTRIBUTECONTROL_BINDICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindText = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindText { static constexpr ::std::uintptr_t rva = 0xEA4AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindText"; using Fn = Fn_m_BindText; };
    ::System::Void m_BindText(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETATTRIBUTECONTROL_BINDTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETATTRIBUTECONTROL_BINDTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftTargetAttributeControl) == 0x70, "MechCraftCraftTargetAttributeControl size mismatch");
static_assert(offsetof(MechCraftCraftTargetAttributeControl, m_Icon) == 0x60, "MechCraftCraftTargetAttributeControl.m_Icon offset mismatch");
static_assert(offsetof(MechCraftCraftTargetAttributeControl, m_Text) == 0x68, "MechCraftCraftTargetAttributeControl.m_Text offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
