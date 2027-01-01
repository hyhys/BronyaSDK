#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA4C1A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xEA4AFE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL_BINDBUTTONS_OFFSET UNITYSDK_OFFSET(0xEA4B050)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL_BINDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xEA4B340)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL_BINDTRAITS_OFFSET UNITYSDK_OFFSET(0xEA4BCE0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftTargetControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84636u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnExit = 0x60u;
    static constexpr ::std::size_t kField_m_NodeAttributes = 0x68u;
    static constexpr ::std::size_t kField_m_Attribute1 = 0x70u;
    static constexpr ::std::size_t kField_m_Attribute2 = 0x78u;
    static constexpr ::std::size_t kField_m_NodeTraits = 0x80u;
    static constexpr ::std::size_t kField_m_TextTraits = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA4C1A0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xEA4AFE0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindButtons = 0xEA4B050u;
    static constexpr ::std::uintptr_t kRva_m_BindAttributes = 0xEA4B340u;
    static constexpr ::std::uintptr_t kRva_m_BindTraits = 0xEA4BCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftTargetControl_TypeDefinitionIndex = 84636u;
#pragma pack(push, 1)
class MechCraftCraftTargetControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MechCraft::View::MechCraftCraftTargetControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_BtnExit; // 0x60
    ::UnityEngine::RectTransform* m_NodeAttributes; // 0x68
    ::RPG::Client::MechCraft::View::MechCraftCraftTargetAttributeControl* m_Attribute1; // 0x70
    ::RPG::Client::MechCraft::View::MechCraftCraftTargetAttributeControl* m_Attribute2; // 0x78
    ::UnityEngine::RectTransform* m_NodeTraits; // 0x80
    ::RPG::Client::LocalizedText* m_TextTraits; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA4C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xEA4AFE0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindButtons = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindButtons { static constexpr ::std::uintptr_t rva = 0xEA4B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindButtons"; using Fn = Fn_m_BindButtons; };
    ::System::Void m_BindButtons(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL_BINDBUTTONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL_BINDBUTTONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindAttributes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindAttributes { static constexpr ::std::uintptr_t rva = 0xEA4B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindAttributes"; using Fn = Fn_m_BindAttributes; };
    ::System::Void m_BindAttributes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL_BINDATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL_BINDATTRIBUTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindTraits = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindTraits { static constexpr ::std::uintptr_t rva = 0xEA4BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindTraits"; using Fn = Fn_m_BindTraits; };
    ::System::Void m_BindTraits(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL_BINDTRAITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTTARGETCONTROL_BINDTRAITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftTargetControl) == 0x90, "MechCraftCraftTargetControl size mismatch");
static_assert(offsetof(MechCraftCraftTargetControl, m_BtnExit) == 0x60, "MechCraftCraftTargetControl.m_BtnExit offset mismatch");
static_assert(offsetof(MechCraftCraftTargetControl, m_NodeAttributes) == 0x68, "MechCraftCraftTargetControl.m_NodeAttributes offset mismatch");
static_assert(offsetof(MechCraftCraftTargetControl, m_Attribute1) == 0x70, "MechCraftCraftTargetControl.m_Attribute1 offset mismatch");
static_assert(offsetof(MechCraftCraftTargetControl, m_Attribute2) == 0x78, "MechCraftCraftTargetControl.m_Attribute2 offset mismatch");
static_assert(offsetof(MechCraftCraftTargetControl, m_NodeTraits) == 0x80, "MechCraftCraftTargetControl.m_NodeTraits offset mismatch");
static_assert(offsetof(MechCraftCraftTargetControl, m_TextTraits) == 0x88, "MechCraftCraftTargetControl.m_TextTraits offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
