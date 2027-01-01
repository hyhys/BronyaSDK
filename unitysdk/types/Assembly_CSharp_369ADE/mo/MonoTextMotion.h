#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/af/AFECLBKHEEM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/te/TextMotionState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TextMotionTyperType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/CharacterInfo.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ba/BaseMeshEffect.h"

#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CTOR_OFFSET UNITYSDK_OFFSET(0xECCF3A0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0xECC7F50)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_HASMOTIONNOTFINISH_OFFSET UNITYSDK_OFFSET(0xECC8BB0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_IMMEDIATEFINISHALLMOTIONS_OFFSET UNITYSDK_OFFSET(0xECC8DD0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GET_SHIFTRATIO_OFFSET UNITYSDK_OFFSET(0xECC8EA0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_SET_SHIFTRATIO_OFFSET UNITYSDK_OFFSET(0xECC8EB0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_SETSHIFTRATIO_OFFSET UNITYSDK_OFFSET(0xECC8F20)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_IMMEDIATEFINISHEXITINGMOTIONS_OFFSET UNITYSDK_OFFSET(0xECC8FA0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_SHOWTEXTWITHMOTION_OFFSET UNITYSDK_OFFSET(0xECC91F0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_SHOWTEXTIDWITHMOTION_OFFSET UNITYSDK_OFFSET(0xECC9360)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_SHOWTEXTIDWITHMOTIONWITHTYPERTYPE_OFFSET UNITYSDK_OFFSET(0xECC9870)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_PAUSE_OFFSET UNITYSDK_OFFSET(0xECC9920)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_RESUME_OFFSET UNITYSDK_OFFSET(0xECC9960)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_SPAWNED_OFFSET UNITYSDK_OFFSET(0xECC99A0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xECC99E0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_AWAKE_OFFSET UNITYSDK_OFFSET(0xECC9AC0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xECC9C00)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xECC9C50)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_FORCEREDRAW_OFFSET UNITYSDK_OFFSET(0xECC8E50)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETMOTIONDELTATIME_OFFSET UNITYSDK_OFFSET(0xECC87A0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_TRYFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xECC9CE0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xECC9D50)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_PROCESSLINEINFOS_OFFSET UNITYSDK_OFFSET(0xECC9F30)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_PROCESSONELINE_OFFSET UNITYSDK_OFFSET(0xECCA460)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATETEXTEXITINGMOTION_OFFSET UNITYSDK_OFFSET(0xECCA6B0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_SHOWNEXTSENTENCE_OFFSET UNITYSDK_OFFSET(0xECCA760)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_IMMEDIATELYSHOWNEXTSENTENCE_OFFSET UNITYSDK_OFFSET(0xECC8FF0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_RESETTEXTMOVEMENT_OFFSET UNITYSDK_OFFSET(0xECCA7B0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATETEXTEFFECTMOTION_OFFSET UNITYSDK_OFFSET(0xECCA8E0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATETYPERMOTION_OFFSET UNITYSDK_OFFSET(0xECCB190)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATEWRAPMOTION_OFFSET UNITYSDK_OFFSET(0xECCC020)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETRECTBOTTOMPOSY_OFFSET UNITYSDK_OFFSET(0xECCCC20)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETLASTLINEBOTTOMPOSY_OFFSET UNITYSDK_OFFSET(0xECCCC90)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETLINEBOTTOMPOSY_OFFSET UNITYSDK_OFFSET(0xECCD1D0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATECHARMOTIONINRANGE_OFFSET UNITYSDK_OFFSET(0xECCB580)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATERUBYCHARMOTION_OFFSET UNITYSDK_OFFSET(0xECCB820)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETSUBSTR_OFFSET UNITYSDK_OFFSET(0xECCD0C0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETVISIBLECHARCOUNT_OFFSET UNITYSDK_OFFSET(0xECCD160)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATECHARMOTION_OFFSET UNITYSDK_OFFSET(0xECCD7B0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_PROCESSLINEINFOFORRUBY_OFFSET UNITYSDK_OFFSET(0xECCD900)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_PARSEVISIBLECHARINDEXTOLINEINDEX_OFFSET UNITYSDK_OFFSET(0xECCD9B0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CLEARMOTIONDATA_OFFSET UNITYSDK_OFFSET(0xECC9A60)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_UPDATEOUTLINE_OFFSET UNITYSDK_OFFSET(0xECC8800)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_APPLYSHADOWZEROALLOC_OFFSET UNITYSDK_OFFSET(0xECCDAC0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATERSE1CHARMOTIONINRANGE_OFFSET UNITYSDK_OFFSET(0xECCBD00)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATERSE1CHARMOTION_OFFSET UNITYSDK_OFFSET(0xECCDD40)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATENOUSTYPERMOTION_OFFSET UNITYSDK_OFFSET(0xECCACB0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETTOTALBOTTOMVISIBLECHARCOUNT_OFFSET UNITYSDK_OFFSET(0xECCE000)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATENOUSCHARMOTIONINRANGE_OFFSET UNITYSDK_OFFSET(0xECCE450)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATENOUSRUBYCHARMOTION_OFFSET UNITYSDK_OFFSET(0xECCE7F0)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATENOUSCHARMOTION_OFFSET UNITYSDK_OFFSET(0xECCEF00)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATENOUSRUBYCHARMOTION_OFFSET_2 UNITYSDK_OFFSET(0xECCF130)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETMASKCHARACTERINFO_OFFSET UNITYSDK_OFFSET(0xECCE260)
#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_MODIFYMESH_B_0_0_OFFSET UNITYSDK_OFFSET(0xECCF450)

