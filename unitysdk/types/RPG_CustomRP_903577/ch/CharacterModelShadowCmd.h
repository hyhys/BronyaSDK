#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/ch/CharacterModelShadowCmd__BodySizeShadow.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC279D0)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC27D80)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GET_CHARACTERBODYSIZESHADOW_OFFSET UNITYSDK_OFFSET(0x1EC249B0)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_SET_CHARACTERBODYSIZESHADOW_OFFSET UNITYSDK_OFFSET(0x1EC249C0)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GET_ISNEEDTHREESHADOW_OFFSET UNITYSDK_OFFSET(0x1EC24DD0)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_SET_ISNEEDTHREESHADOW_OFFSET UNITYSDK_OFFSET(0x1EC24DE0)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GET_TEAMPOSITIONS_OFFSET UNITYSDK_OFFSET(0x1EC24EE0)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_SET_TEAMPOSITIONS_OFFSET UNITYSDK_OFFSET(0x1EC24EF0)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GET_ISHIGHQUALITYEFFECT_OFFSET UNITYSDK_OFFSET(0x1EC24F00)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_START_OFFSET UNITYSDK_OFFSET(0x1EC24F10)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC24F70)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1EC25280)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1EC25430)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_INIT_OFFSET UNITYSDK_OFFSET(0x1EC24F50)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_ADDEXTRARENDERERTOSINGLECHARACTER_OFFSET UNITYSDK_OFFSET(0x1EC25E20)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_REMOVEEXTRARENDERERTOSINGLECHARACTER_OFFSET UNITYSDK_OFFSET(0x1EC25EB0)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_INITHIGHQUALITYSHADOW_OFFSET UNITYSDK_OFFSET(0x1EC24DF0)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_INITLOWQUALITYSHADOW_OFFSET UNITYSDK_OFFSET(0x1EC25600)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_SETMATERIALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1EC249E0)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1EC25F30)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GET_KEY_OFFSET UNITYSDK_OFFSET(0x1EC25FB0)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1EC25FC0)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_DRAWSINGLECHARACTERRENDERERS_OFFSET UNITYSDK_OFFSET(0x1EC26340)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GETMATERIALSYNCEDPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1EC26B40)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GETSINGLECHARACTERSHADOWDIR_OFFSET UNITYSDK_OFFSET(0x1EC276C0)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GETTEAMCHARACTERSHADOWDIR_OFFSET UNITYSDK_OFFSET(0x1EC278C0)

