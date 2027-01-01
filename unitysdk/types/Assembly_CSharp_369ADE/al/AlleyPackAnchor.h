#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyPackAnchorDirType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyPackAnchorState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyPackAnchorViewState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AlleyPackAnchorType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_CTOR_OFFSET UNITYSDK_OFFSET(0xD5669F0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xD566A00)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_INIT_OFFSET UNITYSDK_OFFSET(0xD5657C0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_ONSELECT_OFFSET UNITYSDK_OFFSET(0xD565B60)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_ENABLECOLLIDERTRIGGER_OFFSET UNITYSDK_OFFSET(0xD565BA0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_REFRESHCOLLIDERTRIGGERSTATE_OFFSET UNITYSDK_OFFSET(0xD565C60)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GKKINGFLMNI_OFFSET UNITYSDK_OFFSET(0xD565CE0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GET_ANCHORTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD565E40)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GET_PARENTCOMPONENTREF_OFFSET UNITYSDK_OFFSET(0xD565E50)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_SET_PARENTCOMPONENTREF_OFFSET UNITYSDK_OFFSET(0xD565E60)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GET_STATE_OFFSET UNITYSDK_OFFSET(0xD565E70)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_SET_STATE_OFFSET UNITYSDK_OFFSET(0xD565E80)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GET_ANCHORWAITINGATTACH_OFFSET UNITYSDK_OFFSET(0xD565E90)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_SET_ANCHORWAITINGATTACH_OFFSET UNITYSDK_OFFSET(0xD565EA0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GET_ISAVAILABLETAILANCHOR_OFFSET UNITYSDK_OFFSET(0xD565EB0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD565F20)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xD565F90)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_SETSELECT_OFFSET UNITYSDK_OFFSET(0xD5660D0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_TRYPLAYMATCHANIME_OFFSET UNITYSDK_OFFSET(0xD5661D0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_NEAFLEKFANC_OFFSET UNITYSDK_OFFSET(0xD565920)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_FOLDGAJHFPE_OFFSET UNITYSDK_OFFSET(0xD5662B0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GOGBDOGNGHJ_OFFSET UNITYSDK_OFFSET(0xD5659B0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_JJCODDEKCOC_OFFSET UNITYSDK_OFFSET(0xD566960)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_ELHGCLEMDOH_OFFSET UNITYSDK_OFFSET(0xD5668E0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GET_VIEWSTATE_OFFSET UNITYSDK_OFFSET(0xD5669E0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_SET_VIEWSTATE_OFFSET UNITYSDK_OFFSET(0xD566070)

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackAnchor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77476u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParentComponentRef_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AnchorWaitingAttach_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_AdjacentAnchorVertical = 0x30u;
    static constexpr ::std::size_t kField_AdjacentAnchorHorizontal = 0x38u;
    static constexpr ::std::size_t kField_AnchorType = 0x40u;
    static constexpr ::std::size_t kField_AnchorUseType = 0x44u;
    static constexpr ::std::size_t kField_AnchorIndex = 0x48u;
    static constexpr ::std::size_t kField_AnchorData = 0x50u;
    static constexpr ::std::size_t kField_MLJOMELBBMM = 0x58u;
    static constexpr ::std::size_t kField_HJKPJJHCNEP = 0x60u;
    static constexpr ::std::size_t kField_BIIHFBPFCMN = 0x64u;
    static constexpr ::std::size_t kField_PMOJILOJEPE = 0x68u;
    static constexpr ::std::size_t kField_DDCODMNKPIP = 0x70u;
    static constexpr ::std::size_t kField_MKALMLPKLJD = 0x78u;
    static constexpr ::std::size_t kField_KMGNGBLAFMF = 0x7Cu;
    static constexpr ::std::size_t kField_PFOKPFNJJAA = 0x80u;
    static constexpr ::std::uint32_t kStatic_CDKJFNMCCLJ = 0x1DBE0u;
    static constexpr ::std::uint32_t kStatic_KMOCDILCKJH = 0x1DBE8u;
    static constexpr ::std::uint32_t kStatic_EOBIFKHDEAL = 0x1DBF0u;
    static constexpr ::std::uint32_t kStatic_JPGFDKLOGKA = 0x1DBF8u;
    static constexpr ::std::uint32_t kStatic_IOPLEMCBCBB = 0x1DC00u;
    static constexpr ::std::uint32_t kStatic_PPKJCJMHLCH = 0x1DC08u;
    static constexpr ::std::uint32_t kStatic_GIICHHECGGP = 0x1DC10u;
    static constexpr ::std::uint32_t kStatic_BNACHKAFOPE = 0x76C0u;
    static constexpr ::std::uint32_t kStatic_GFFBPOBCNKL = 0x76CCu;
    static constexpr ::std::uint32_t kStatic_KIOGIOEDJOI = 0x76D8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5669F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD566A00u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD5657C0u;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0xD565B60u;
    static constexpr ::std::uintptr_t kRva_EnableColliderTrigger = 0xD565BA0u;
    static constexpr ::std::uintptr_t kRva_RefreshColliderTriggerState = 0xD565C60u;
    static constexpr ::std::uintptr_t kRva_GKKINGFLMNI = 0xD565CE0u;
    static constexpr ::std::uintptr_t kRva_get_AnchorTransform = 0xD565E40u;
    static constexpr ::std::uintptr_t kRva_get_ParentComponentRef = 0xD565E50u;
    static constexpr ::std::uintptr_t kRva_set_ParentComponentRef = 0xD565E60u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xD565E70u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xD565E80u;
    static constexpr ::std::uintptr_t kRva_get_AnchorWaitingAttach = 0xD565E90u;
    static constexpr ::std::uintptr_t kRva_set_AnchorWaitingAttach = 0xD565EA0u;
    static constexpr ::std::uintptr_t kRva_get_IsAvailableTailAnchor = 0xD565EB0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xD565F20u;
    static constexpr ::std::uintptr_t kRva_SetVisible = 0xD565F90u;
    static constexpr ::std::uintptr_t kRva_SetSelect = 0xD5660D0u;
    static constexpr ::std::uintptr_t kRva_TryPlayMatchAnime = 0xD5661D0u;
    static constexpr ::std::uintptr_t kRva_NEAFLEKFANC = 0xD565920u;
    static constexpr ::std::uintptr_t kRva_FOLDGAJHFPE = 0xD5662B0u;
    static constexpr ::std::uintptr_t kRva_GOGBDOGNGHJ = 0xD5659B0u;
    static constexpr ::std::uintptr_t kRva_JJCODDEKCOC = 0xD566960u;
    static constexpr ::std::uintptr_t kRva_ELHGCLEMDOH = 0xD5668E0u;
    static constexpr ::std::uintptr_t kRva_get_ViewState = 0xD5669E0u;
    static constexpr ::std::uintptr_t kRva_set_ViewState = 0xD566070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyPackAnchor_TypeDefinitionIndex = 77476u;
