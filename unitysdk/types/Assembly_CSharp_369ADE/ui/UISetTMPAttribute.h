#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UISETTMPATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0xF8A83C0)
#define RPG_CLIENT_UISETTMPATTRIBUTE_AWAKE_OFFSET UNITYSDK_OFFSET(0xF8A5850)
#define RPG_CLIENT_UISETTMPATTRIBUTE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF8A59C0)
#define RPG_CLIENT_UISETTMPATTRIBUTE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF8A5BF0)
#define RPG_CLIENT_UISETTMPATTRIBUTE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF8A5F90)
#define RPG_CLIENT_UISETTMPATTRIBUTE_START_OFFSET UNITYSDK_OFFSET(0xF8A60D0)
#define RPG_CLIENT_UISETTMPATTRIBUTE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF8A6110)
#define RPG_CLIENT_UISETTMPATTRIBUTE_AHKPJKNEALE_OFFSET UNITYSDK_OFFSET(0xF8A6310)
#define RPG_CLIENT_UISETTMPATTRIBUTE_ONVISIBLE_OFFSET UNITYSDK_OFFSET(0xF8A64B0)
#define RPG_CLIENT_UISETTMPATTRIBUTE_ONINVISIBLE_OFFSET UNITYSDK_OFFSET(0xF8A65D0)
#define RPG_CLIENT_UISETTMPATTRIBUTE_KNMAAIEHDKH_OFFSET UNITYSDK_OFFSET(0xF8A6670)
#define RPG_CLIENT_UISETTMPATTRIBUTE_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xF8A5E10)
#define RPG_CLIENT_UISETTMPATTRIBUTE_SETTEXTID_OFFSET UNITYSDK_OFFSET(0xF8A6980)
#define RPG_CLIENT_UISETTMPATTRIBUTE_SETTEXT_OFFSET UNITYSDK_OFFSET(0xF8A6C40)
#define RPG_CLIENT_UISETTMPATTRIBUTE_SETFONTSIZE_OFFSET UNITYSDK_OFFSET(0xF8A6CB0)
#define RPG_CLIENT_UISETTMPATTRIBUTE_RESETFONTSIZE_OFFSET UNITYSDK_OFFSET(0xF8A6D20)
#define RPG_CLIENT_UISETTMPATTRIBUTE_SETOVERRIDESCALE_OFFSET UNITYSDK_OFFSET(0xF8A6DC0)
#define RPG_CLIENT_UISETTMPATTRIBUTE_SETFACETOCAMERA_OFFSET UNITYSDK_OFFSET(0xF8A7020)
#define RPG_CLIENT_UISETTMPATTRIBUTE_SETCONFIGSHOW_OFFSET UNITYSDK_OFFSET(0xF8A7070)
#define RPG_CLIENT_UISETTMPATTRIBUTE_SETOVERRIDEALIGNTYPE_OFFSET UNITYSDK_OFFSET(0xF8A7130)
#define RPG_CLIENT_UISETTMPATTRIBUTE_SETOVERRIDEFONTASSET_OFFSET UNITYSDK_OFFSET(0xF8A7280)
#define RPG_CLIENT_UISETTMPATTRIBUTE_SETOVERRIDEISKAOMOJI_OFFSET UNITYSDK_OFFSET(0xF8A7360)
#define RPG_CLIENT_UISETTMPATTRIBUTE_GNGPHLLELAD_OFFSET UNITYSDK_OFFSET(0xF8A73E0)
#define RPG_CLIENT_UISETTMPATTRIBUTE_GKBPKGIFBAD_OFFSET UNITYSDK_OFFSET(0xF8A7BD0)
#define RPG_CLIENT_UISETTMPATTRIBUTE_ONUITEXTLANGUAGECHANGE_OFFSET UNITYSDK_OFFSET(0xF8A7F20)
#define RPG_CLIENT_UISETTMPATTRIBUTE_ONUITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF8A7FE0)
#define RPG_CLIENT_UISETTMPATTRIBUTE_ONUITEXTSWITCH_OFFSET UNITYSDK_OFFSET(0xF8A8020)
#define RPG_CLIENT_UISETTMPATTRIBUTE_ONUIWORLDFONTCHANGE_OFFSET UNITYSDK_OFFSET(0xF8A8070)
#define RPG_CLIENT_UISETTMPATTRIBUTE_SETCUSTOMGETSDFASSETPATHDELEGATE_OFFSET UNITYSDK_OFFSET(0xF8A80C0)
#define RPG_CLIENT_UISETTMPATTRIBUTE_GETCENTERPOS_OFFSET UNITYSDK_OFFSET(0xF8A8110)
#define RPG_CLIENT_UISETTMPATTRIBUTE_ILLMGNACIPF_OFFSET UNITYSDK_OFFSET(0xF8A69E0)
#define RPG_CLIENT_UISETTMPATTRIBUTE_OPPDHMIKDLG_OFFSET UNITYSDK_OFFSET(0xF8A7F90)
#define RPG_CLIENT_UISETTMPATTRIBUTE_JFBJNFBCEHO_OFFSET UNITYSDK_OFFSET(0xF8A6E70)
#define RPG_CLIENT_UISETTMPATTRIBUTE_SHUFFLE_OFFSET UNITYSDK_OFFSET(0xF8A7E20)
#define RPG_CLIENT_UISETTMPATTRIBUTE_CGNBEBKDKAB_OFFSET UNITYSDK_OFFSET(0xF8A7D80)
#define RPG_CLIENT_UISETTMPATTRIBUTE_PIIFJDGENIK_OFFSET UNITYSDK_OFFSET(0xF8A66D0)
#define RPG_CLIENT_UISETTMPATTRIBUTE_FCNKANPGLFG_OFFSET UNITYSDK_OFFSET(0xF8A8270)
#define RPG_CLIENT_UISETTMPATTRIBUTE_FHFBNFGJHOJ_OFFSET UNITYSDK_OFFSET(0xF8A6550)

