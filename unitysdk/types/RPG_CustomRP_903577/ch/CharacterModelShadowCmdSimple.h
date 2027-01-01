#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC29920)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC299F0)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_START_OFFSET UNITYSDK_OFFSET(0x1EC27F30)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC28100)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1EC28190)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1EC28250)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_INIT_OFFSET UNITYSDK_OFFSET(0x1EC27F50)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_INITLOWQUALITYSHADOW_OFFSET UNITYSDK_OFFSET(0x1EC283B0)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_SETMATERIALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1EC27F60)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1EC286B0)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_GET_KEY_OFFSET UNITYSDK_OFFSET(0x1EC28720)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1EC28730)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_DRAWSINGLECHARACTERRENDERERS_OFFSET UNITYSDK_OFFSET(0x1EC28740)
#define RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_GETMATERIALSYNCEDPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1EC28F20)

namespace RPG::CustomRP {
namespace offsets {
struct CharacterModelShadowCmdSimple_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39194u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModelShadowShader = 0x18u;
    static constexpr ::std::size_t kField_ModelShadowColorSingle = 0x20u;
    static constexpr ::std::size_t kField_SingleCharacterShadowOpacity = 0x30u;
    static constexpr ::std::size_t kField_ShadowGround = 0x34u;
    static constexpr ::std::size_t kField_SingelCharacterShadowDirLowQuality = 0x38u;
    static constexpr ::std::size_t kField_RendererRoot = 0x40u;
    static constexpr ::std::size_t kField_SingleCharacterRenderers = 0x48u;
    static constexpr ::std::size_t kField_LastRendererRoot = 0x50u;
    static constexpr ::std::size_t kField_m_IsInited = 0x58u;
    static constexpr ::std::size_t kField_ShadowMats = 0x60u;
    static constexpr ::std::size_t kField__materialInstances = 0x68u;
    static constexpr ::std::uint32_t kStatic_current = 0x6E390u;
    static constexpr ::std::uint32_t kStatic_m_DissolveSTShaderProperty = 0x15980u;
    static constexpr ::std::uint32_t kStatic_m_ShadowDirAttenShaderProperty = 0x15984u;
    static constexpr ::std::uint32_t kStatic_m_UseDitherAlpha = 0x15988u;
    static constexpr ::std::uint32_t kStatic_m_DissolveDistortionIntensityShaderProperty = 0x1598Cu;
    static constexpr ::std::uint32_t kStatic_m_ShadowAttenScaleShaderProperty = 0x15990u;
    static constexpr ::std::uint32_t kStatic_m_DissolveRateShaderProperty = 0x15994u;
    static constexpr ::std::uint32_t kStatic_m_DissolveMapShaderProperty = 0x15998u;
    static constexpr ::std::uint32_t kStatic_m_DissolveMapAddShaderProperty = 0x1599Cu;
    static constexpr ::std::uint32_t kStatic_m_ShadowGroundShaderProperty = 0x159A0u;
    static constexpr ::std::uint32_t kStatic_m_DissolveUVSpeedShaderProperty = 0x159A4u;
    static constexpr ::std::uint32_t kStatic_m_DitherAlpha = 0x159A8u;
    static constexpr ::std::uint32_t kStatic_m_DissolveUVShaderProperty = 0x159ACu;
    static constexpr ::std::uint32_t kStatic_m_OpacityShaderProperty = 0x159B0u;
    static constexpr ::std::uint32_t kStatic_m_DistortionSTShaderProperty = 0x159B4u;
    static constexpr ::std::uint32_t kStatic_m_DissolveOnShaderProperty = 0x159B8u;
    static constexpr ::std::uint32_t kStatic_m_ShadowAttenStartPosShaderProperty = 0x159BCu;
    static constexpr ::std::uint32_t kStatic_m_ModelShadowColorShaderProperty = 0x159C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC29920u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC299F0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1EC27F30u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC28100u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1EC28190u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1EC28250u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1EC27F50u;
    static constexpr ::std::uintptr_t kRva_InitLowQualityShadow = 0x1EC283B0u;
    static constexpr ::std::uintptr_t kRva_SetMaterialProperties = 0x1EC27F60u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x1EC286B0u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0x1EC28720u;
    static constexpr int kSlot_get_Key = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1EC28730u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_m_DrawSingleCharacterRenderers = 0x1EC28740u;
    static constexpr ::std::uintptr_t kRva_m_GetMaterialSyncedProperties = 0x1EC28F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterModelShadowCmdSimple_TypeDefinitionIndex = 39194u;
#pragma pack(push, 1)
class CharacterModelShadowCmdSimple : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Shader* ModelShadowShader; // 0x18
    ::UnityEngine::Color ModelShadowColorSingle; // 0x20
    ::System::Single SingleCharacterShadowOpacity; // 0x30
    ::System::Single ShadowGround; // 0x34
    ::Il2CppArray<::UnityEngine::Vector4>* SingelCharacterShadowDirLowQuality; // 0x38
    ::UnityEngine::GameObject* RendererRoot; // 0x40
    ::Il2CppArray<::UnityEngine::Renderer*>* SingleCharacterRenderers; // 0x48
    ::UnityEngine::GameObject* LastRendererRoot; // 0x50
    ::System::Boolean m_IsInited; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::Il2CppArray<::UnityEngine::Material*>* ShadowMats; // 0x60
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::Material*>* _materialInstances; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ICmdExecuteCb** StaticGet_current() noexcept {
        return reinterpret_cast<::ICmdExecuteCb**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmdSimple_TypeDefinitionIndex, 0x6E390u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveSTShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmdSimple_TypeDefinitionIndex, 0x15980u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShadowDirAttenShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmdSimple_TypeDefinitionIndex, 0x15984u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_UseDitherAlpha() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmdSimple_TypeDefinitionIndex, 0x15988u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveDistortionIntensityShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmdSimple_TypeDefinitionIndex, 0x1598Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShadowAttenScaleShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmdSimple_TypeDefinitionIndex, 0x15990u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveRateShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmdSimple_TypeDefinitionIndex, 0x15994u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveMapShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmdSimple_TypeDefinitionIndex, 0x15998u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveMapAddShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmdSimple_TypeDefinitionIndex, 0x1599Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShadowGroundShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmdSimple_TypeDefinitionIndex, 0x159A0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveUVSpeedShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmdSimple_TypeDefinitionIndex, 0x159A4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DitherAlpha() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmdSimple_TypeDefinitionIndex, 0x159A8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveUVShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmdSimple_TypeDefinitionIndex, 0x159ACu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_OpacityShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmdSimple_TypeDefinitionIndex, 0x159B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DistortionSTShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmdSimple_TypeDefinitionIndex, 0x159B4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveOnShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmdSimple_TypeDefinitionIndex, 0x159B8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShadowAttenStartPosShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmdSimple_TypeDefinitionIndex, 0x159BCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ModelShadowColorShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterModelShadowCmdSimple_TypeDefinitionIndex, 0x159C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC29920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC299F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1EC27F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC28100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1EC28190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1EC28250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1EC27F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitLowQualityShadow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitLowQualityShadow { static constexpr ::std::uintptr_t rva = 0x1EC283B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitLowQualityShadow"; using Fn = Fn_InitLowQualityShadow; };
    ::System::Void InitLowQualityShadow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_INITLOWQUALITYSHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_INITLOWQUALITYSHADOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMaterialProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMaterialProperties { static constexpr ::std::uintptr_t rva = 0x1EC27F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterialProperties"; using Fn = Fn_SetMaterialProperties; };
    ::System::Void SetMaterialProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_SETMATERIALPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_SETMATERIALPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x1EC286B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Key = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0x1EC28720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::Int32 get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_GET_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1EC28730u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_m_DrawSingleCharacterRenderers = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DrawSingleCharacterRenderers { static constexpr ::std::uintptr_t rva = 0x1EC28740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DrawSingleCharacterRenderers"; using Fn = Fn_m_DrawSingleCharacterRenderers; };
    ::System::Void m_DrawSingleCharacterRenderers(::UnityEngine::Rendering::CommandBuffer* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_DRAWSINGLECHARACTERRENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_DRAWSINGLECHARACTERRENDERERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetMaterialSyncedProperties = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_m_GetMaterialSyncedProperties { static constexpr ::std::uintptr_t rva = 0x1EC28F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMaterialSyncedProperties"; using Fn = Fn_m_GetMaterialSyncedProperties; };
    ::UnityEngine::Material* m_GetMaterialSyncedProperties(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_GETMATERIALSYNCEDPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERMODELSHADOWCMDSIMPLE_GETMATERIALSYNCEDPROPERTIES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterModelShadowCmdSimple) == 0x70, "CharacterModelShadowCmdSimple size mismatch");
static_assert(offsetof(CharacterModelShadowCmdSimple, ModelShadowShader) == 0x18, "CharacterModelShadowCmdSimple.ModelShadowShader offset mismatch");
static_assert(offsetof(CharacterModelShadowCmdSimple, ModelShadowColorSingle) == 0x20, "CharacterModelShadowCmdSimple.ModelShadowColorSingle offset mismatch");
static_assert(offsetof(CharacterModelShadowCmdSimple, SingleCharacterShadowOpacity) == 0x30, "CharacterModelShadowCmdSimple.SingleCharacterShadowOpacity offset mismatch");
static_assert(offsetof(CharacterModelShadowCmdSimple, ShadowGround) == 0x34, "CharacterModelShadowCmdSimple.ShadowGround offset mismatch");
static_assert(offsetof(CharacterModelShadowCmdSimple, SingelCharacterShadowDirLowQuality) == 0x38, "CharacterModelShadowCmdSimple.SingelCharacterShadowDirLowQuality offset mismatch");
static_assert(offsetof(CharacterModelShadowCmdSimple, RendererRoot) == 0x40, "CharacterModelShadowCmdSimple.RendererRoot offset mismatch");
static_assert(offsetof(CharacterModelShadowCmdSimple, SingleCharacterRenderers) == 0x48, "CharacterModelShadowCmdSimple.SingleCharacterRenderers offset mismatch");
static_assert(offsetof(CharacterModelShadowCmdSimple, LastRendererRoot) == 0x50, "CharacterModelShadowCmdSimple.LastRendererRoot offset mismatch");
static_assert(offsetof(CharacterModelShadowCmdSimple, m_IsInited) == 0x58, "CharacterModelShadowCmdSimple.m_IsInited offset mismatch");
static_assert(offsetof(CharacterModelShadowCmdSimple, ShadowMats) == 0x60, "CharacterModelShadowCmdSimple.ShadowMats offset mismatch");
static_assert(offsetof(CharacterModelShadowCmdSimple, _materialInstances) == 0x68, "CharacterModelShadowCmdSimple._materialInstances offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