namespace RPG::Client::Motions {
namespace offsets {
struct MonoTextMotion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76897u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsPause = 0x20u;
    static constexpr ::std::size_t kField_showOutline = 0x21u;
    static constexpr ::std::size_t kField_effectColor = 0x24u;
    static constexpr ::std::size_t kField_effectDistance = 0x34u;
    static constexpr ::std::size_t kField_useGraphicAlpha = 0x3Cu;
    static constexpr ::std::size_t kField_FadeInDuration = 0x40u;
    static constexpr ::std::size_t kField_FadeOutDuration = 0x44u;
    static constexpr ::std::size_t kField_TyperType = 0x48u;
    static constexpr ::std::size_t kField_m_WrapDuration = 0x4Cu;
    static constexpr ::std::size_t kField_m_PlaybackSpeed = 0x50u;
    static constexpr ::std::size_t kField_m_TextCmpt = 0x58u;
    static constexpr ::std::size_t kField_m_RectTransform = 0x60u;
    static constexpr ::std::size_t kField_m_ForceRedraw = 0x68u;
    static constexpr ::std::size_t kField_m_WaitingToFinishCallback = 0x69u;
    static constexpr ::std::size_t kField_m_TextMotionState = 0x6Cu;
    static constexpr ::std::size_t kField_m_NextSentenceStr = 0x70u;
    static constexpr ::std::size_t kField_m_NextSentenceTextID = 0x78u;
    static constexpr ::std::size_t kField_m_WaitSetNextSentence = 0x88u;
    static constexpr ::std::size_t kField_m_LuaFunctionCallback = 0x90u;
    static constexpr ::std::size_t kField_m_RubyDatas = 0x98u;
    static constexpr ::std::size_t kField_m_MotionVertexHelper = 0xA0u;
    static constexpr ::std::size_t kField_m_TextEffectMotion = 0xA8u;
    static constexpr ::std::size_t kField_m_TextWrapMotion = 0xB0u;
    static constexpr ::std::size_t kField_m_TextExitingMotion = 0xB8u;
    static constexpr ::std::size_t kField_m_CharInterval = 0xC0u;
    static constexpr ::std::size_t kField_m_TotalWrapMovement = 0xC4u;
    static constexpr ::std::size_t kField_m_TextColorWhite = 0xC8u;
    static constexpr ::std::size_t kField_m_TextColorRogueAeon = 0xCCu;
    static constexpr ::std::size_t kField_m_TextColorNousTalk = 0xD0u;
    static constexpr ::std::size_t kField_ForbidEndLineCharMotion = 0xD4u;
    static constexpr ::std::size_t kField_m_LineInfos = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECCF3A0u;
    static constexpr ::std::uintptr_t kRva_ModifyMesh = 0xECC7F50u;
    static constexpr int kSlot_ModifyMesh = 22;
    static constexpr ::std::uintptr_t kRva_HasMotionNotFinish = 0xECC8BB0u;
    static constexpr int kSlot_HasMotionNotFinish = 29;
    static constexpr ::std::uintptr_t kRva_ImmediateFinishAllMotions = 0xECC8DD0u;
    static constexpr int kSlot_ImmediateFinishAllMotions = 30;
    static constexpr ::std::uintptr_t kRva_get_ShiftRatio = 0xECC8EA0u;
    static constexpr ::std::uintptr_t kRva_set_ShiftRatio = 0xECC8EB0u;
    static constexpr ::std::uintptr_t kRva_SetShiftRatio = 0xECC8F20u;
    static constexpr ::std::uintptr_t kRva_ImmediateFinishExitingMotions = 0xECC8FA0u;
    static constexpr ::std::uintptr_t kRva_ShowTextWithMotion = 0xECC91F0u;
    static constexpr int kSlot_ShowTextWithMotion = 25;
    static constexpr ::std::uintptr_t kRva_ShowTextIDWithMotion = 0xECC9360u;
    static constexpr int kSlot_ShowTextIDWithMotion = 26;
    static constexpr ::std::uintptr_t kRva_ShowTextIDWithMotionWithTyperType = 0xECC9870u;
    static constexpr ::std::uintptr_t kRva_Pause = 0xECC9920u;
    static constexpr int kSlot_Pause = 27;
    static constexpr ::std::uintptr_t kRva_Resume = 0xECC9960u;
    static constexpr int kSlot_Resume = 28;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xECC99A0u;
    static constexpr int kSlot_Spawned = 31;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xECC99E0u;
    static constexpr int kSlot_Despawned = 32;
    static constexpr ::std::uintptr_t kRva_Awake = 0xECC9AC0u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xECC9C00u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xECC9C50u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_ForceRedraw = 0xECC8E50u;
    static constexpr ::std::uintptr_t kRva_m_GetMotionDeltaTime = 0xECC87A0u;
    static constexpr ::std::uintptr_t kRva_m_TryFinishCallback = 0xECC9CE0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xECC9D50u;
    static constexpr ::std::uintptr_t kRva_m_ProcessLineInfos = 0xECC9F30u;
    static constexpr ::std::uintptr_t kRva_m_ProcessOneLine = 0xECCA460u;
    static constexpr ::std::uintptr_t kRva_m_CreateTextExitingMotion = 0xECCA6B0u;
    static constexpr ::std::uintptr_t kRva_m_ShowNextSentence = 0xECCA760u;
    static constexpr ::std::uintptr_t kRva_m_ImmediatelyShowNextSentence = 0xECC8FF0u;
    static constexpr ::std::uintptr_t kRva_m_ResetTextMovement = 0xECCA7B0u;
    static constexpr ::std::uintptr_t kRva_m_CreateTextEffectMotion = 0xECCA8E0u;
    static constexpr ::std::uintptr_t kRva_m_CreateTyperMotion = 0xECCB190u;
    static constexpr ::std::uintptr_t kRva_m_CreateWrapMotion = 0xECCC020u;
    static constexpr ::std::uintptr_t kRva_m_GetRectBottomPosY = 0xECCCC20u;
    static constexpr ::std::uintptr_t kRva_m_GetLastLineBottomPosY = 0xECCCC90u;
    static constexpr ::std::uintptr_t kRva_m_GetLineBottomPosY = 0xECCD1D0u;
    static constexpr ::std::uintptr_t kRva_m_CreateCharMotionInRange = 0xECCB580u;
    static constexpr ::std::uintptr_t kRva_m_CreateRubyCharMotion = 0xECCB820u;
    static constexpr ::std::uintptr_t kRva_m_GetSubStr = 0xECCD0C0u;
    static constexpr ::std::uintptr_t kRva_m_GetVisibleCharCount = 0xECCD160u;
    static constexpr ::std::uintptr_t kRva_m_CreateCharMotion = 0xECCD7B0u;
    static constexpr ::std::uintptr_t kRva_m_ProcessLineInfoForRuby = 0xECCD900u;
    static constexpr ::std::uintptr_t kRva_m_ParseVisibleCharIndexToLineIndex = 0xECCD9B0u;
    static constexpr ::std::uintptr_t kRva_m_ClearMotionData = 0xECC9A60u;
    static constexpr ::std::uintptr_t kRva_UpdateOutline = 0xECC8800u;
    static constexpr ::std::uintptr_t kRva_ApplyShadowZeroAlloc = 0xECCDAC0u;
    static constexpr ::std::uintptr_t kRva_m_CreateRSE1CharMotionInRange = 0xECCBD00u;
    static constexpr ::std::uintptr_t kRva_m_CreateRSE1CharMotion = 0xECCDD40u;
    static constexpr ::std::uintptr_t kRva_m_CreateNousTyperMotion = 0xECCACB0u;
    static constexpr ::std::uintptr_t kRva_m_GetTotalBottomVisibleCharCount = 0xECCE000u;
    static constexpr ::std::uintptr_t kRva_m_CreateNousCharMotionInRange = 0xECCE450u;
    static constexpr ::std::uintptr_t kRva_m_CreateNousRubyCharMotion = 0xECCE7F0u;
    static constexpr ::std::uintptr_t kRva_m_CreateNousCharMotion = 0xECCEF00u;
    static constexpr ::std::uintptr_t kRva_m_CreateNousRubyCharMotion_2 = 0xECCF130u;
    static constexpr ::std::uintptr_t kRva_m_GetMaskCharacterInfo = 0xECCE260u;
    static constexpr ::std::uintptr_t kRva_m_ModifyMesh_b_u_0_0 = 0xECCF450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTextMotion_TypeDefinitionIndex = 76897u;
#pragma pack(push, 1)
class MonoTextMotion : public ::UnityEngine::UI::BaseMeshEffect {
public:
    using LineInfo = ::RPG::Client::Motions::MonoTextMotion__LineInfo;
    ::System::Boolean IsPause; // 0x20
    ::System::Boolean showOutline; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::UnityEngine::Color effectColor; // 0x24
    ::UnityEngine::Vector2 effectDistance; // 0x34
    ::System::Boolean useGraphicAlpha; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single FadeInDuration; // 0x40
    ::System::Single FadeOutDuration; // 0x44
    ::RPG::GameCore::TextMotionTyperType TyperType; // 0x48
    ::System::Single m_WrapDuration; // 0x4C
    ::System::Single m_PlaybackSpeed; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::LocalizedText* m_TextCmpt; // 0x58
    ::UnityEngine::RectTransform* m_RectTransform; // 0x60
    ::System::Boolean m_ForceRedraw; // 0x68
    ::System::Boolean m_WaitingToFinishCallback; // 0x69
    ::std::uint8_t _pad_0x6A[0x2];
    ::RPG::Client::Motions::TextMotionState m_TextMotionState; // 0x6C
    ::System::String* m_NextSentenceStr; // 0x70
    ::RPG::Client::TextID m_NextSentenceTextID; // 0x78
    ::System::Boolean m_WaitSetNextSentence; // 0x88
    ::std::uint8_t _pad_0x89[0x7];
    ::System::Action* m_LuaFunctionCallback; // 0x90
    ::Il2CppList<::AFECLBKHEEM>* m_RubyDatas; // 0x98
    ::KNBEDHIFIEE* m_MotionVertexHelper; // 0xA0
    ::LEEEMFAEDLN* m_TextEffectMotion; // 0xA8
    ::LEEEMFAEDLN* m_TextWrapMotion; // 0xB0
    ::LEEEMFAEDLN* m_TextExitingMotion; // 0xB8
    ::System::Single m_CharInterval; // 0xC0
    ::System::Single m_TotalWrapMovement; // 0xC4
    ::UnityEngine::Color32 m_TextColorWhite; // 0xC8
    ::UnityEngine::Color32 m_TextColorRogueAeon; // 0xCC
    ::UnityEngine::Color32 m_TextColorNousTalk; // 0xD0
    ::System::Boolean ForbidEndLineCharMotion; // 0xD4
    ::std::uint8_t _pad_0xD5[0x3];
    ::Il2CppList<::RPG::Client::Motions::MonoTextMotion__LineInfo*>* m_LineInfos; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECCF3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ModifyMesh = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_ModifyMesh { static constexpr ::std::uintptr_t rva = 0xECC7F50u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ModifyMesh"; using Fn = Fn_ModifyMesh; };
    ::System::Void ModifyMesh(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_MODIFYMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_MODIFYMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ModifyMesh(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_HasMotionNotFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasMotionNotFinish { static constexpr ::std::uintptr_t rva = 0xECC8BB0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "HasMotionNotFinish"; using Fn = Fn_HasMotionNotFinish; };
    ::System::Boolean HasMotionNotFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_HASMOTIONNOTFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_HASMOTIONNOTFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasMotionNotFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_ImmediateFinishAllMotions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ImmediateFinishAllMotions { static constexpr ::std::uintptr_t rva = 0xECC8DD0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "ImmediateFinishAllMotions"; using Fn = Fn_ImmediateFinishAllMotions; };
    ::System::Void ImmediateFinishAllMotions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_IMMEDIATEFINISHALLMOTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_IMMEDIATEFINISHALLMOTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ImmediateFinishAllMotions() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_ShiftRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShiftRatio { static constexpr ::std::uintptr_t rva = 0xECC8EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShiftRatio"; using Fn = Fn_get_ShiftRatio; };
    ::System::Single get_ShiftRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GET_SHIFTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GET_SHIFTRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShiftRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ShiftRatio { static constexpr ::std::uintptr_t rva = 0xECC8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShiftRatio"; using Fn = Fn_set_ShiftRatio; };
    ::System::Void set_ShiftRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_SET_SHIFTRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_SET_SHIFTRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetShiftRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetShiftRatio { static constexpr ::std::uintptr_t rva = 0xECC8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShiftRatio"; using Fn = Fn_SetShiftRatio; };
    ::System::Void SetShiftRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_SETSHIFTRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_SETSHIFTRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ImmediateFinishExitingMotions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ImmediateFinishExitingMotions { static constexpr ::std::uintptr_t rva = 0xECC8FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImmediateFinishExitingMotions"; using Fn = Fn_ImmediateFinishExitingMotions; };
    ::System::Void ImmediateFinishExitingMotions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_IMMEDIATEFINISHEXITINGMOTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_IMMEDIATEFINISHEXITINGMOTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowTextWithMotion = ::System::Void (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_ShowTextWithMotion { static constexpr ::std::uintptr_t rva = 0xECC91F0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "ShowTextWithMotion"; using Fn = Fn_ShowTextWithMotion; };
    ::System::Void ShowTextWithMotion(::System::Single a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_SHOWTEXTWITHMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_SHOWTEXTWITHMOTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ShowTextWithMotion(::System::Single a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2);
    }
    using Fn_ShowTextIDWithMotion = ::System::Void (*)(void*, ::System::Single, ::System::Action*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_ShowTextIDWithMotion { static constexpr ::std::uintptr_t rva = 0xECC9360u; static constexpr int slot = 26; static constexpr ::std::string_view name = "ShowTextIDWithMotion"; using Fn = Fn_ShowTextIDWithMotion; };
    ::System::Void ShowTextIDWithMotion(::System::Single a1, ::System::Action* a2, ::RPG::Client::TextID a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_SHOWTEXTIDWITHMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Action*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_SHOWTEXTIDWITHMOTION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_ShowTextIDWithMotion(::System::Single a1, ::System::Action* a2, ::RPG::Client::TextID a3, ::Il2CppArray<::Il2CppObject*>* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3, a4);
    }
    using Fn_ShowTextIDWithMotionWithTyperType = ::System::Void (*)(void*, ::System::Single, ::System::Action*, ::RPG::GameCore::TextMotionTyperType, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_ShowTextIDWithMotionWithTyperType { static constexpr ::std::uintptr_t rva = 0xECC9870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowTextIDWithMotionWithTyperType"; using Fn = Fn_ShowTextIDWithMotionWithTyperType; };
    ::System::Void ShowTextIDWithMotionWithTyperType(::System::Single a1, ::System::Action* a2, ::RPG::GameCore::TextMotionTyperType a3, ::RPG::Client::TextID a4, ::Il2CppArray<::Il2CppObject*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_SHOWTEXTIDWITHMOTIONWITHTYPERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Action*, ::RPG::GameCore::TextMotionTyperType, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_SHOWTEXTIDWITHMOTIONWITHTYPERTYPE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0xECC9920u; static constexpr int slot = 27; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_PAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Pause() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_Resume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Resume { static constexpr ::std::uintptr_t rva = 0xECC9960u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Resume"; using Fn = Fn_Resume; };
    ::System::Void Resume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_RESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_RESUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Resume() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xECC99A0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xECC99E0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xECC9AC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xECC9C00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xECC9C50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ForceRedraw = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceRedraw { static constexpr ::std::uintptr_t rva = 0xECC8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceRedraw"; using Fn = Fn_ForceRedraw; };
    ::System::Void ForceRedraw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_FORCEREDRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_FORCEREDRAW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMotionDeltaTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMotionDeltaTime { static constexpr ::std::uintptr_t rva = 0xECC87A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMotionDeltaTime"; using Fn = Fn_m_GetMotionDeltaTime; };
    ::System::Single m_GetMotionDeltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETMOTIONDELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETMOTIONDELTATIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryFinishCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryFinishCallback { static constexpr ::std::uintptr_t rva = 0xECC9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryFinishCallback"; using Fn = Fn_m_TryFinishCallback; };
    ::System::Void m_TryFinishCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_TRYFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_TRYFINISHCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xECC9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessLineInfos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessLineInfos { static constexpr ::std::uintptr_t rva = 0xECC9F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessLineInfos"; using Fn = Fn_m_ProcessLineInfos; };
    ::System::Void m_ProcessLineInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_PROCESSLINEINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_PROCESSLINEINFOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessOneLine = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_ProcessOneLine { static constexpr ::std::uintptr_t rva = 0xECCA460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessOneLine"; using Fn = Fn_m_ProcessOneLine; };
    ::System::Void m_ProcessOneLine(::System::String* a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_PROCESSONELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_PROCESSONELINE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_CreateTextExitingMotion = ::LEEEMFAEDLN* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateTextExitingMotion { static constexpr ::std::uintptr_t rva = 0xECCA6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateTextExitingMotion"; using Fn = Fn_m_CreateTextExitingMotion; };
    ::LEEEMFAEDLN* m_CreateTextExitingMotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATETEXTEXITINGMOTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEEEMFAEDLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATETEXTEXITINGMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowNextSentence = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowNextSentence { static constexpr ::std::uintptr_t rva = 0xECCA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowNextSentence"; using Fn = Fn_m_ShowNextSentence; };
    ::System::Void m_ShowNextSentence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_SHOWNEXTSENTENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_SHOWNEXTSENTENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ImmediatelyShowNextSentence = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ImmediatelyShowNextSentence { static constexpr ::std::uintptr_t rva = 0xECC8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ImmediatelyShowNextSentence"; using Fn = Fn_m_ImmediatelyShowNextSentence; };
    ::System::Void m_ImmediatelyShowNextSentence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_IMMEDIATELYSHOWNEXTSENTENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_IMMEDIATELYSHOWNEXTSENTENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetTextMovement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetTextMovement { static constexpr ::std::uintptr_t rva = 0xECCA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetTextMovement"; using Fn = Fn_m_ResetTextMovement; };
    ::System::Void m_ResetTextMovement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_RESETTEXTMOVEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_RESETTEXTMOVEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateTextEffectMotion = ::LEEEMFAEDLN* (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_CreateTextEffectMotion { static constexpr ::std::uintptr_t rva = 0xECCA8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateTextEffectMotion"; using Fn = Fn_m_CreateTextEffectMotion; };
    ::LEEEMFAEDLN* m_CreateTextEffectMotion(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATETEXTEFFECTMOTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEEEMFAEDLN* (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATETEXTEFFECTMOTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateTyperMotion = ::LEEEMFAEDLN* (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_CreateTyperMotion { static constexpr ::std::uintptr_t rva = 0xECCB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateTyperMotion"; using Fn = Fn_m_CreateTyperMotion; };
    ::LEEEMFAEDLN* m_CreateTyperMotion(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATETYPERMOTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEEEMFAEDLN* (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATETYPERMOTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateWrapMotion = ::LEEEMFAEDLN* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_CreateWrapMotion { static constexpr ::std::uintptr_t rva = 0xECCC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateWrapMotion"; using Fn = Fn_m_CreateWrapMotion; };
    ::LEEEMFAEDLN* m_CreateWrapMotion(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATEWRAPMOTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEEEMFAEDLN* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATEWRAPMOTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRectBottomPosY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRectBottomPosY { static constexpr ::std::uintptr_t rva = 0xECCCC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRectBottomPosY"; using Fn = Fn_m_GetRectBottomPosY; };
    ::System::Single m_GetRectBottomPosY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETRECTBOTTOMPOSY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETRECTBOTTOMPOSY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLastLineBottomPosY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetLastLineBottomPosY { static constexpr ::std::uintptr_t rva = 0xECCCC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLastLineBottomPosY"; using Fn = Fn_m_GetLastLineBottomPosY; };
    ::System::Single m_GetLastLineBottomPosY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETLASTLINEBOTTOMPOSY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETLASTLINEBOTTOMPOSY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLineBottomPosY = ::System::Single (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetLineBottomPosY { static constexpr ::std::uintptr_t rva = 0xECCD1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLineBottomPosY"; using Fn = Fn_m_GetLineBottomPosY; };
    ::System::Single m_GetLineBottomPosY(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETLINEBOTTOMPOSY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETLINEBOTTOMPOSY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreateCharMotionInRange = ::Il2CppList<::LEEEMFAEDLN*>* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Single*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_CreateCharMotionInRange { static constexpr ::std::uintptr_t rva = 0xECCB580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateCharMotionInRange"; using Fn = Fn_m_CreateCharMotionInRange; };
    ::Il2CppList<::LEEEMFAEDLN*>* m_CreateCharMotionInRange(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32* a4, ::System::Single* a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATECHARMOTIONINRANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LEEEMFAEDLN*>* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Single*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATECHARMOTIONINRANGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_CreateRubyCharMotion = ::Il2CppList<::LEEEMFAEDLN*>* (*)(void*, ::System::String*, ::AFECLBKHEEM, ::System::Int32*, ::System::Single*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_CreateRubyCharMotion { static constexpr ::std::uintptr_t rva = 0xECCB820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRubyCharMotion"; using Fn = Fn_m_CreateRubyCharMotion; };
    ::Il2CppList<::LEEEMFAEDLN*>* m_CreateRubyCharMotion(::System::String* a1, ::AFECLBKHEEM a2, ::System::Int32* a3, ::System::Single* a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATERUBYCHARMOTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LEEEMFAEDLN*>* (*)(void*, ::System::String*, ::AFECLBKHEEM, ::System::Int32*, ::System::Single*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATERUBYCHARMOTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_GetSubStr = ::System::String* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetSubStr { static constexpr ::std::uintptr_t rva = 0xECCD0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSubStr"; using Fn = Fn_m_GetSubStr; };
    ::System::String* m_GetSubStr(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETSUBSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETSUBSTR_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetVisibleCharCount = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_GetVisibleCharCount { static constexpr ::std::uintptr_t rva = 0xECCD160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetVisibleCharCount"; using Fn = Fn_m_GetVisibleCharCount; };
    static ::System::Int32 m_GetVisibleCharCount(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETVISIBLECHARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETVISIBLECHARCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateCharMotion = ::LEEEMFAEDLN* (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_m_CreateCharMotion { static constexpr ::std::uintptr_t rva = 0xECCD7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateCharMotion"; using Fn = Fn_m_CreateCharMotion; };
    ::LEEEMFAEDLN* m_CreateCharMotion(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATECHARMOTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEEEMFAEDLN* (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATECHARMOTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ProcessLineInfoForRuby = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ProcessLineInfoForRuby { static constexpr ::std::uintptr_t rva = 0xECCD900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessLineInfoForRuby"; using Fn = Fn_m_ProcessLineInfoForRuby; };
    ::System::Void m_ProcessLineInfoForRuby(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_PROCESSLINEINFOFORRUBY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_PROCESSLINEINFOFORRUBY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ParseVisibleCharIndexToLineIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ParseVisibleCharIndexToLineIndex { static constexpr ::std::uintptr_t rva = 0xECCD9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ParseVisibleCharIndexToLineIndex"; using Fn = Fn_m_ParseVisibleCharIndexToLineIndex; };
    ::System::Int32 m_ParseVisibleCharIndexToLineIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_PARSEVISIBLECHARINDEXTOLINEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_PARSEVISIBLECHARINDEXTOLINEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearMotionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearMotionData { static constexpr ::std::uintptr_t rva = 0xECC9A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearMotionData"; using Fn = Fn_m_ClearMotionData; };
    ::System::Void m_ClearMotionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CLEARMOTIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CLEARMOTIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateOutline = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Color, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateOutline { static constexpr ::std::uintptr_t rva = 0xECC8800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateOutline"; using Fn = Fn_UpdateOutline; };
    ::System::Void UpdateOutline(::UnityEngine::UI::VertexHelper* a1, ::UnityEngine::Color a2, ::UnityEngine::Vector2 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_UPDATEOUTLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Color, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_UPDATEOUTLINE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ApplyShadowZeroAlloc = ::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Color32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyShadowZeroAlloc { static constexpr ::std::uintptr_t rva = 0xECCDAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyShadowZeroAlloc"; using Fn = Fn_ApplyShadowZeroAlloc; };
    ::System::Void ApplyShadowZeroAlloc(::Il2CppObject* a1, ::UnityEngine::Color32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Single a5, ::System::Single a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_APPLYSHADOWZEROALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Color32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_APPLYSHADOWZEROALLOC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_m_CreateRSE1CharMotionInRange = ::Il2CppList<::LEEEMFAEDLN*>* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Single*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CreateRSE1CharMotionInRange { static constexpr ::std::uintptr_t rva = 0xECCBD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRSE1CharMotionInRange"; using Fn = Fn_m_CreateRSE1CharMotionInRange; };
    ::Il2CppList<::LEEEMFAEDLN*>* m_CreateRSE1CharMotionInRange(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32* a4, ::System::Single* a5, ::System::Single a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATERSE1CHARMOTIONINRANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LEEEMFAEDLN*>* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Single*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATERSE1CHARMOTIONINRANGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_m_CreateRSE1CharMotion = ::LEEEMFAEDLN* (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Color32, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_m_CreateRSE1CharMotion { static constexpr ::std::uintptr_t rva = 0xECCDD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRSE1CharMotion"; using Fn = Fn_m_CreateRSE1CharMotion; };
    ::LEEEMFAEDLN* m_CreateRSE1CharMotion(::System::Int32 a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::UnityEngine::Color32 a6, ::UnityEngine::Color32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATERSE1CHARMOTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEEEMFAEDLN* (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Color32, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATERSE1CHARMOTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_m_CreateNousTyperMotion = ::LEEEMFAEDLN* (*)(void*, ::System::String*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CreateNousTyperMotion { static constexpr ::std::uintptr_t rva = 0xECCACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateNousTyperMotion"; using Fn = Fn_m_CreateNousTyperMotion; };
    ::LEEEMFAEDLN* m_CreateNousTyperMotion(::System::String* a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATENOUSTYPERMOTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEEEMFAEDLN* (*)(void*, ::System::String*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATENOUSTYPERMOTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetTotalBottomVisibleCharCount = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetTotalBottomVisibleCharCount { static constexpr ::std::uintptr_t rva = 0xECCE000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTotalBottomVisibleCharCount"; using Fn = Fn_m_GetTotalBottomVisibleCharCount; };
    ::System::Int32 m_GetTotalBottomVisibleCharCount(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETTOTALBOTTOMVISIBLECHARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETTOTALBOTTOMVISIBLECHARCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateNousCharMotionInRange = ::Il2CppList<::LEEEMFAEDLN*>* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Int32*, ::System::Single, ::UnityEngine::CharacterInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CreateNousCharMotionInRange { static constexpr ::std::uintptr_t rva = 0xECCE450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateNousCharMotionInRange"; using Fn = Fn_m_CreateNousCharMotionInRange; };
    ::Il2CppList<::LEEEMFAEDLN*>* m_CreateNousCharMotionInRange(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32* a4, ::System::Int32* a5, ::System::Single a6, ::UnityEngine::CharacterInfo a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATENOUSCHARMOTIONINRANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LEEEMFAEDLN*>* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Int32*, ::System::Single, ::UnityEngine::CharacterInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATENOUSCHARMOTIONINRANGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_m_CreateNousRubyCharMotion = ::Il2CppList<::LEEEMFAEDLN*>* (*)(void*, ::System::String*, ::AFECLBKHEEM, ::System::Int32*, ::System::Int32*, ::System::Single, ::UnityEngine::CharacterInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CreateNousRubyCharMotion { static constexpr ::std::uintptr_t rva = 0xECCE7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateNousRubyCharMotion"; using Fn = Fn_m_CreateNousRubyCharMotion; };
    ::Il2CppList<::LEEEMFAEDLN*>* m_CreateNousRubyCharMotion(::System::String* a1, ::AFECLBKHEEM a2, ::System::Int32* a3, ::System::Int32* a4, ::System::Single a5, ::UnityEngine::CharacterInfo a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATENOUSRUBYCHARMOTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LEEEMFAEDLN*>* (*)(void*, ::System::String*, ::AFECLBKHEEM, ::System::Int32*, ::System::Int32*, ::System::Single, ::UnityEngine::CharacterInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATENOUSRUBYCHARMOTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_m_CreateNousCharMotion = ::LEEEMFAEDLN* (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32, ::UnityEngine::Color32, ::UnityEngine::CharacterInfo, const ::MethodInfo*);
    struct Hook_m_CreateNousCharMotion { static constexpr ::std::uintptr_t rva = 0xECCEF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateNousCharMotion"; using Fn = Fn_m_CreateNousCharMotion; };
    ::LEEEMFAEDLN* m_CreateNousCharMotion(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, ::System::Int32 a4, ::UnityEngine::Color32 a5, ::UnityEngine::CharacterInfo a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATENOUSCHARMOTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEEEMFAEDLN* (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32, ::UnityEngine::Color32, ::UnityEngine::CharacterInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATENOUSCHARMOTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_CreateNousRubyCharMotion_2 = ::LEEEMFAEDLN* (*)(void*, ::System::Single, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32, ::UnityEngine::Color32, ::UnityEngine::CharacterInfo, const ::MethodInfo*);
    struct Hook_m_CreateNousRubyCharMotion_2 { static constexpr ::std::uintptr_t rva = 0xECCF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateNousRubyCharMotion"; using Fn = Fn_m_CreateNousRubyCharMotion_2; };
    ::LEEEMFAEDLN* m_CreateNousRubyCharMotion_2(::System::Single a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4, ::System::Int32 a5, ::UnityEngine::Color32 a6, ::UnityEngine::CharacterInfo a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATENOUSRUBYCHARMOTION_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEEEMFAEDLN* (*)(void*, ::System::Single, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32, ::UnityEngine::Color32, ::UnityEngine::CharacterInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_CREATENOUSRUBYCHARMOTION_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_m_GetMaskCharacterInfo = ::UnityEngine::CharacterInfo (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMaskCharacterInfo { static constexpr ::std::uintptr_t rva = 0xECCE260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMaskCharacterInfo"; using Fn = Fn_m_GetMaskCharacterInfo; };
    ::UnityEngine::CharacterInfo m_GetMaskCharacterInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETMASKCHARACTERINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::CharacterInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_GETMASKCHARACTERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ModifyMesh_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ModifyMesh_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xECCF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ModifyMesh>b__0_0"; using Fn = Fn_m_ModifyMesh_b_u_0_0; };
    ::System::Void m_ModifyMesh_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_MODIFYMESH_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_MODIFYMESH_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTextMotion) == 0xE0, "MonoTextMotion size mismatch");
static_assert(offsetof(MonoTextMotion, IsPause) == 0x20, "MonoTextMotion.IsPause offset mismatch");
static_assert(offsetof(MonoTextMotion, showOutline) == 0x21, "MonoTextMotion.showOutline offset mismatch");
static_assert(offsetof(MonoTextMotion, effectColor) == 0x24, "MonoTextMotion.effectColor offset mismatch");
static_assert(offsetof(MonoTextMotion, effectDistance) == 0x34, "MonoTextMotion.effectDistance offset mismatch");
static_assert(offsetof(MonoTextMotion, useGraphicAlpha) == 0x3C, "MonoTextMotion.useGraphicAlpha offset mismatch");
static_assert(offsetof(MonoTextMotion, FadeInDuration) == 0x40, "MonoTextMotion.FadeInDuration offset mismatch");
static_assert(offsetof(MonoTextMotion, FadeOutDuration) == 0x44, "MonoTextMotion.FadeOutDuration offset mismatch");
static_assert(offsetof(MonoTextMotion, TyperType) == 0x48, "MonoTextMotion.TyperType offset mismatch");
static_assert(offsetof(MonoTextMotion, m_WrapDuration) == 0x4C, "MonoTextMotion.m_WrapDuration offset mismatch");
static_assert(offsetof(MonoTextMotion, m_PlaybackSpeed) == 0x50, "MonoTextMotion.m_PlaybackSpeed offset mismatch");
static_assert(offsetof(MonoTextMotion, m_TextCmpt) == 0x58, "MonoTextMotion.m_TextCmpt offset mismatch");
static_assert(offsetof(MonoTextMotion, m_RectTransform) == 0x60, "MonoTextMotion.m_RectTransform offset mismatch");
static_assert(offsetof(MonoTextMotion, m_ForceRedraw) == 0x68, "MonoTextMotion.m_ForceRedraw offset mismatch");
static_assert(offsetof(MonoTextMotion, m_WaitingToFinishCallback) == 0x69, "MonoTextMotion.m_WaitingToFinishCallback offset mismatch");
static_assert(offsetof(MonoTextMotion, m_TextMotionState) == 0x6C, "MonoTextMotion.m_TextMotionState offset mismatch");
static_assert(offsetof(MonoTextMotion, m_NextSentenceStr) == 0x70, "MonoTextMotion.m_NextSentenceStr offset mismatch");
static_assert(offsetof(MonoTextMotion, m_NextSentenceTextID) == 0x78, "MonoTextMotion.m_NextSentenceTextID offset mismatch");
static_assert(offsetof(MonoTextMotion, m_WaitSetNextSentence) == 0x88, "MonoTextMotion.m_WaitSetNextSentence offset mismatch");
static_assert(offsetof(MonoTextMotion, m_LuaFunctionCallback) == 0x90, "MonoTextMotion.m_LuaFunctionCallback offset mismatch");
static_assert(offsetof(MonoTextMotion, m_RubyDatas) == 0x98, "MonoTextMotion.m_RubyDatas offset mismatch");
static_assert(offsetof(MonoTextMotion, m_MotionVertexHelper) == 0xA0, "MonoTextMotion.m_MotionVertexHelper offset mismatch");
static_assert(offsetof(MonoTextMotion, m_TextEffectMotion) == 0xA8, "MonoTextMotion.m_TextEffectMotion offset mismatch");
static_assert(offsetof(MonoTextMotion, m_TextWrapMotion) == 0xB0, "MonoTextMotion.m_TextWrapMotion offset mismatch");
static_assert(offsetof(MonoTextMotion, m_TextExitingMotion) == 0xB8, "MonoTextMotion.m_TextExitingMotion offset mismatch");
static_assert(offsetof(MonoTextMotion, m_CharInterval) == 0xC0, "MonoTextMotion.m_CharInterval offset mismatch");
static_assert(offsetof(MonoTextMotion, m_TotalWrapMovement) == 0xC4, "MonoTextMotion.m_TotalWrapMovement offset mismatch");
static_assert(offsetof(MonoTextMotion, m_TextColorWhite) == 0xC8, "MonoTextMotion.m_TextColorWhite offset mismatch");
static_assert(offsetof(MonoTextMotion, m_TextColorRogueAeon) == 0xCC, "MonoTextMotion.m_TextColorRogueAeon offset mismatch");
static_assert(offsetof(MonoTextMotion, m_TextColorNousTalk) == 0xD0, "MonoTextMotion.m_TextColorNousTalk offset mismatch");
static_assert(offsetof(MonoTextMotion, ForbidEndLineCharMotion) == 0xD4, "MonoTextMotion.ForbidEndLineCharMotion offset mismatch");
static_assert(offsetof(MonoTextMotion, m_LineInfos) == 0xD8, "MonoTextMotion.m_LineInfos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Motions
