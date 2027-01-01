#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA4A740)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA49910)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA49950)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA4A1A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA49CC0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA499D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_ONANLKMBAHL_OFFSET UNITYSDK_OFFSET(0xEA4A2F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_BNMHNIBGBFG_OFFSET UNITYSDK_OFFSET(0xEA4A360)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_IGHHODJPALE_OFFSET UNITYSDK_OFFSET(0xEA4A3D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_KPNCMODPGHD_OFFSET UNITYSDK_OFFSET(0xEA4A440)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftSubmitControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84631u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_GLJKCIFADHM = 0x20u;
    static constexpr ::std::size_t kField_m_Binder = 0x28u;
    static constexpr ::std::size_t kField_m_TextIDHintImproper = 0x30u;
    static constexpr ::std::size_t kField_m_TextIDHintAttrTraitNotMet = 0x40u;
    static constexpr ::std::size_t kField_m_TextIDHintConstraintNotMet = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA4A740u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA49910u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA49950u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA4A1A0u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA49CC0u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA499D0u;
    static constexpr ::std::uintptr_t kRva_ONANLKMBAHL = 0xEA4A2F0u;
    static constexpr ::std::uintptr_t kRva_BNMHNIBGBFG = 0xEA4A360u;
    static constexpr ::std::uintptr_t kRva_IGHHODJPALE = 0xEA4A3D0u;
    static constexpr ::std::uintptr_t kRva_KPNCMODPGHD = 0xEA4A440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftSubmitControl_TypeDefinitionIndex = 84631u;
#pragma pack(push, 1)
class MechCraftCraftSubmitControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::MechCraft::View::MechCraftCraftSubmitControl__u_u_c_u_DisplayClass10_0;
    ::IKNPMFDGADK* LFGMLJCCPCH; // 0x18
    ::R3::CompositeDisposable* GLJKCIFADHM; // 0x20
    ::RPG::Client::MechCraft::View::MechCraftCraftSubmitControlBinder* m_Binder; // 0x28
    ::RPG::Client::TextID m_TextIDHintImproper; // 0x30
    ::RPG::Client::TextID m_TextIDHintAttrTraitNotMet; // 0x40
    ::RPG::Client::TextID m_TextIDHintConstraintNotMet; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA4A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::IKNPMFDGADK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA49910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::IKNPMFDGADK* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKNPMFDGADK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::IKNPMFDGADK*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA49950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::IKNPMFDGADK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKNPMFDGADK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA4A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::IKNPMFDGADK*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA49CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::IKNPMFDGADK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKNPMFDGADK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::IKNPMFDGADK*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA499D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::IKNPMFDGADK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKNPMFDGADK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONANLKMBAHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONANLKMBAHL { static constexpr ::std::uintptr_t rva = 0xEA4A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONANLKMBAHL"; using Fn = Fn_ONANLKMBAHL; };
    ::System::Void ONANLKMBAHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_ONANLKMBAHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_ONANLKMBAHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNMHNIBGBFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNMHNIBGBFG { static constexpr ::std::uintptr_t rva = 0xEA4A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNMHNIBGBFG"; using Fn = Fn_BNMHNIBGBFG; };
    ::System::Void BNMHNIBGBFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_BNMHNIBGBFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_BNMHNIBGBFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGHHODJPALE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGHHODJPALE { static constexpr ::std::uintptr_t rva = 0xEA4A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGHHODJPALE"; using Fn = Fn_IGHHODJPALE; };
    ::System::Void IGHHODJPALE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_IGHHODJPALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_IGHHODJPALE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPNCMODPGHD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPNCMODPGHD { static constexpr ::std::uintptr_t rva = 0xEA4A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPNCMODPGHD"; using Fn = Fn_KPNCMODPGHD; };
    ::System::Void KPNCMODPGHD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_KPNCMODPGHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROL_KPNCMODPGHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftSubmitControl) == 0x60, "MechCraftCraftSubmitControl size mismatch");
static_assert(offsetof(MechCraftCraftSubmitControl, LFGMLJCCPCH) == 0x18, "MechCraftCraftSubmitControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCraftSubmitControl, GLJKCIFADHM) == 0x20, "MechCraftCraftSubmitControl.GLJKCIFADHM offset mismatch");
static_assert(offsetof(MechCraftCraftSubmitControl, m_Binder) == 0x28, "MechCraftCraftSubmitControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftCraftSubmitControl, m_TextIDHintImproper) == 0x30, "MechCraftCraftSubmitControl.m_TextIDHintImproper offset mismatch");
static_assert(offsetof(MechCraftCraftSubmitControl, m_TextIDHintAttrTraitNotMet) == 0x40, "MechCraftCraftSubmitControl.m_TextIDHintAttrTraitNotMet offset mismatch");
static_assert(offsetof(MechCraftCraftSubmitControl, m_TextIDHintConstraintNotMet) == 0x50, "MechCraftCraftSubmitControl.m_TextIDHintConstraintNotMet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
