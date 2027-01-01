#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITERRORHINTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA2E480)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITERRORHINTCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA2DEF0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITERRORHINTCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA29D20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITERRORHINTCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA2E260)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITERRORHINTCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA2E080)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITERRORHINTCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA2DF30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITERRORHINTCONTROL_BJAPGBDHHFM_OFFSET UNITYSDK_OFFSET(0xEA2E2F0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftEditErrorHintControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84565u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_GLJKCIFADHM = 0x20u;
    static constexpr ::std::size_t kField_m_Text = 0x28u;
    static constexpr ::std::size_t kField_m_TextIDDiscouraged = 0x30u;
    static constexpr ::std::size_t kField_m_TextIDCoveringBanned = 0x40u;
    static constexpr ::std::size_t kField_m_TextIDOverOverlapped = 0x50u;
    static constexpr ::std::size_t kField_m_Anim = 0x60u;
    static constexpr ::std::size_t kField_m_AnimNameFadeIn = 0x68u;
    static constexpr ::std::size_t kField_m_AnimNameFadeOut = 0x70u;
    static constexpr ::std::size_t kField_MHDKFLLGCFH = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA2E480u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA2DEF0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA29D20u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA2E260u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA2E080u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA2DF30u;
    static constexpr ::std::uintptr_t kRva_BJAPGBDHHFM = 0xEA2E2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftEditErrorHintControl_TypeDefinitionIndex = 84565u;
#pragma pack(push, 1)
class MechCraftCraftEditErrorHintControl : public ::UnityEngine::MonoBehaviour {
public:
    ::LDNHGIFGBFM* LFGMLJCCPCH; // 0x18
    ::System::IDisposable* GLJKCIFADHM; // 0x20
    ::RPG::Client::LocalizedText* m_Text; // 0x28
    ::RPG::Client::TextID m_TextIDDiscouraged; // 0x30
    ::RPG::Client::TextID m_TextIDCoveringBanned; // 0x40
    ::RPG::Client::TextID m_TextIDOverOverlapped; // 0x50
    ::UnityEngine::Animation* m_Anim; // 0x60
    ::System::String* m_AnimNameFadeIn; // 0x68
    ::System::String* m_AnimNameFadeOut; // 0x70
    ::OMNGKIHLBOL* MHDKFLLGCFH; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA2E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITERRORHINTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITERRORHINTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::LDNHGIFGBFM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA2DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::LDNHGIFGBFM* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITERRORHINTCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LDNHGIFGBFM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITERRORHINTCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::LDNHGIFGBFM*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA29D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::LDNHGIFGBFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITERRORHINTCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDNHGIFGBFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITERRORHINTCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA2E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITERRORHINTCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITERRORHINTCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::LDNHGIFGBFM*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA2E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::LDNHGIFGBFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITERRORHINTCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDNHGIFGBFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITERRORHINTCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::LDNHGIFGBFM*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA2DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::LDNHGIFGBFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITERRORHINTCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDNHGIFGBFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITERRORHINTCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJAPGBDHHFM = ::System::Void (*)(void*, ::LDNHGIFGBFM__ContentType, const ::MethodInfo*);
    struct Hook_BJAPGBDHHFM { static constexpr ::std::uintptr_t rva = 0xEA2E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJAPGBDHHFM"; using Fn = Fn_BJAPGBDHHFM; };
    ::System::Void BJAPGBDHHFM(::LDNHGIFGBFM__ContentType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITERRORHINTCONTROL_BJAPGBDHHFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDNHGIFGBFM__ContentType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITERRORHINTCONTROL_BJAPGBDHHFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftEditErrorHintControl) == 0x80, "MechCraftCraftEditErrorHintControl size mismatch");
static_assert(offsetof(MechCraftCraftEditErrorHintControl, LFGMLJCCPCH) == 0x18, "MechCraftCraftEditErrorHintControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCraftEditErrorHintControl, GLJKCIFADHM) == 0x20, "MechCraftCraftEditErrorHintControl.GLJKCIFADHM offset mismatch");
static_assert(offsetof(MechCraftCraftEditErrorHintControl, m_Text) == 0x28, "MechCraftCraftEditErrorHintControl.m_Text offset mismatch");
static_assert(offsetof(MechCraftCraftEditErrorHintControl, m_TextIDDiscouraged) == 0x30, "MechCraftCraftEditErrorHintControl.m_TextIDDiscouraged offset mismatch");
static_assert(offsetof(MechCraftCraftEditErrorHintControl, m_TextIDCoveringBanned) == 0x40, "MechCraftCraftEditErrorHintControl.m_TextIDCoveringBanned offset mismatch");
static_assert(offsetof(MechCraftCraftEditErrorHintControl, m_TextIDOverOverlapped) == 0x50, "MechCraftCraftEditErrorHintControl.m_TextIDOverOverlapped offset mismatch");
static_assert(offsetof(MechCraftCraftEditErrorHintControl, m_Anim) == 0x60, "MechCraftCraftEditErrorHintControl.m_Anim offset mismatch");
static_assert(offsetof(MechCraftCraftEditErrorHintControl, m_AnimNameFadeIn) == 0x68, "MechCraftCraftEditErrorHintControl.m_AnimNameFadeIn offset mismatch");
static_assert(offsetof(MechCraftCraftEditErrorHintControl, m_AnimNameFadeOut) == 0x70, "MechCraftCraftEditErrorHintControl.m_AnimNameFadeOut offset mismatch");
static_assert(offsetof(MechCraftCraftEditErrorHintControl, MHDKFLLGCFH) == 0x78, "MechCraftCraftEditErrorHintControl.MHDKFLLGCFH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
