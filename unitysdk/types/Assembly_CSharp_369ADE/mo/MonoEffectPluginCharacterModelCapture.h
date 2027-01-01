#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_CTOR_OFFSET UNITYSDK_OFFSET(0xEBF6B70)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_CCTOR_OFFSET UNITYSDK_OFFSET(0xEBF6CE0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_IGNOREINEDITOR_OFFSET UNITYSDK_OFFSET(0xEBF6680)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBF66C0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBF6760)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBF6820)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBF68C0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_TICK_OFFSET UNITYSDK_OFFSET(0xEBF6950)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xEBF69B0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_CLONECAPTUREDMATERIALS_OFFSET UNITYSDK_OFFSET(0xEBF6A20)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_GET_CAPTUREDENTITY_OFFSET UNITYSDK_OFFSET(0xEBF6A80)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_GET_CAPTUREDMODELTRANSFORM_OFFSET UNITYSDK_OFFSET(0xEBF6AE0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharacterModelCapture_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73223u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModelAttachRoot = 0x28u;
    static constexpr ::std::size_t kField_CaptureRootPoint = 0x30u;
    static constexpr ::std::size_t kField_CaptureAnimName = 0x38u;
    static constexpr ::std::size_t kField_CaptureEmoLayerAnimName = 0x40u;
    static constexpr ::std::size_t kField_AnimNormalizedTime = 0x48u;
    static constexpr ::std::size_t kField_ReplaceMaterial = 0x50u;
    static constexpr ::std::size_t kField_ToInheritMaterialPropertyArray = 0x58u;
    static constexpr ::std::size_t kField_MaterialHeightPropertyName = 0x60u;
    static constexpr ::std::size_t kField_MaterialScalePropertyName = 0x68u;
    static constexpr ::std::size_t kField_NeedAdditionalDepth = 0x70u;
    static constexpr ::std::size_t kField_AdditionalRenderingLayerMasks = 0x74u;
    static constexpr ::std::size_t kField_HideRendererNodes = 0x78u;
    static constexpr ::std::size_t kField_DontRemoveComponents = 0x80u;
    static constexpr ::std::size_t kField_ModifyNodes = 0x88u;
    static constexpr ::std::size_t kField_DisableAnimLayers = 0x90u;
    static constexpr ::std::size_t kField_HideStaticModelEffects = 0x98u;
    static constexpr ::std::size_t kField_UseMainTexture = 0x99u;
    static constexpr ::std::size_t kField_OptimizeTransform = 0x9Au;
    static constexpr ::std::size_t kField_EnableAnimatorPlayback = 0x9Bu;
    static constexpr ::std::size_t kField_AnimSyncEffectTimeStamp = 0x9Cu;
    static constexpr ::std::size_t kField_AnimSyncTargetTimeStamp = 0x9Du;
    static constexpr ::std::size_t kField_KeepPointMapping = 0x9Eu;
    static constexpr ::std::size_t kField_m_Behavior = 0xA0u;
    static constexpr ::std::uint32_t kStatic_CharacterIDsHideWeaponParts = 0x1EA60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBF6B70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEBF6CE0u;
    static constexpr ::std::uintptr_t kRva_IgnoreInEditor = 0xEBF6680u;
    static constexpr int kSlot_IgnoreInEditor = 4;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEBF66C0u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEBF6760u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEBF6820u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xEBF68C0u;
    static constexpr int kSlot_DestroyPlugin = 8;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEBF6950u;
    static constexpr int kSlot_Tick = 12;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xEBF69B0u;
    static constexpr int kSlot_EndOfLateTick = 14;
    static constexpr ::std::uintptr_t kRva_CloneCapturedMaterials = 0xEBF6A20u;
    static constexpr int kSlot_CloneCapturedMaterials = 15;
    static constexpr ::std::uintptr_t kRva_get_CapturedEntity = 0xEBF6A80u;
    static constexpr ::std::uintptr_t kRva_get_CapturedModelTransform = 0xEBF6AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharacterModelCapture_TypeDefinitionIndex = 73223u;