namespace RPG::CustomRP {
namespace offsets {
struct CharacterModelShadowCmd_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39192u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SingleCharacterShadowReceiver = 0x18u;
    static constexpr ::std::size_t kField_SingleCharacterShadowDrawDepth = 0x20u;
    static constexpr ::std::size_t kField_TeamCharacterShadowReceiver = 0x28u;
    static constexpr ::std::size_t kField_TeamCharacterShadowDrawDepth = 0x30u;
    static constexpr ::std::size_t kField_SingelCharacterShadowDir = 0x38u;
    static constexpr ::std::size_t kField_SingelCharacterShadowDirKidOffset = 0x40u;
    static constexpr ::std::size_t kField_TeamCharacterShadowDir = 0x48u;
    static constexpr ::std::size_t kField_ModelShadowShader = 0x50u;
    static constexpr ::std::size_t kField_ModelShadowColorSingle = 0x58u;
    static constexpr ::std::size_t kField_ModelShadowColorTeam = 0x68u;
    static constexpr ::std::size_t kField_SingleCharacterShadowOpacity = 0x78u;
    static constexpr ::std::size_t kField_TeamCharacterShadowOpacity = 0x7Cu;
    static constexpr ::std::size_t kField_SingelCharacterShadowDirLowQuality = 0x80u;
    static constexpr ::std::size_t kField_SingelCharacterShadowDirKidOffsetLowQuality = 0x88u;
    static constexpr ::std::size_t kField_TeamCharacterShadowDirLowQuality = 0x90u;
    static constexpr ::std::size_t kField_SingleCharacterRenderers = 0x98u;
    static constexpr ::std::size_t kField_TeamCharacterRenderers = 0xA0u;
    static constexpr ::std::size_t kField_characterBodySizeShadow = 0xA8u;
    static constexpr ::std::size_t kField_isNeedThreeShadow = 0xACu;
    static constexpr ::std::size_t kField_TeamNumber = 0xB0u;
    static constexpr ::std::size_t kField_teamPositions = 0xB8u;
    static constexpr ::std::size_t kField_m_IsInited = 0xC0u;
    static constexpr ::std::size_t kField_m_ExtraRenderer = 0xC8u;
    static constexpr ::std::size_t kField_ShadowMats = 0xD0u;
    static constexpr ::std::size_t kField_ShadowMatsTeam = 0xD8u;
    static constexpr ::std::size_t kField_isHighQualityEffect = 0xE0u;
    static constexpr ::std::size_t kField_isGlobalEnableShadow = 0xE1u;
    static constexpr ::std::size_t kField__materialInstances = 0xE8u;
    static constexpr ::std::size_t kField__singleCharacterShadowDir = 0xF0u;
    static constexpr ::std::uint32_t kStatic_current = 0x1AD90u;
    static constexpr ::std::uint32_t kStatic_m_DissolveMapAddShaderProperty = 0x7120u;
    static constexpr ::std::uint32_t kStatic_m_ShadowAttenScaleShaderProperty = 0x7124u;
    static constexpr ::std::uint32_t kStatic_m_OpacityShaderProperty = 0x7128u;
    static constexpr ::std::uint32_t kStatic_m_ShadowGroundShaderProperty = 0x712Cu;
    static constexpr ::std::uint32_t kStatic_m_DissolveOnShaderProperty = 0x7130u;
    static constexpr ::std::uint32_t kStatic_m_DitherAlpha = 0x7134u;
    static constexpr ::std::uint32_t kStatic_m_ModelShadowColorShaderProperty = 0x7138u;
    static constexpr ::std::uint32_t kStatic_m_DissolveDistortionIntensityShaderProperty = 0x713Cu;
    static constexpr ::std::uint32_t kStatic_m_ShadowDirAttenShaderProperty = 0x7140u;
    static constexpr ::std::uint32_t kStatic_m_DissolveUVShaderProperty = 0x7144u;
    static constexpr ::std::uint32_t kStatic_m_ShowPartIDShaderProperty = 0x7148u;
    static constexpr ::std::uint32_t kStatic_m_ShadowAttenStartPosShaderProperty = 0x714Cu;
    static constexpr ::std::uint32_t kStatic_m_DissolveUVSpeedShaderProperty = 0x7150u;
    static constexpr ::std::uint32_t kStatic_m_DistortionSTShaderProperty = 0x7154u;
    static constexpr ::std::uint32_t kStatic_m_DissolveMapShaderProperty = 0x7158u;
    static constexpr ::std::uint32_t kStatic_m_UseDitherAlpha = 0x715Cu;
    static constexpr ::std::uint32_t kStatic_m_DissolveSTShaderProperty = 0x7160u;
    static constexpr ::std::uint32_t kStatic_m_HideCharaPartsShaderProperty = 0x7164u;
    static constexpr ::std::uint32_t kStatic_m_DissolveRateShaderProperty = 0x7168u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC279D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC27D80u;
    static constexpr ::std::uintptr_t kRva_get_CharacterBodySizeShadow = 0x1EC249B0u;
    static constexpr ::std::uintptr_t kRva_set_CharacterBodySizeShadow = 0x1EC249C0u;
    static constexpr ::std::uintptr_t kRva_get_IsNeedThreeShadow = 0x1EC24DD0u;
    static constexpr ::std::uintptr_t kRva_set_IsNeedThreeShadow = 0x1EC24DE0u;
    static constexpr ::std::uintptr_t kRva_get_TeamPositions = 0x1EC24EE0u;
    static constexpr ::std::uintptr_t kRva_set_TeamPositions = 0x1EC24EF0u;
    static constexpr ::std::uintptr_t kRva_get_IsHighQualityEffect = 0x1EC24F00u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1EC24F10u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC24F70u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1EC25280u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1EC25430u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1EC24F50u;
    static constexpr ::std::uintptr_t kRva_AddExtraRendererToSingleCharacter = 0x1EC25E20u;
    static constexpr ::std::uintptr_t kRva_RemoveExtraRendererToSingleCharacter = 0x1EC25EB0u;
    static constexpr ::std::uintptr_t kRva_InitHighQualityShadow = 0x1EC24DF0u;
    static constexpr ::std::uintptr_t kRva_InitLowQualityShadow = 0x1EC25600u;
    static constexpr ::std::uintptr_t kRva_SetMaterialProperties = 0x1EC249E0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x1EC25F30u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0x1EC25FB0u;
    static constexpr int kSlot_get_Key = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1EC25FC0u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_m_DrawSingleCharacterRenderers = 0x1EC26340u;
    static constexpr ::std::uintptr_t kRva_m_GetMaterialSyncedProperties = 0x1EC26B40u;
    static constexpr ::std::uintptr_t kRva_GetSingleCharacterShadowDir = 0x1EC276C0u;
    static constexpr ::std::uintptr_t kRva_GetTeamCharacterShadowDir = 0x1EC278C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterModelShadowCmd_TypeDefinitionIndex = 39192u;
#pragma pack(push, 1)
class CharacterModelShadowCmd : public ::UnityEngine::MonoBehaviour {
public:
    using BodySizeShadow = ::RPG::CustomRP::CharacterModelShadowCmd__BodySizeShadow;
    ::UnityEngine::GameObject* SingleCharacterShadowReceiver; // 0x18
    ::UnityEngine::GameObject* SingleCharacterShadowDrawDepth; // 0x20
    ::UnityEngine::GameObject* TeamCharacterShadowReceiver; // 0x28
    ::UnityEngine::GameObject* TeamCharacterShadowDrawDepth; // 0x30
    ::Il2CppArray<::UnityEngine::Vector4>* SingelCharacterShadowDir; // 0x38
    ::Il2CppArray<::UnityEngine::Vector4>* SingelCharacterShadowDirKidOffset; // 0x40
    ::Il2CppArray<::UnityEngine::Vector4>* TeamCharacterShadowDir; // 0x48
    ::UnityEngine::Shader* ModelShadowShader; // 0x50
    ::UnityEngine::Color ModelShadowColorSingle; // 0x58
    ::UnityEngine::Color ModelShadowColorTeam; // 0x68
    ::System::Single SingleCharacterShadowOpacity; // 0x78
    ::System::Single TeamCharacterShadowOpacity; // 0x7C
    ::Il2CppArray<::UnityEngine::Vector4>* SingelCharacterShadowDirLowQuality; // 0x80
    ::Il2CppArray<::UnityEngine::Vector4>* SingelCharacterShadowDirKidOffsetLowQuality; // 0x88
    ::Il2CppArray<::UnityEngine::Vector4>* TeamCharacterShadowDirLowQuality; // 0x90
    ::Il2CppArray<::UnityEngine::Renderer*>* SingleCharacterRenderers; // 0x98
    ::Il2CppArray<::Il2CppArray<::UnityEngine::Renderer*>*>* TeamCharacterRenderers; // 0xA0
    ::RPG::CustomRP::CharacterModelShadowCmd__BodySizeShadow characterBodySizeShadow; // 0xA8
    ::System::Boolean isNeedThreeShadow; // 0xAC
    ::std::uint8_t _pad_0xAD[0x3];
    ::System::Int32 TeamNumber; // 0xB0
    ::std::uint8_t _pad_0xB4[0x4];
    ::Il2CppArray<::UnityEngine::Vector3>* teamPositions; // 0xB8
    ::System::Boolean m_IsInited; // 0xC0
    ::std::uint8_t _pad_0xC1[0x7];
    ::Il2CppList<::UnityEngine::Renderer*>* m_ExtraRenderer; // 0xC8
    ::Il2CppArray<::UnityEngine::Material*>* ShadowMats; // 0xD0
    ::Il2CppArray<::UnityEngine::Material*>* ShadowMatsTeam; // 0xD8
    ::System::Boolean isHighQualityEffect; // 0xE0
    ::System::Boolean isGlobalEnableShadow; // 0xE1
    ::std::uint8_t _pad_0xE2[0x6];
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::Material*>* _materialInstances; // 0xE8
    ::Il2CppList<::UnityEngine::Vector3>* _singleCharacterShadowDir; // 0xF0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ICmdExecuteCb** StaticGet_current() noexcept {
        return reinterpret_cast<::ICmdExecuteCb**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmd_TypeDefinitionIndex, 0x1AD90u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveMapAddShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmd_TypeDefinitionIndex, 0x7120u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShadowAttenScaleShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmd_TypeDefinitionIndex, 0x7124u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_OpacityShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmd_TypeDefinitionIndex, 0x7128u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShadowGroundShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmd_TypeDefinitionIndex, 0x712Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveOnShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmd_TypeDefinitionIndex, 0x7130u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DitherAlpha() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmd_TypeDefinitionIndex, 0x7134u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ModelShadowColorShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmd_TypeDefinitionIndex, 0x7138u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveDistortionIntensityShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmd_TypeDefinitionIndex, 0x713Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShadowDirAttenShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmd_TypeDefinitionIndex, 0x7140u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveUVShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmd_TypeDefinitionIndex, 0x7144u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShowPartIDShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmd_TypeDefinitionIndex, 0x7148u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShadowAttenStartPosShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmd_TypeDefinitionIndex, 0x714Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveUVSpeedShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmd_TypeDefinitionIndex, 0x7150u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DistortionSTShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmd_TypeDefinitionIndex, 0x7154u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveMapShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmd_TypeDefinitionIndex, 0x7158u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_UseDitherAlpha() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmd_TypeDefinitionIndex, 0x715Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveSTShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmd_TypeDefinitionIndex, 0x7160u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_HideCharaPartsShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmd_TypeDefinitionIndex, 0x7164u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveRateShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmd_TypeDefinitionIndex, 0x7168u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC279D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC27D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_CharacterBodySizeShadow = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterBodySizeShadow { static constexpr ::std::uintptr_t rva = 0x1EC249B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterBodySizeShadow"; using Fn = Fn_get_CharacterBodySizeShadow; };
    ::System::Int32 get_CharacterBodySizeShadow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GET_CHARACTERBODYSIZESHADOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GET_CHARACTERBODYSIZESHADOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CharacterBodySizeShadow = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CharacterBodySizeShadow { static constexpr ::std::uintptr_t rva = 0x1EC249C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CharacterBodySizeShadow"; using Fn = Fn_set_CharacterBodySizeShadow; };
    ::System::Void set_CharacterBodySizeShadow(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_SET_CHARACTERBODYSIZESHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_SET_CHARACTERBODYSIZESHADOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNeedThreeShadow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNeedThreeShadow { static constexpr ::std::uintptr_t rva = 0x1EC24DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNeedThreeShadow"; using Fn = Fn_get_IsNeedThreeShadow; };
    ::System::Boolean get_IsNeedThreeShadow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GET_ISNEEDTHREESHADOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GET_ISNEEDTHREESHADOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNeedThreeShadow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNeedThreeShadow { static constexpr ::std::uintptr_t rva = 0x1EC24DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNeedThreeShadow"; using Fn = Fn_set_IsNeedThreeShadow; };
    ::System::Void set_IsNeedThreeShadow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_SET_ISNEEDTHREESHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_SET_ISNEEDTHREESHADOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamPositions = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamPositions { static constexpr ::std::uintptr_t rva = 0x1EC24EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamPositions"; using Fn = Fn_get_TeamPositions; };
    ::Il2CppArray<::UnityEngine::Vector3>* get_TeamPositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GET_TEAMPOSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GET_TEAMPOSITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamPositions = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_set_TeamPositions { static constexpr ::std::uintptr_t rva = 0x1EC24EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamPositions"; using Fn = Fn_set_TeamPositions; };
    ::System::Void set_TeamPositions(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_SET_TEAMPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_SET_TEAMPOSITIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHighQualityEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHighQualityEffect { static constexpr ::std::uintptr_t rva = 0x1EC24F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHighQualityEffect"; using Fn = Fn_get_IsHighQualityEffect; };
    ::System::Boolean get_IsHighQualityEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GET_ISHIGHQUALITYEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GET_ISHIGHQUALITYEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1EC24F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC24F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1EC25280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1EC25430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1EC24F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddExtraRendererToSingleCharacter = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Renderer*>*, const ::MethodInfo*);
    struct Hook_AddExtraRendererToSingleCharacter { static constexpr ::std::uintptr_t rva = 0x1EC25E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExtraRendererToSingleCharacter"; using Fn = Fn_AddExtraRendererToSingleCharacter; };
    ::System::Void AddExtraRendererToSingleCharacter(::Il2CppArray<::UnityEngine::Renderer*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_ADDEXTRARENDERERTOSINGLECHARACTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Renderer*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_ADDEXTRARENDERERTOSINGLECHARACTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveExtraRendererToSingleCharacter = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Renderer*>*, const ::MethodInfo*);
    struct Hook_RemoveExtraRendererToSingleCharacter { static constexpr ::std::uintptr_t rva = 0x1EC25EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveExtraRendererToSingleCharacter"; using Fn = Fn_RemoveExtraRendererToSingleCharacter; };
    ::System::Void RemoveExtraRendererToSingleCharacter(::Il2CppArray<::UnityEngine::Renderer*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_REMOVEEXTRARENDERERTOSINGLECHARACTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Renderer*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_REMOVEEXTRARENDERERTOSINGLECHARACTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitHighQualityShadow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitHighQualityShadow { static constexpr ::std::uintptr_t rva = 0x1EC24DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitHighQualityShadow"; using Fn = Fn_InitHighQualityShadow; };
    ::System::Void InitHighQualityShadow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_INITHIGHQUALITYSHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_INITHIGHQUALITYSHADOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitLowQualityShadow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitLowQualityShadow { static constexpr ::std::uintptr_t rva = 0x1EC25600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitLowQualityShadow"; using Fn = Fn_InitLowQualityShadow; };
    ::System::Void InitLowQualityShadow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_INITLOWQUALITYSHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_INITLOWQUALITYSHADOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMaterialProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMaterialProperties { static constexpr ::std::uintptr_t rva = 0x1EC249E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterialProperties"; using Fn = Fn_SetMaterialProperties; };
    ::System::Void SetMaterialProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_SETMATERIALPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_SETMATERIALPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x1EC25F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Key = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0x1EC25FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::Int32 get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GET_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1EC25FC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_m_DrawSingleCharacterRenderers = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DrawSingleCharacterRenderers { static constexpr ::std::uintptr_t rva = 0x1EC26340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DrawSingleCharacterRenderers"; using Fn = Fn_m_DrawSingleCharacterRenderers; };
    ::System::Void m_DrawSingleCharacterRenderers(::UnityEngine::Rendering::CommandBuffer* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_DRAWSINGLECHARACTERRENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_DRAWSINGLECHARACTERRENDERERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetMaterialSyncedProperties = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_m_GetMaterialSyncedProperties { static constexpr ::std::uintptr_t rva = 0x1EC26B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMaterialSyncedProperties"; using Fn = Fn_m_GetMaterialSyncedProperties; };
    ::UnityEngine::Material* m_GetMaterialSyncedProperties(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GETMATERIALSYNCEDPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GETMATERIALSYNCEDPROPERTIES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSingleCharacterShadowDir = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSingleCharacterShadowDir { static constexpr ::std::uintptr_t rva = 0x1EC276C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSingleCharacterShadowDir"; using Fn = Fn_GetSingleCharacterShadowDir; };
    ::Il2CppList<::UnityEngine::Vector3>* GetSingleCharacterShadowDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GETSINGLECHARACTERSHADOWDIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GETSINGLECHARACTERSHADOWDIR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTeamCharacterShadowDir = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTeamCharacterShadowDir { static constexpr ::std::uintptr_t rva = 0x1EC278C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamCharacterShadowDir"; using Fn = Fn_GetTeamCharacterShadowDir; };
    ::Il2CppList<::UnityEngine::Vector3>* GetTeamCharacterShadowDir(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GETTEAMCHARACTERSHADOWDIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMD_GETTEAMCHARACTERSHADOWDIR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterModelShadowCmd) == 0xF8, "CharacterModelShadowCmd size mismatch");
static_assert(offsetof(CharacterModelShadowCmd, SingleCharacterShadowReceiver) == 0x18, "CharacterModelShadowCmd.SingleCharacterShadowReceiver offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, SingleCharacterShadowDrawDepth) == 0x20, "CharacterModelShadowCmd.SingleCharacterShadowDrawDepth offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, TeamCharacterShadowReceiver) == 0x28, "CharacterModelShadowCmd.TeamCharacterShadowReceiver offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, TeamCharacterShadowDrawDepth) == 0x30, "CharacterModelShadowCmd.TeamCharacterShadowDrawDepth offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, SingelCharacterShadowDir) == 0x38, "CharacterModelShadowCmd.SingelCharacterShadowDir offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, SingelCharacterShadowDirKidOffset) == 0x40, "CharacterModelShadowCmd.SingelCharacterShadowDirKidOffset offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, TeamCharacterShadowDir) == 0x48, "CharacterModelShadowCmd.TeamCharacterShadowDir offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, ModelShadowShader) == 0x50, "CharacterModelShadowCmd.ModelShadowShader offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, ModelShadowColorSingle) == 0x58, "CharacterModelShadowCmd.ModelShadowColorSingle offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, ModelShadowColorTeam) == 0x68, "CharacterModelShadowCmd.ModelShadowColorTeam offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, SingleCharacterShadowOpacity) == 0x78, "CharacterModelShadowCmd.SingleCharacterShadowOpacity offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, TeamCharacterShadowOpacity) == 0x7C, "CharacterModelShadowCmd.TeamCharacterShadowOpacity offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, SingelCharacterShadowDirLowQuality) == 0x80, "CharacterModelShadowCmd.SingelCharacterShadowDirLowQuality offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, SingelCharacterShadowDirKidOffsetLowQuality) == 0x88, "CharacterModelShadowCmd.SingelCharacterShadowDirKidOffsetLowQuality offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, TeamCharacterShadowDirLowQuality) == 0x90, "CharacterModelShadowCmd.TeamCharacterShadowDirLowQuality offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, SingleCharacterRenderers) == 0x98, "CharacterModelShadowCmd.SingleCharacterRenderers offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, TeamCharacterRenderers) == 0xA0, "CharacterModelShadowCmd.TeamCharacterRenderers offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, characterBodySizeShadow) == 0xA8, "CharacterModelShadowCmd.characterBodySizeShadow offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, isNeedThreeShadow) == 0xAC, "CharacterModelShadowCmd.isNeedThreeShadow offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, TeamNumber) == 0xB0, "CharacterModelShadowCmd.TeamNumber offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, teamPositions) == 0xB8, "CharacterModelShadowCmd.teamPositions offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, m_IsInited) == 0xC0, "CharacterModelShadowCmd.m_IsInited offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, m_ExtraRenderer) == 0xC8, "CharacterModelShadowCmd.m_ExtraRenderer offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, ShadowMats) == 0xD0, "CharacterModelShadowCmd.ShadowMats offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, ShadowMatsTeam) == 0xD8, "CharacterModelShadowCmd.ShadowMatsTeam offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, isHighQualityEffect) == 0xE0, "CharacterModelShadowCmd.isHighQualityEffect offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, isGlobalEnableShadow) == 0xE1, "CharacterModelShadowCmd.isGlobalEnableShadow offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, _materialInstances) == 0xE8, "CharacterModelShadowCmd._materialInstances offset mismatch");
static_assert(offsetof(CharacterModelShadowCmd, _singleCharacterShadowDir) == 0xF0, "CharacterModelShadowCmd._singleCharacterShadowDir offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