#pragma pack(push, 1)
class AlleyPackAnchor : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::ActivityAlley::AlleyPackComponent* m_ParentComponentRef_k_u_BackingField; // 0x18
    ::RPG::Client::ActivityAlley::AlleyPackAnchorState m_State_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::ActivityAlley::AlleyPackAnchor* m_AnchorWaitingAttach_k_u_BackingField; // 0x28
    ::RPG::Client::ActivityAlley::AlleyPackAnchor* AdjacentAnchorVertical; // 0x30
    ::RPG::Client::ActivityAlley::AlleyPackAnchor* AdjacentAnchorHorizontal; // 0x38
    ::RPG::GameCore::AlleyPackAnchorType AnchorType; // 0x40
    ::RPG::Client::ActivityAlley::AlleyPackAnchorDirType AnchorUseType; // 0x44
    ::System::UInt32 AnchorIndex; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::IBNAFGFFJLJ* AnchorData; // 0x50
    ::UnityEngine::Collider* MLJOMELBBMM; // 0x58
    ::System::Single HJKPJJHCNEP; // 0x60
    ::System::Boolean BIIHFBPFCMN; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::UnityEngine::Animation* PMOJILOJEPE; // 0x68
    ::RPG::Client::RPGAnimationEvent* DDCODMNKPIP; // 0x70
    ::RPG::Client::ActivityAlley::AlleyPackAnchorViewState MKALMLPKLJD; // 0x78
    ::RPG::Client::ActivityAlley::AlleyPackAnchorViewState KMGNGBLAFMF; // 0x7C
    ::System::Boolean PFOKPFNJJAA; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_CDKJFNMCCLJ() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AlleyPackAnchor_TypeDefinitionIndex, 0x1DBE0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_KMOCDILCKJH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AlleyPackAnchor_TypeDefinitionIndex, 0x1DBE8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EOBIFKHDEAL() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AlleyPackAnchor_TypeDefinitionIndex, 0x1DBF0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_JPGFDKLOGKA() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AlleyPackAnchor_TypeDefinitionIndex, 0x1DBF8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_IOPLEMCBCBB() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AlleyPackAnchor_TypeDefinitionIndex, 0x1DC00u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PPKJCJMHLCH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AlleyPackAnchor_TypeDefinitionIndex, 0x1DC08u));
    }
    [[nodiscard]] static ::System::String** StaticGet_GIICHHECGGP() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AlleyPackAnchor_TypeDefinitionIndex, 0x1DC10u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_BNACHKAFOPE() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(AlleyPackAnchor_TypeDefinitionIndex, 0x76C0u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_GFFBPOBCNKL() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(AlleyPackAnchor_TypeDefinitionIndex, 0x76CCu));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_KIOGIOEDJOI() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(AlleyPackAnchor_TypeDefinitionIndex, 0x76D8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5669F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD566A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD5657C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0xD565B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_ONSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableColliderTrigger = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableColliderTrigger { static constexpr ::std::uintptr_t rva = 0xD565BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableColliderTrigger"; using Fn = Fn_EnableColliderTrigger; };
    ::System::Void EnableColliderTrigger(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_ENABLECOLLIDERTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_ENABLECOLLIDERTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshColliderTriggerState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshColliderTriggerState { static constexpr ::std::uintptr_t rva = 0xD565C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshColliderTriggerState"; using Fn = Fn_RefreshColliderTriggerState; };
    ::System::Void RefreshColliderTriggerState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_REFRESHCOLLIDERTRIGGERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_REFRESHCOLLIDERTRIGGERSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKKINGFLMNI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GKKINGFLMNI { static constexpr ::std::uintptr_t rva = 0xD565CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKKINGFLMNI"; using Fn = Fn_GKKINGFLMNI; };
    ::System::Boolean GKKINGFLMNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GKKINGFLMNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GKKINGFLMNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnchorTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorTransform { static constexpr ::std::uintptr_t rva = 0xD565E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorTransform"; using Fn = Fn_get_AnchorTransform; };
    ::UnityEngine::Transform* get_AnchorTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GET_ANCHORTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GET_ANCHORTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParentComponentRef = ::RPG::Client::ActivityAlley::AlleyPackComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentComponentRef { static constexpr ::std::uintptr_t rva = 0xD565E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentComponentRef"; using Fn = Fn_get_ParentComponentRef; };
    ::RPG::Client::ActivityAlley::AlleyPackComponent* get_ParentComponentRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GET_PARENTCOMPONENTREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::AlleyPackComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GET_PARENTCOMPONENTREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParentComponentRef = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_set_ParentComponentRef { static constexpr ::std::uintptr_t rva = 0xD565E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParentComponentRef"; using Fn = Fn_set_ParentComponentRef; };
    ::System::Void set_ParentComponentRef(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_SET_PARENTCOMPONENTREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_SET_PARENTCOMPONENTREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::ActivityAlley::AlleyPackAnchorState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xD565E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::ActivityAlley::AlleyPackAnchorState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::AlleyPackAnchorState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackAnchorState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xD565E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::ActivityAlley::AlleyPackAnchorState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackAnchorState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnchorWaitingAttach = ::RPG::Client::ActivityAlley::AlleyPackAnchor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorWaitingAttach { static constexpr ::std::uintptr_t rva = 0xD565E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorWaitingAttach"; using Fn = Fn_get_AnchorWaitingAttach; };
    ::RPG::Client::ActivityAlley::AlleyPackAnchor* get_AnchorWaitingAttach(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GET_ANCHORWAITINGATTACH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::AlleyPackAnchor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GET_ANCHORWAITINGATTACH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnchorWaitingAttach = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackAnchor*, const ::MethodInfo*);
    struct Hook_set_AnchorWaitingAttach { static constexpr ::std::uintptr_t rva = 0xD565EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnchorWaitingAttach"; using Fn = Fn_set_AnchorWaitingAttach; };
    ::System::Void set_AnchorWaitingAttach(::RPG::Client::ActivityAlley::AlleyPackAnchor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_SET_ANCHORWAITINGATTACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackAnchor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_SET_ANCHORWAITINGATTACH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAvailableTailAnchor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvailableTailAnchor { static constexpr ::std::uintptr_t rva = 0xD565EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvailableTailAnchor"; using Fn = Fn_get_IsAvailableTailAnchor; };
    ::System::Boolean get_IsAvailableTailAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GET_ISAVAILABLETAILANCHOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GET_ISAVAILABLETAILANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xD565F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisible { static constexpr ::std::uintptr_t rva = 0xD565F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisible"; using Fn = Fn_SetVisible; };
    ::System::Void SetVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSelect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSelect { static constexpr ::std::uintptr_t rva = 0xD5660D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelect"; using Fn = Fn_SetSelect; };
    ::System::Void SetSelect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_SETSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_SETSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryPlayMatchAnime = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryPlayMatchAnime { static constexpr ::std::uintptr_t rva = 0xD5661D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPlayMatchAnime"; using Fn = Fn_TryPlayMatchAnime; };
    ::System::Void TryPlayMatchAnime(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_TRYPLAYMATCHANIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_TRYPLAYMATCHANIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEAFLEKFANC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEAFLEKFANC { static constexpr ::std::uintptr_t rva = 0xD565920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEAFLEKFANC"; using Fn = Fn_NEAFLEKFANC; };
    ::System::Void NEAFLEKFANC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_NEAFLEKFANC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_NEAFLEKFANC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOLDGAJHFPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOLDGAJHFPE { static constexpr ::std::uintptr_t rva = 0xD5662B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOLDGAJHFPE"; using Fn = Fn_FOLDGAJHFPE; };
    ::System::Void FOLDGAJHFPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_FOLDGAJHFPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_FOLDGAJHFPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOGBDOGNGHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOGBDOGNGHJ { static constexpr ::std::uintptr_t rva = 0xD5659B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOGBDOGNGHJ"; using Fn = Fn_GOGBDOGNGHJ; };
    ::System::Void GOGBDOGNGHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GOGBDOGNGHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GOGBDOGNGHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJCODDEKCOC = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JJCODDEKCOC { static constexpr ::std::uintptr_t rva = 0xD566960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJCODDEKCOC"; using Fn = Fn_JJCODDEKCOC; };
    ::System::Void JJCODDEKCOC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_JJCODDEKCOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_JJCODDEKCOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELHGCLEMDOH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ELHGCLEMDOH { static constexpr ::std::uintptr_t rva = 0xD5668E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELHGCLEMDOH"; using Fn = Fn_ELHGCLEMDOH; };
    ::System::Void ELHGCLEMDOH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_ELHGCLEMDOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_ELHGCLEMDOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ViewState = ::RPG::Client::ActivityAlley::AlleyPackAnchorViewState (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewState { static constexpr ::std::uintptr_t rva = 0xD5669E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewState"; using Fn = Fn_get_ViewState; };
    ::RPG::Client::ActivityAlley::AlleyPackAnchorViewState get_ViewState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GET_VIEWSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::AlleyPackAnchorViewState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_GET_VIEWSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ViewState = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackAnchorViewState, const ::MethodInfo*);
    struct Hook_set_ViewState { static constexpr ::std::uintptr_t rva = 0xD566070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ViewState"; using Fn = Fn_set_ViewState; };
    ::System::Void set_ViewState(::RPG::Client::ActivityAlley::AlleyPackAnchorViewState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_SET_VIEWSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackAnchorViewState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKANCHOR_SET_VIEWSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyPackAnchor) == 0x88, "AlleyPackAnchor size mismatch");
static_assert(offsetof(AlleyPackAnchor, m_ParentComponentRef_k_u_BackingField) == 0x18, "AlleyPackAnchor.m_ParentComponentRef_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyPackAnchor, m_State_k_u_BackingField) == 0x20, "AlleyPackAnchor.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyPackAnchor, m_AnchorWaitingAttach_k_u_BackingField) == 0x28, "AlleyPackAnchor.m_AnchorWaitingAttach_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyPackAnchor, AdjacentAnchorVertical) == 0x30, "AlleyPackAnchor.AdjacentAnchorVertical offset mismatch");
static_assert(offsetof(AlleyPackAnchor, AdjacentAnchorHorizontal) == 0x38, "AlleyPackAnchor.AdjacentAnchorHorizontal offset mismatch");
static_assert(offsetof(AlleyPackAnchor, AnchorType) == 0x40, "AlleyPackAnchor.AnchorType offset mismatch");
static_assert(offsetof(AlleyPackAnchor, AnchorUseType) == 0x44, "AlleyPackAnchor.AnchorUseType offset mismatch");
static_assert(offsetof(AlleyPackAnchor, AnchorIndex) == 0x48, "AlleyPackAnchor.AnchorIndex offset mismatch");
static_assert(offsetof(AlleyPackAnchor, AnchorData) == 0x50, "AlleyPackAnchor.AnchorData offset mismatch");
static_assert(offsetof(AlleyPackAnchor, MLJOMELBBMM) == 0x58, "AlleyPackAnchor.MLJOMELBBMM offset mismatch");
static_assert(offsetof(AlleyPackAnchor, HJKPJJHCNEP) == 0x60, "AlleyPackAnchor.HJKPJJHCNEP offset mismatch");
static_assert(offsetof(AlleyPackAnchor, BIIHFBPFCMN) == 0x64, "AlleyPackAnchor.BIIHFBPFCMN offset mismatch");
static_assert(offsetof(AlleyPackAnchor, PMOJILOJEPE) == 0x68, "AlleyPackAnchor.PMOJILOJEPE offset mismatch");
static_assert(offsetof(AlleyPackAnchor, DDCODMNKPIP) == 0x70, "AlleyPackAnchor.DDCODMNKPIP offset mismatch");
static_assert(offsetof(AlleyPackAnchor, MKALMLPKLJD) == 0x78, "AlleyPackAnchor.MKALMLPKLJD offset mismatch");
static_assert(offsetof(AlleyPackAnchor, KMGNGBLAFMF) == 0x7C, "AlleyPackAnchor.KMGNGBLAFMF offset mismatch");
static_assert(offsetof(AlleyPackAnchor, PFOKPFNJJAA) == 0x80, "AlleyPackAnchor.PFOKPFNJJAA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityAlley
