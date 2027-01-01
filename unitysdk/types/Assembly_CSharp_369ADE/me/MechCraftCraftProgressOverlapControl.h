#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA494F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA489B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA489F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA49090)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA48B40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA48A70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_NDPIJBKNNLJ_OFFSET UNITYSDK_OFFSET(0xEA491E0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressOverlapControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84628u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_GLJKCIFADHM = 0x20u;
    static constexpr ::std::size_t kField_m_Binder = 0x28u;
    static constexpr ::std::size_t kField_m_StateNormal = 0x30u;
    static constexpr ::std::size_t kField_m_StateError = 0x38u;
    static constexpr ::std::size_t kField_m_AnimEventCraftFadeInHintOverlap = 0x40u;
    static constexpr ::std::size_t kField_m_AnimEventCraftTargetFinished = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA494F0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA489B0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA489F0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA49090u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA48B40u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA48A70u;
    static constexpr ::std::uintptr_t kRva_NDPIJBKNNLJ = 0xEA491E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressOverlapControl_TypeDefinitionIndex = 84628u;
#pragma pack(push, 1)
class MechCraftCraftProgressOverlapControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::MechCraft::View::MechCraftCraftProgressOverlapControl__u_u_c_u_DisplayClass11_0;
    ::IIIBPJDFPLJ* LFGMLJCCPCH; // 0x18
    ::R3::CompositeDisposable* GLJKCIFADHM; // 0x20
    ::RPG::Client::MechCraft::View::MechCraftCraftProgressOverlapControlBinder* m_Binder; // 0x28
    ::System::String* m_StateNormal; // 0x30
    ::System::String* m_StateError; // 0x38
    ::System::String* m_AnimEventCraftFadeInHintOverlap; // 0x40
    ::System::String* m_AnimEventCraftTargetFinished; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA494F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::IIIBPJDFPLJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA489B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::IIIBPJDFPLJ* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IIIBPJDFPLJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::IIIBPJDFPLJ*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA489F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::IIIBPJDFPLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IIIBPJDFPLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA49090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::IIIBPJDFPLJ*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA48B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::IIIBPJDFPLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IIIBPJDFPLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::IIIBPJDFPLJ*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA48A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::IIIBPJDFPLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IIIBPJDFPLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDPIJBKNNLJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NDPIJBKNNLJ { static constexpr ::std::uintptr_t rva = 0xEA491E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDPIJBKNNLJ"; using Fn = Fn_NDPIJBKNNLJ; };
    ::System::Void NDPIJBKNNLJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_NDPIJBKNNLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_NDPIJBKNNLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressOverlapControl) == 0x50, "MechCraftCraftProgressOverlapControl size mismatch");
static_assert(offsetof(MechCraftCraftProgressOverlapControl, LFGMLJCCPCH) == 0x18, "MechCraftCraftProgressOverlapControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCraftProgressOverlapControl, GLJKCIFADHM) == 0x20, "MechCraftCraftProgressOverlapControl.GLJKCIFADHM offset mismatch");
static_assert(offsetof(MechCraftCraftProgressOverlapControl, m_Binder) == 0x28, "MechCraftCraftProgressOverlapControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftCraftProgressOverlapControl, m_StateNormal) == 0x30, "MechCraftCraftProgressOverlapControl.m_StateNormal offset mismatch");
static_assert(offsetof(MechCraftCraftProgressOverlapControl, m_StateError) == 0x38, "MechCraftCraftProgressOverlapControl.m_StateError offset mismatch");
static_assert(offsetof(MechCraftCraftProgressOverlapControl, m_AnimEventCraftFadeInHintOverlap) == 0x40, "MechCraftCraftProgressOverlapControl.m_AnimEventCraftFadeInHintOverlap offset mismatch");
static_assert(offsetof(MechCraftCraftProgressOverlapControl, m_AnimEventCraftTargetFinished) == 0x48, "MechCraftCraftProgressOverlapControl.m_AnimEventCraftTargetFinished offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