#pragma pack(push, 1)
class MonoEffectPluginCharacterModelCapture : public ::RPG::Client::MonoEffectPluginBase {
public:
    using RendererNodeModify = ::RPG::Client::MonoEffectPluginCharacterModelCapture__RendererNodeModify;
    ::UnityEngine::Transform* ModelAttachRoot; // 0x28
    ::System::String* CaptureRootPoint; // 0x30
    ::System::String* CaptureAnimName; // 0x38
    ::System::String* CaptureEmoLayerAnimName; // 0x40
    ::System::Single AnimNormalizedTime; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::Material* ReplaceMaterial; // 0x50
    ::Il2CppArray<::RPG::Client::MonoEffectPluginCharaEffectBase__CharaEffectMaterialBlockItem*>* ToInheritMaterialPropertyArray; // 0x58
    ::System::String* MaterialHeightPropertyName; // 0x60
    ::System::String* MaterialScalePropertyName; // 0x68
    ::System::Boolean NeedAdditionalDepth; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::UInt32 AdditionalRenderingLayerMasks; // 0x74
    ::Il2CppArray<::System::String*>* HideRendererNodes; // 0x78
    ::Il2CppArray<::System::String*>* DontRemoveComponents; // 0x80
    ::Il2CppArray<::RPG::Client::MonoEffectPluginCharacterModelCapture__RendererNodeModify>* ModifyNodes; // 0x88
    ::Il2CppArray<::System::String*>* DisableAnimLayers; // 0x90
    ::System::Boolean HideStaticModelEffects; // 0x98
    ::System::Boolean UseMainTexture; // 0x99
    ::System::Boolean OptimizeTransform; // 0x9A
    ::System::Boolean EnableAnimatorPlayback; // 0x9B
    ::System::Boolean AnimSyncEffectTimeStamp; // 0x9C
    ::System::Boolean AnimSyncTargetTimeStamp; // 0x9D
    ::System::Boolean KeepPointMapping; // 0x9E
    ::std::uint8_t _pad_0x9F[0x1];
    ::KBJOBKGAHOP* m_Behavior; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_CharacterIDsHideWeaponParts() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharacterModelCapture_TypeDefinitionIndex, 0x1EA60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBF6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEBF6CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IgnoreInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IgnoreInEditor { static constexpr ::std::uintptr_t rva = 0xEBF6680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IgnoreInEditor"; using Fn = Fn_IgnoreInEditor; };
    ::System::Boolean IgnoreInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_IGNOREINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_IGNOREINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreInEditor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEBF66C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEBF6760u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEBF6820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xEBF68C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEBF6950u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xEBF69B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_CloneCapturedMaterials = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloneCapturedMaterials { static constexpr ::std::uintptr_t rva = 0xEBF6A20u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CloneCapturedMaterials"; using Fn = Fn_CloneCapturedMaterials; };
    ::System::Void CloneCapturedMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_CLONECAPTUREDMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_CLONECAPTUREDMATERIALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CloneCapturedMaterials() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_CapturedEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CapturedEntity { static constexpr ::std::uintptr_t rva = 0xEBF6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CapturedEntity"; using Fn = Fn_get_CapturedEntity; };
    ::RPG::GameCore::GameEntity* get_CapturedEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_GET_CAPTUREDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_GET_CAPTUREDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CapturedModelTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CapturedModelTransform { static constexpr ::std::uintptr_t rva = 0xEBF6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CapturedModelTransform"; using Fn = Fn_get_CapturedModelTransform; };
    ::UnityEngine::Transform* get_CapturedModelTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_GET_CAPTUREDMODELTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARACTERMODELCAPTURE_GET_CAPTUREDMODELTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharacterModelCapture) == 0xA8, "MonoEffectPluginCharacterModelCapture size mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, ModelAttachRoot) == 0x28, "MonoEffectPluginCharacterModelCapture.ModelAttachRoot offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, CaptureRootPoint) == 0x30, "MonoEffectPluginCharacterModelCapture.CaptureRootPoint offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, CaptureAnimName) == 0x38, "MonoEffectPluginCharacterModelCapture.CaptureAnimName offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, CaptureEmoLayerAnimName) == 0x40, "MonoEffectPluginCharacterModelCapture.CaptureEmoLayerAnimName offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, AnimNormalizedTime) == 0x48, "MonoEffectPluginCharacterModelCapture.AnimNormalizedTime offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, ReplaceMaterial) == 0x50, "MonoEffectPluginCharacterModelCapture.ReplaceMaterial offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, ToInheritMaterialPropertyArray) == 0x58, "MonoEffectPluginCharacterModelCapture.ToInheritMaterialPropertyArray offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, MaterialHeightPropertyName) == 0x60, "MonoEffectPluginCharacterModelCapture.MaterialHeightPropertyName offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, MaterialScalePropertyName) == 0x68, "MonoEffectPluginCharacterModelCapture.MaterialScalePropertyName offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, NeedAdditionalDepth) == 0x70, "MonoEffectPluginCharacterModelCapture.NeedAdditionalDepth offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, AdditionalRenderingLayerMasks) == 0x74, "MonoEffectPluginCharacterModelCapture.AdditionalRenderingLayerMasks offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, HideRendererNodes) == 0x78, "MonoEffectPluginCharacterModelCapture.HideRendererNodes offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, DontRemoveComponents) == 0x80, "MonoEffectPluginCharacterModelCapture.DontRemoveComponents offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, ModifyNodes) == 0x88, "MonoEffectPluginCharacterModelCapture.ModifyNodes offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, DisableAnimLayers) == 0x90, "MonoEffectPluginCharacterModelCapture.DisableAnimLayers offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, HideStaticModelEffects) == 0x98, "MonoEffectPluginCharacterModelCapture.HideStaticModelEffects offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, UseMainTexture) == 0x99, "MonoEffectPluginCharacterModelCapture.UseMainTexture offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, OptimizeTransform) == 0x9A, "MonoEffectPluginCharacterModelCapture.OptimizeTransform offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, EnableAnimatorPlayback) == 0x9B, "MonoEffectPluginCharacterModelCapture.EnableAnimatorPlayback offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, AnimSyncEffectTimeStamp) == 0x9C, "MonoEffectPluginCharacterModelCapture.AnimSyncEffectTimeStamp offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, AnimSyncTargetTimeStamp) == 0x9D, "MonoEffectPluginCharacterModelCapture.AnimSyncTargetTimeStamp offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, KeepPointMapping) == 0x9E, "MonoEffectPluginCharacterModelCapture.KeepPointMapping offset mismatch");
static_assert(offsetof(MonoEffectPluginCharacterModelCapture, m_Behavior) == 0xA0, "MonoEffectPluginCharacterModelCapture.m_Behavior offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