namespace RPG::Client {
namespace offsets {
struct UISetTMPAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73904u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LoadSDFFont = 0x18u;
    static constexpr ::std::size_t kField_EditorFrequencyTick = 0x19u;
    static constexpr ::std::size_t kField_backgroundGO = 0x20u;
    static constexpr ::std::size_t kField_backPaddingLeft = 0x28u;
    static constexpr ::std::size_t kField_backPaddingRight = 0x2Cu;
    static constexpr ::std::size_t kField_backPaddingUp = 0x30u;
    static constexpr ::std::size_t kField_backPaddingDown = 0x34u;
    static constexpr ::std::size_t kField_DPMOOEDBDGO = 0x38u;
    static constexpr ::std::size_t kField_DBKOEGKFKNL = 0x40u;
    static constexpr ::std::size_t kField_FFAKHPCHLDH = 0x48u;
    static constexpr ::std::size_t kField_JCCPKMOBEBN = 0x58u;
    static constexpr ::std::size_t kField_DIDPADKMCAL = 0x60u;
    static constexpr ::std::size_t kField_GEPFFDDHPAI = 0x70u;
    static constexpr ::std::size_t kField_NKAOIIALJMN = 0x78u;
    static constexpr ::std::size_t kField_OFFNANIBEBE = 0x7Cu;
    static constexpr ::std::size_t kField_BDMPGHLEALD = 0x80u;
    static constexpr ::std::size_t kField_BDNBCBPDHHM = 0x84u;
    static constexpr ::std::size_t kField_FACPGEAFKKL = 0x88u;
    static constexpr ::std::size_t kField_CHIAKGCJFFG = 0x89u;
    static constexpr ::std::size_t kField_AKBPNMEFGAO = 0x8Au;
    static constexpr ::std::size_t kField_CPNDHBLPEAP = 0x90u;
    static constexpr ::std::size_t kField_EBBDNCBLAGE = 0x98u;
    static constexpr ::std::size_t kField_IOLKPFAPJEJ = 0xA0u;
    static constexpr ::std::size_t kField_DIOBFDJABME = 0xA8u;
    static constexpr ::std::size_t kField_FHDCNDFDDAC = 0xACu;
    static constexpr ::std::size_t kField_IGLNACMFMHF = 0xB0u;
    static constexpr ::std::size_t kField_KLDJCFCEKHO = 0xB8u;
    static constexpr ::std::size_t kField_IOFLDNIKCDG = 0xC0u;
    static constexpr ::std::size_t kField_AMAHEHFOKJF = 0xC8u;
    static constexpr ::std::size_t kField_MBLPNDBJACF = 0xCCu;
    static constexpr ::std::size_t kField_FLMICIJOBKG = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8A83C0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF8A5850u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF8A59C0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF8A5BF0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF8A5F90u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF8A60D0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF8A6110u;
    static constexpr ::std::uintptr_t kRva_AHKPJKNEALE = 0xF8A6310u;
    static constexpr ::std::uintptr_t kRva_OnVisible = 0xF8A64B0u;
    static constexpr int kSlot_OnVisible = 8;
    static constexpr ::std::uintptr_t kRva_OnInVisible = 0xF8A65D0u;
    static constexpr int kSlot_OnInVisible = 9;
    static constexpr ::std::uintptr_t kRva_KNMAAIEHDKH = 0xF8A6670u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xF8A5E10u;
    static constexpr ::std::uintptr_t kRva_SetTextID = 0xF8A6980u;
    static constexpr ::std::uintptr_t kRva_SetText = 0xF8A6C40u;
    static constexpr ::std::uintptr_t kRva_SetFontSize = 0xF8A6CB0u;
    static constexpr ::std::uintptr_t kRva_ResetFontSize = 0xF8A6D20u;
    static constexpr ::std::uintptr_t kRva_SetOverrideScale = 0xF8A6DC0u;
    static constexpr ::std::uintptr_t kRva_SetFaceToCamera = 0xF8A7020u;
    static constexpr ::std::uintptr_t kRva_SetConfigShow = 0xF8A7070u;
    static constexpr ::std::uintptr_t kRva_SetOverrideAlignType = 0xF8A7130u;
    static constexpr ::std::uintptr_t kRva_SetOverrideFontAsset = 0xF8A7280u;
    static constexpr ::std::uintptr_t kRva_SetOverrideIsKaomoji = 0xF8A7360u;
    static constexpr ::std::uintptr_t kRva_GNGPHLLELAD = 0xF8A73E0u;
    static constexpr ::std::uintptr_t kRva_GKBPKGIFBAD = 0xF8A7BD0u;
    static constexpr ::std::uintptr_t kRva_OnUITextLanguageChange = 0xF8A7F20u;
    static constexpr int kSlot_OnUITextLanguageChange = 4;
    static constexpr ::std::uintptr_t kRva_OnUITextChangeFontFromCondenseToComplete = 0xF8A7FE0u;
    static constexpr int kSlot_OnUITextChangeFontFromCondenseToComplete = 5;
    static constexpr ::std::uintptr_t kRva_OnUITextSwitch = 0xF8A8020u;
    static constexpr int kSlot_OnUITextSwitch = 6;
    static constexpr ::std::uintptr_t kRva_OnUIWorldFontChange = 0xF8A8070u;
    static constexpr int kSlot_OnUIWorldFontChange = 7;
    static constexpr ::std::uintptr_t kRva_SetCustomGetSDFAssetPathDelegate = 0xF8A80C0u;
    static constexpr ::std::uintptr_t kRva_GetCenterPos = 0xF8A8110u;
    static constexpr ::std::uintptr_t kRva_ILLMGNACIPF = 0xF8A69E0u;
    static constexpr ::std::uintptr_t kRva_OPPDHMIKDLG = 0xF8A7F90u;
    static constexpr ::std::uintptr_t kRva_JFBJNFBCEHO = 0xF8A6E70u;
    static constexpr ::std::uintptr_t kRva_m_Shuffle = 0xF8A7E20u;
    static constexpr ::std::uintptr_t kRva_CGNBEBKDKAB = 0xF8A7D80u;
    static constexpr ::std::uintptr_t kRva_PIIFJDGENIK = 0xF8A66D0u;
    static constexpr ::std::uintptr_t kRva_FCNKANPGLFG = 0xF8A8270u;
    static constexpr ::std::uintptr_t kRva_FHFBNFGJHOJ = 0xF8A6550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UISetTMPAttribute_TypeDefinitionIndex = 73904u;
#pragma pack(push, 1)
class UISetTMPAttribute : public ::UnityEngine::MonoBehaviour {
public:
    using FAHFHBJFGEG = ::RPG::Client::UISetTMPAttribute__FAHFHBJFGEG;
    ::System::Boolean LoadSDFFont; // 0x18
    ::System::Boolean EditorFrequencyTick; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::UnityEngine::GameObject* backgroundGO; // 0x20
    ::System::Single backPaddingLeft; // 0x28
    ::System::Single backPaddingRight; // 0x2C
    ::System::Single backPaddingUp; // 0x30
    ::System::Single backPaddingDown; // 0x34
    ::UnityEngine::RectTransform* DPMOOEDBDGO; // 0x38
    ::TMPro::TMP_Text* DBKOEGKFKNL; // 0x40
    ::UnityEngine::Vector3 FFAKHPCHLDH; // 0x48
    ::std::uint8_t _pad_0x54[0x4];
    ::System::String* JCCPKMOBEBN; // 0x58
    ::RPG::Client::TextID DIDPADKMCAL; // 0x60
    ::System::String* GEPFFDDHPAI; // 0x70
    ::System::Boolean NKAOIIALJMN; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::Single OFFNANIBEBE; // 0x7C
    ::System::Single BDMPGHLEALD; // 0x80
    ::System::Single BDNBCBPDHHM; // 0x84
    ::System::Boolean FACPGEAFKKL; // 0x88
    ::System::Boolean CHIAKGCJFFG; // 0x89
    ::System::Boolean AKBPNMEFGAO; // 0x8A
    ::std::uint8_t _pad_0x8B[0x5];
    ::RPG::Client::UITMPAnimateAttribute* CPNDHBLPEAP; // 0x90
    ::TMPro::TMP_FontAsset* EBBDNCBLAGE; // 0x98
    ::RPG::Client::UISetTMPAttribute__FAHFHBJFGEG* IOLKPFAPJEJ; // 0xA0
    ::System::Boolean DIOBFDJABME; // 0xA8
    ::std::uint8_t _pad_0xA9[0x3];
    ::System::Single FHDCNDFDDAC; // 0xAC
    ::UnityEngine::RectTransform* IGLNACMFMHF; // 0xB0
    ::System::Single KLDJCFCEKHO; // 0xB8
    ::std::uint8_t _pad_0xBC[0x4];
    ::Il2CppList<::System::Int32>* IOFLDNIKCDG; // 0xC0
    ::System::Boolean AMAHEHFOKJF; // 0xC8
    ::std::uint8_t _pad_0xC9[0x3];
    ::UnityEngine::Vector3 MBLPNDBJACF; // 0xCC
    ::UnityEngine::Vector2 FLMICIJOBKG; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8A83C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF8A5850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF8A59C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF8A5BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF8A5F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF8A60D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF8A6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHKPJKNEALE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHKPJKNEALE { static constexpr ::std::uintptr_t rva = 0xF8A6310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHKPJKNEALE"; using Fn = Fn_AHKPJKNEALE; };
    ::System::Void AHKPJKNEALE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_AHKPJKNEALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_AHKPJKNEALE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnVisible { static constexpr ::std::uintptr_t rva = 0xF8A64B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnVisible"; using Fn = Fn_OnVisible; };
    ::System::Void OnVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_ONVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_ONVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnVisible() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnInVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInVisible { static constexpr ::std::uintptr_t rva = 0xF8A65D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnInVisible"; using Fn = Fn_OnInVisible; };
    ::System::Void OnInVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_ONINVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_ONINVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInVisible() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KNMAAIEHDKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KNMAAIEHDKH { static constexpr ::std::uintptr_t rva = 0xF8A6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNMAAIEHDKH"; using Fn = Fn_KNMAAIEHDKH; };
    ::System::Void KNMAAIEHDKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_KNMAAIEHDKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_KNMAAIEHDKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xF8A5E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_SetTextID { static constexpr ::std::uintptr_t rva = 0xF8A6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextID"; using Fn = Fn_SetTextID; };
    ::System::Void SetTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_SETTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_SETTEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetText { static constexpr ::std::uintptr_t rva = 0xF8A6C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText; };
    ::System::Void SetText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_SETTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_SETTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFontSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFontSize { static constexpr ::std::uintptr_t rva = 0xF8A6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFontSize"; using Fn = Fn_SetFontSize; };
    ::System::Void SetFontSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_SETFONTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_SETFONTSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetFontSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetFontSize { static constexpr ::std::uintptr_t rva = 0xF8A6D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetFontSize"; using Fn = Fn_ResetFontSize; };
    ::System::Void ResetFontSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_RESETFONTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_RESETFONTSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOverrideScale = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOverrideScale { static constexpr ::std::uintptr_t rva = 0xF8A6DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideScale"; using Fn = Fn_SetOverrideScale; };
    ::System::Void SetOverrideScale(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_SETOVERRIDESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_SETOVERRIDESCALE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetFaceToCamera = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFaceToCamera { static constexpr ::std::uintptr_t rva = 0xF8A7020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFaceToCamera"; using Fn = Fn_SetFaceToCamera; };
    ::System::Void SetFaceToCamera(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_SETFACETOCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_SETFACETOCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetConfigShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetConfigShow { static constexpr ::std::uintptr_t rva = 0xF8A7070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigShow"; using Fn = Fn_SetConfigShow; };
    ::System::Void SetConfigShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_SETCONFIGSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_SETCONFIGSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOverrideAlignType = ::System::Void (*)(void*, ::RPG::GameCore::SDFTextAlignType, const ::MethodInfo*);
    struct Hook_SetOverrideAlignType { static constexpr ::std::uintptr_t rva = 0xF8A7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideAlignType"; using Fn = Fn_SetOverrideAlignType; };
    ::System::Void SetOverrideAlignType(::RPG::GameCore::SDFTextAlignType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_SETOVERRIDEALIGNTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SDFTextAlignType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_SETOVERRIDEALIGNTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOverrideFontAsset = ::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*);
    struct Hook_SetOverrideFontAsset { static constexpr ::std::uintptr_t rva = 0xF8A7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideFontAsset"; using Fn = Fn_SetOverrideFontAsset; };
    ::System::Void SetOverrideFontAsset(::TMPro::TMP_FontAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_SETOVERRIDEFONTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_SETOVERRIDEFONTASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOverrideIsKaomoji = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetOverrideIsKaomoji { static constexpr ::std::uintptr_t rva = 0xF8A7360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideIsKaomoji"; using Fn = Fn_SetOverrideIsKaomoji; };
    ::System::Void SetOverrideIsKaomoji(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_SETOVERRIDEISKAOMOJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_SETOVERRIDEISKAOMOJI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GNGPHLLELAD = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::TMPro::TMP_TextInfo*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GNGPHLLELAD { static constexpr ::std::uintptr_t rva = 0xF8A73E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNGPHLLELAD"; using Fn = Fn_GNGPHLLELAD; };
    ::System::Void GNGPHLLELAD(::UnityEngine::Mesh* a1, ::TMPro::TMP_TextInfo* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_GNGPHLLELAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::TMPro::TMP_TextInfo*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_GNGPHLLELAD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GKBPKGIFBAD = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GKBPKGIFBAD { static constexpr ::std::uintptr_t rva = 0xF8A7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKBPKGIFBAD"; using Fn = Fn_GKBPKGIFBAD; };
    ::System::Void GKBPKGIFBAD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_GKBPKGIFBAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_GKBPKGIFBAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnUITextLanguageChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUITextLanguageChange { static constexpr ::std::uintptr_t rva = 0xF8A7F20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnUITextLanguageChange"; using Fn = Fn_OnUITextLanguageChange; };
    ::System::Void OnUITextLanguageChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_ONUITEXTLANGUAGECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_ONUITEXTLANGUAGECHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUITextLanguageChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnUITextChangeFontFromCondenseToComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUITextChangeFontFromCondenseToComplete { static constexpr ::std::uintptr_t rva = 0xF8A7FE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnUITextChangeFontFromCondenseToComplete"; using Fn = Fn_OnUITextChangeFontFromCondenseToComplete; };
    ::System::Void OnUITextChangeFontFromCondenseToComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_ONUITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_ONUITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUITextChangeFontFromCondenseToComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnUITextSwitch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnUITextSwitch { static constexpr ::std::uintptr_t rva = 0xF8A8020u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnUITextSwitch"; using Fn = Fn_OnUITextSwitch; };
    ::System::Void OnUITextSwitch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_ONUITEXTSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_ONUITEXTSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUITextSwitch(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnUIWorldFontChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnUIWorldFontChange { static constexpr ::std::uintptr_t rva = 0xF8A8070u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnUIWorldFontChange"; using Fn = Fn_OnUIWorldFontChange; };
    ::System::Void OnUIWorldFontChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_ONUIWORLDFONTCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_ONUIWORLDFONTCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUIWorldFontChange(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_SetCustomGetSDFAssetPathDelegate = ::System::Void (*)(void*, ::RPG::Client::UISetTMPAttribute__FAHFHBJFGEG*, const ::MethodInfo*);
    struct Hook_SetCustomGetSDFAssetPathDelegate { static constexpr ::std::uintptr_t rva = 0xF8A80C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomGetSDFAssetPathDelegate"; using Fn = Fn_SetCustomGetSDFAssetPathDelegate; };
    ::System::Void SetCustomGetSDFAssetPathDelegate(::RPG::Client::UISetTMPAttribute__FAHFHBJFGEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_SETCUSTOMGETSDFASSETPATHDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UISetTMPAttribute__FAHFHBJFGEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_SETCUSTOMGETSDFASSETPATHDELEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCenterPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCenterPos { static constexpr ::std::uintptr_t rva = 0xF8A8110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCenterPos"; using Fn = Fn_GetCenterPos; };
    ::UnityEngine::Vector3 GetCenterPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_GETCENTERPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_GETCENTERPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ILLMGNACIPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ILLMGNACIPF { static constexpr ::std::uintptr_t rva = 0xF8A69E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILLMGNACIPF"; using Fn = Fn_ILLMGNACIPF; };
    ::System::Void ILLMGNACIPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_ILLMGNACIPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_ILLMGNACIPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPPDHMIKDLG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPPDHMIKDLG { static constexpr ::std::uintptr_t rva = 0xF8A7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPPDHMIKDLG"; using Fn = Fn_OPPDHMIKDLG; };
    ::System::Void OPPDHMIKDLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_OPPDHMIKDLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_OPPDHMIKDLG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFBJNFBCEHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFBJNFBCEHO { static constexpr ::std::uintptr_t rva = 0xF8A6E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFBJNFBCEHO"; using Fn = Fn_JFBJNFBCEHO; };
    ::System::Void JFBJNFBCEHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_JFBJNFBCEHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_JFBJNFBCEHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Shuffle = ::System::Void (*)(::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_m_Shuffle { static constexpr ::std::uintptr_t rva = 0xF8A7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Shuffle"; using Fn = Fn_m_Shuffle; };
    static ::System::Void m_Shuffle(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_SHUFFLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_SHUFFLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CGNBEBKDKAB = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CGNBEBKDKAB { static constexpr ::std::uintptr_t rva = 0xF8A7D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGNBEBKDKAB"; using Fn = Fn_CGNBEBKDKAB; };
    ::System::Single CGNBEBKDKAB(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_CGNBEBKDKAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_CGNBEBKDKAB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PIIFJDGENIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PIIFJDGENIK { static constexpr ::std::uintptr_t rva = 0xF8A66D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIIFJDGENIK"; using Fn = Fn_PIIFJDGENIK; };
    ::System::Void PIIFJDGENIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_PIIFJDGENIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_PIIFJDGENIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCNKANPGLFG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FCNKANPGLFG { static constexpr ::std::uintptr_t rva = 0xF8A8270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCNKANPGLFG"; using Fn = Fn_FCNKANPGLFG; };
    ::System::String* FCNKANPGLFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_FCNKANPGLFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_FCNKANPGLFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHFBNFGJHOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHFBNFGJHOJ { static constexpr ::std::uintptr_t rva = 0xF8A6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHFBNFGJHOJ"; using Fn = Fn_FHFBNFGJHOJ; };
    ::System::Void FHFBNFGJHOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISETTMPATTRIBUTE_FHFBNFGJHOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISETTMPATTRIBUTE_FHFBNFGJHOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UISetTMPAttribute) == 0xE0, "UISetTMPAttribute size mismatch");
static_assert(offsetof(UISetTMPAttribute, LoadSDFFont) == 0x18, "UISetTMPAttribute.LoadSDFFont offset mismatch");
static_assert(offsetof(UISetTMPAttribute, EditorFrequencyTick) == 0x19, "UISetTMPAttribute.EditorFrequencyTick offset mismatch");
static_assert(offsetof(UISetTMPAttribute, backgroundGO) == 0x20, "UISetTMPAttribute.backgroundGO offset mismatch");
static_assert(offsetof(UISetTMPAttribute, backPaddingLeft) == 0x28, "UISetTMPAttribute.backPaddingLeft offset mismatch");
static_assert(offsetof(UISetTMPAttribute, backPaddingRight) == 0x2C, "UISetTMPAttribute.backPaddingRight offset mismatch");
static_assert(offsetof(UISetTMPAttribute, backPaddingUp) == 0x30, "UISetTMPAttribute.backPaddingUp offset mismatch");
static_assert(offsetof(UISetTMPAttribute, backPaddingDown) == 0x34, "UISetTMPAttribute.backPaddingDown offset mismatch");
static_assert(offsetof(UISetTMPAttribute, DPMOOEDBDGO) == 0x38, "UISetTMPAttribute.DPMOOEDBDGO offset mismatch");
static_assert(offsetof(UISetTMPAttribute, DBKOEGKFKNL) == 0x40, "UISetTMPAttribute.DBKOEGKFKNL offset mismatch");
static_assert(offsetof(UISetTMPAttribute, FFAKHPCHLDH) == 0x48, "UISetTMPAttribute.FFAKHPCHLDH offset mismatch");
static_assert(offsetof(UISetTMPAttribute, JCCPKMOBEBN) == 0x58, "UISetTMPAttribute.JCCPKMOBEBN offset mismatch");
static_assert(offsetof(UISetTMPAttribute, DIDPADKMCAL) == 0x60, "UISetTMPAttribute.DIDPADKMCAL offset mismatch");
static_assert(offsetof(UISetTMPAttribute, GEPFFDDHPAI) == 0x70, "UISetTMPAttribute.GEPFFDDHPAI offset mismatch");
static_assert(offsetof(UISetTMPAttribute, NKAOIIALJMN) == 0x78, "UISetTMPAttribute.NKAOIIALJMN offset mismatch");
static_assert(offsetof(UISetTMPAttribute, OFFNANIBEBE) == 0x7C, "UISetTMPAttribute.OFFNANIBEBE offset mismatch");
static_assert(offsetof(UISetTMPAttribute, BDMPGHLEALD) == 0x80, "UISetTMPAttribute.BDMPGHLEALD offset mismatch");
static_assert(offsetof(UISetTMPAttribute, BDNBCBPDHHM) == 0x84, "UISetTMPAttribute.BDNBCBPDHHM offset mismatch");
static_assert(offsetof(UISetTMPAttribute, FACPGEAFKKL) == 0x88, "UISetTMPAttribute.FACPGEAFKKL offset mismatch");
static_assert(offsetof(UISetTMPAttribute, CHIAKGCJFFG) == 0x89, "UISetTMPAttribute.CHIAKGCJFFG offset mismatch");
static_assert(offsetof(UISetTMPAttribute, AKBPNMEFGAO) == 0x8A, "UISetTMPAttribute.AKBPNMEFGAO offset mismatch");
static_assert(offsetof(UISetTMPAttribute, CPNDHBLPEAP) == 0x90, "UISetTMPAttribute.CPNDHBLPEAP offset mismatch");
static_assert(offsetof(UISetTMPAttribute, EBBDNCBLAGE) == 0x98, "UISetTMPAttribute.EBBDNCBLAGE offset mismatch");
static_assert(offsetof(UISetTMPAttribute, IOLKPFAPJEJ) == 0xA0, "UISetTMPAttribute.IOLKPFAPJEJ offset mismatch");
static_assert(offsetof(UISetTMPAttribute, DIOBFDJABME) == 0xA8, "UISetTMPAttribute.DIOBFDJABME offset mismatch");
static_assert(offsetof(UISetTMPAttribute, FHDCNDFDDAC) == 0xAC, "UISetTMPAttribute.FHDCNDFDDAC offset mismatch");
static_assert(offsetof(UISetTMPAttribute, IGLNACMFMHF) == 0xB0, "UISetTMPAttribute.IGLNACMFMHF offset mismatch");
static_assert(offsetof(UISetTMPAttribute, KLDJCFCEKHO) == 0xB8, "UISetTMPAttribute.KLDJCFCEKHO offset mismatch");
static_assert(offsetof(UISetTMPAttribute, IOFLDNIKCDG) == 0xC0, "UISetTMPAttribute.IOFLDNIKCDG offset mismatch");
static_assert(offsetof(UISetTMPAttribute, AMAHEHFOKJF) == 0xC8, "UISetTMPAttribute.AMAHEHFOKJF offset mismatch");
static_assert(offsetof(UISetTMPAttribute, MBLPNDBJACF) == 0xCC, "UISetTMPAttribute.MBLPNDBJACF offset mismatch");
static_assert(offsetof(UISetTMPAttribute, FLMICIJOBKG) == 0xD8, "UISetTMPAttribute.FLMICIJOBKG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
