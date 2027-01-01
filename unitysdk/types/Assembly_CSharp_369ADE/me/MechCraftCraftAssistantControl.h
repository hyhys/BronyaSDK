#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA0BCD0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA0A4C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA0A500)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEA0AC70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA0AD40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA0A7B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA0A580)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_FJPGJOCHCAP_OFFSET UNITYSDK_OFFSET(0xEA0AF40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_LLHPHBNNIAC_OFFSET UNITYSDK_OFFSET(0xEA0B2C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_NFFIPLOLPMK_OFFSET UNITYSDK_OFFSET(0xEA0B6E0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftAssistantControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84525u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::size_t kField_m_AnimFadeIn = 0x28u;
    static constexpr ::std::size_t kField_m_AnimFadeOut = 0x30u;
    static constexpr ::std::size_t kField_m_AnimFadeSwitch = 0x38u;
    static constexpr ::std::size_t kField_GLJKCIFADHM = 0x40u;
    static constexpr ::std::size_t kField_PICIPNIDLKA = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA0BCD0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA0A4C0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA0A500u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEA0AC70u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA0AD40u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA0A7B0u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA0A580u;
    static constexpr ::std::uintptr_t kRva_FJPGJOCHCAP = 0xEA0AF40u;
    static constexpr ::std::uintptr_t kRva_LLHPHBNNIAC = 0xEA0B2C0u;
    static constexpr ::std::uintptr_t kRva_NFFIPLOLPMK = 0xEA0B6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftAssistantControl_TypeDefinitionIndex = 84525u;
#pragma pack(push, 1)
class MechCraftCraftAssistantControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::MechCraft::View::MechCraftCraftAssistantControl__u_u_c_u_DisplayClass12_0;
    ::IFOEBJMEFKG* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftCraftAssistantControlBinder* m_Binder; // 0x20
    ::System::String* m_AnimFadeIn; // 0x28
    ::System::String* m_AnimFadeOut; // 0x30
    ::System::String* m_AnimFadeSwitch; // 0x38
    ::System::IDisposable* GLJKCIFADHM; // 0x40
    ::RPG::Client::TextID PICIPNIDLKA; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA0BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::IFOEBJMEFKG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA0A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::IFOEBJMEFKG* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFOEBJMEFKG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::IFOEBJMEFKG*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA0A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::IFOEBJMEFKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFOEBJMEFKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEA0AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA0AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::IFOEBJMEFKG*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA0A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::IFOEBJMEFKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFOEBJMEFKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::IFOEBJMEFKG*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA0A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::IFOEBJMEFKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFOEBJMEFKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJPGJOCHCAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJPGJOCHCAP { static constexpr ::std::uintptr_t rva = 0xEA0AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJPGJOCHCAP"; using Fn = Fn_FJPGJOCHCAP; };
    ::System::Void FJPGJOCHCAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_FJPGJOCHCAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_FJPGJOCHCAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLHPHBNNIAC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LLHPHBNNIAC { static constexpr ::std::uintptr_t rva = 0xEA0B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLHPHBNNIAC"; using Fn = Fn_LLHPHBNNIAC; };
    ::System::Void LLHPHBNNIAC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_LLHPHBNNIAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_LLHPHBNNIAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFFIPLOLPMK = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_NFFIPLOLPMK { static constexpr ::std::uintptr_t rva = 0xEA0B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFFIPLOLPMK"; using Fn = Fn_NFFIPLOLPMK; };
    ::System::Void NFFIPLOLPMK(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_NFFIPLOLPMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTASSISTANTCONTROL_NFFIPLOLPMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftAssistantControl) == 0x58, "MechCraftCraftAssistantControl size mismatch");
static_assert(offsetof(MechCraftCraftAssistantControl, LFGMLJCCPCH) == 0x18, "MechCraftCraftAssistantControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCraftAssistantControl, m_Binder) == 0x20, "MechCraftCraftAssistantControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftCraftAssistantControl, m_AnimFadeIn) == 0x28, "MechCraftCraftAssistantControl.m_AnimFadeIn offset mismatch");
static_assert(offsetof(MechCraftCraftAssistantControl, m_AnimFadeOut) == 0x30, "MechCraftCraftAssistantControl.m_AnimFadeOut offset mismatch");
static_assert(offsetof(MechCraftCraftAssistantControl, m_AnimFadeSwitch) == 0x38, "MechCraftCraftAssistantControl.m_AnimFadeSwitch offset mismatch");
static_assert(offsetof(MechCraftCraftAssistantControl, GLJKCIFADHM) == 0x40, "MechCraftCraftAssistantControl.GLJKCIFADHM offset mismatch");
static_assert(offsetof(MechCraftCraftAssistantControl, PICIPNIDLKA) == 0x48, "MechCraftCraftAssistantControl.PICIPNIDLKA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
