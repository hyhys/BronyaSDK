#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DialogEmitterBehavior__AlignmentMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DialogEmitterBehavior__ContentType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DialogEmitterBehavior__EmitType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pn/PNJJDIDBMNM.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xDEB6560)
#define RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_CCTOR_OFFSET UNITYSDK_OFFSET(0xDEB6690)
#define RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_IFONLYRENDERER_OFFSET UNITYSDK_OFFSET(0xDEB5D20)
#define RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_IFUSETEXT_OFFSET UNITYSDK_OFFSET(0xDEB5D30)
#define RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_IFUSESTATICEMOJI_OFFSET UNITYSDK_OFFSET(0xDEB5D80)
#define RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_IFSHOWTEXTCOLOR_OFFSET UNITYSDK_OFFSET(0xDEB5DE0)
#define RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_ARTBOUNDFULL_OFFSET UNITYSDK_OFFSET(0xDEAE780)
#define RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_ARTBOUND_OFFSET UNITYSDK_OFFSET(0xDEB5E70)
#define RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_RENDERBUDGETDATA_OFFSET UNITYSDK_OFFSET(0xDEB5F20)
#define RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_RENDERINSTANCECOLLECTMODE_OFFSET UNITYSDK_OFFSET(0xDEB6550)

namespace RPG::Client {
namespace offsets {
struct DialogEmitterMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74087u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BackMesh = 0x30u;
    static constexpr ::std::size_t kField_BackMaterial = 0x38u;
    static constexpr ::std::size_t kField_PatternMesh = 0x40u;
    static constexpr ::std::size_t kField_EmojiMaterial = 0x48u;
    static constexpr ::std::size_t kField_TextMaterial = 0x50u;
    static constexpr ::std::size_t kField_FontAssetPath = 0x58u;
    static constexpr ::std::size_t kField_IfOverrideAlignment = 0x60u;
    static constexpr ::std::size_t kField_IfOverrideType = 0x61u;
    static constexpr ::std::size_t kField_IfOverrideTextColor = 0x62u;
    static constexpr ::std::size_t kField_DrawHandle = 0x63u;
    static constexpr ::std::size_t kField_DialogDatas = 0x68u;
    static constexpr ::std::size_t kField_IfUseBackboard = 0x70u;
    static constexpr ::std::size_t kField_ContentType = 0x74u;
    static constexpr ::std::size_t kField_HorizontalPadding = 0x78u;
    static constexpr ::std::size_t kField_VerticalPadding = 0x7Cu;
    static constexpr ::std::size_t kField_BaseBoardAspect = 0x80u;
    static constexpr ::std::size_t kField_Alignment = 0x84u;
    static constexpr ::std::size_t kField_PatternSize = 0x88u;
    static constexpr ::std::size_t kField_NormalTextSize = 0x8Cu;
    static constexpr ::std::size_t kField_TextColor = 0x90u;
    static constexpr ::std::size_t kField_PatternPadding = 0xA0u;
    static constexpr ::std::size_t kField_IfUniformFontSize = 0xA4u;
    static constexpr ::std::size_t kField_EmitType = 0xA8u;
    static constexpr ::std::size_t kField_IfApplyRootTransform = 0xACu;
    static constexpr ::std::size_t kField_IfCacheLocalMatrix = 0xADu;
    static constexpr ::std::size_t kField_VolumeSize = 0xB0u;
    static constexpr ::std::size_t kField_MaxCount = 0xBCu;
    static constexpr ::std::size_t kField_RefreshInterval = 0xC0u;
    static constexpr ::std::size_t kField_RefreshIntervalJitter = 0xC4u;
    static constexpr ::std::size_t kField_Speed = 0xC8u;
    static constexpr ::std::size_t kField_SpeedJitter = 0xCCu;
    static constexpr ::std::size_t kField_Direction = 0xD0u;
    static constexpr ::std::size_t kField_LifeTime = 0xDCu;
    static constexpr ::std::size_t kField_IfUseFrustumCulling = 0xE0u;
    static constexpr ::std::size_t kField_IfUseSizeOverLifeTime = 0xE1u;
    static constexpr ::std::size_t kField_SizeCurve = 0xE8u;
    static constexpr ::std::size_t kField_IfUseOpacityOverLifeTime = 0xF0u;
    static constexpr ::std::size_t kField_OpacityCurve = 0xF8u;
    static constexpr ::std::size_t kField_IfUseOverlapDetection = 0x100u;
    static constexpr ::std::size_t kField_VerticalSliceCount = 0x104u;
    static constexpr ::std::size_t kField_HorizontalDetectDist = 0x108u;
    static constexpr ::std::size_t kField_VerticalAlignRatio = 0x10Cu;
    static constexpr ::std::uint32_t kStatic_FADILKPGCEM = 0x29CA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEB6560u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDEB6690u;
    static constexpr ::std::uintptr_t kRva_get_IfOnlyRenderer = 0xDEB5D20u;
    static constexpr ::std::uintptr_t kRva_get_IfUseText = 0xDEB5D30u;
    static constexpr ::std::uintptr_t kRva_get_IfUseStaticEmoji = 0xDEB5D80u;
    static constexpr ::std::uintptr_t kRva_get_IfShowTextColor = 0xDEB5DE0u;
    static constexpr ::std::uintptr_t kRva_get_ArtBoundFull = 0xDEAE780u;
    static constexpr int kSlot_get_ArtBoundFull = 14;
    static constexpr ::std::uintptr_t kRva_get_ArtBound = 0xDEB5E70u;
    static constexpr int kSlot_get_ArtBound = 13;
    static constexpr ::std::uintptr_t kRva_get_RenderBudgetData = 0xDEB5F20u;
    static constexpr int kSlot_get_RenderBudgetData = 15;
    static constexpr ::std::uintptr_t kRva_get_RenderInstanceCollectMode = 0xDEB6550u;
    static constexpr int kSlot_get_RenderInstanceCollectMode = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DialogEmitterMonoPlugin_TypeDefinitionIndex = 74087u;
#pragma pack(push, 1)
class DialogEmitterMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Mesh* BackMesh; // 0x30
    ::UnityEngine::Material* BackMaterial; // 0x38
    ::UnityEngine::Mesh* PatternMesh; // 0x40
    ::UnityEngine::Material* EmojiMaterial; // 0x48
    ::UnityEngine::Material* TextMaterial; // 0x50
    ::System::String* FontAssetPath; // 0x58
    ::System::Boolean IfOverrideAlignment; // 0x60
    ::System::Boolean IfOverrideType; // 0x61
    ::System::Boolean IfOverrideTextColor; // 0x62
    ::System::Boolean DrawHandle; // 0x63
    ::std::uint8_t _pad_0x64[0x4];
    ::Il2CppList<::RPG::Client::DialogEmitterBehavior__DialogData*>* DialogDatas; // 0x68
    ::System::Boolean IfUseBackboard; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::RPG::Client::DialogEmitterBehavior__ContentType ContentType; // 0x74
    ::System::Single HorizontalPadding; // 0x78
    ::System::Single VerticalPadding; // 0x7C
    ::System::Single BaseBoardAspect; // 0x80
    ::RPG::Client::DialogEmitterBehavior__AlignmentMode Alignment; // 0x84
    ::System::Single PatternSize; // 0x88
    ::System::Single NormalTextSize; // 0x8C
    ::UnityEngine::Color TextColor; // 0x90
    ::System::Single PatternPadding; // 0xA0
    ::System::Boolean IfUniformFontSize; // 0xA4
    ::std::uint8_t _pad_0xA5[0x3];
    ::RPG::Client::DialogEmitterBehavior__EmitType EmitType; // 0xA8
    ::System::Boolean IfApplyRootTransform; // 0xAC
    ::System::Boolean IfCacheLocalMatrix; // 0xAD
    ::std::uint8_t _pad_0xAE[0x2];
    ::UnityEngine::Vector3 VolumeSize; // 0xB0
    ::System::Int32 MaxCount; // 0xBC
    ::System::Single RefreshInterval; // 0xC0
    ::System::Single RefreshIntervalJitter; // 0xC4
    ::System::Single Speed; // 0xC8
    ::System::Single SpeedJitter; // 0xCC
    ::UnityEngine::Vector3 Direction; // 0xD0
    ::System::Single LifeTime; // 0xDC
    ::System::Boolean IfUseFrustumCulling; // 0xE0
    ::System::Boolean IfUseSizeOverLifeTime; // 0xE1
    ::std::uint8_t _pad_0xE2[0x6];
    ::UnityEngine::AnimationCurve* SizeCurve; // 0xE8
    ::System::Boolean IfUseOpacityOverLifeTime; // 0xF0
    ::std::uint8_t _pad_0xF1[0x7];
    ::UnityEngine::AnimationCurve* OpacityCurve; // 0xF8
    ::System::Boolean IfUseOverlapDetection; // 0x100
    ::std::uint8_t _pad_0x101[0x3];
    ::System::Int32 VerticalSliceCount; // 0x104
    ::System::Single HorizontalDetectDist; // 0x108
    ::System::Single VerticalAlignRatio; // 0x10C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_FADILKPGCEM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DialogEmitterMonoPlugin_TypeDefinitionIndex, 0x29CA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEB6560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDEB6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IfOnlyRenderer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IfOnlyRenderer { static constexpr ::std::uintptr_t rva = 0xDEB5D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IfOnlyRenderer"; using Fn = Fn_get_IfOnlyRenderer; };
    ::System::Boolean get_IfOnlyRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_IFONLYRENDERER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_IFONLYRENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IfUseText = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IfUseText { static constexpr ::std::uintptr_t rva = 0xDEB5D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IfUseText"; using Fn = Fn_get_IfUseText; };
    ::System::Boolean get_IfUseText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_IFUSETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_IFUSETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IfUseStaticEmoji = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IfUseStaticEmoji { static constexpr ::std::uintptr_t rva = 0xDEB5D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IfUseStaticEmoji"; using Fn = Fn_get_IfUseStaticEmoji; };
    ::System::Boolean get_IfUseStaticEmoji(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_IFUSESTATICEMOJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_IFUSESTATICEMOJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IfShowTextColor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IfShowTextColor { static constexpr ::std::uintptr_t rva = 0xDEB5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IfShowTextColor"; using Fn = Fn_get_IfShowTextColor; };
    ::System::Boolean get_IfShowTextColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_IFSHOWTEXTCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_IFSHOWTEXTCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArtBoundFull = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBoundFull { static constexpr ::std::uintptr_t rva = 0xDEAE780u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ArtBoundFull"; using Fn = Fn_get_ArtBoundFull; };
    ::UnityEngine::Bounds get_ArtBoundFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_ARTBOUNDFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_ARTBOUNDFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_get_ArtBoundFull() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ArtBound = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBound { static constexpr ::std::uintptr_t rva = 0xDEB5E70u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ArtBound"; using Fn = Fn_get_ArtBound; };
    ::System::Single get_ArtBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_ARTBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_ARTBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_ArtBound() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_RenderBudgetData = ::PNJJDIDBMNM (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderBudgetData { static constexpr ::std::uintptr_t rva = 0xDEB5F20u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_RenderBudgetData"; using Fn = Fn_get_RenderBudgetData; };
    ::PNJJDIDBMNM get_RenderBudgetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_RENDERBUDGETDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PNJJDIDBMNM (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_RENDERBUDGETDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PNJJDIDBMNM CallVirtual_get_RenderBudgetData() {
        return ::unitysdk::invoke_virtual<::PNJJDIDBMNM>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_RenderInstanceCollectMode = ::IKOKHPCKLAN__ERenderInstanceCollectMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderInstanceCollectMode { static constexpr ::std::uintptr_t rva = 0xDEB6550u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_RenderInstanceCollectMode"; using Fn = Fn_get_RenderInstanceCollectMode; };
    ::IKOKHPCKLAN__ERenderInstanceCollectMode get_RenderInstanceCollectMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_RENDERINSTANCECOLLECTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IKOKHPCKLAN__ERenderInstanceCollectMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERMONOPLUGIN_GET_RENDERINSTANCECOLLECTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IKOKHPCKLAN__ERenderInstanceCollectMode CallVirtual_get_RenderInstanceCollectMode() {
        return ::unitysdk::invoke_virtual<::IKOKHPCKLAN__ERenderInstanceCollectMode>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DialogEmitterMonoPlugin) == 0x110, "DialogEmitterMonoPlugin size mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, BackMesh) == 0x30, "DialogEmitterMonoPlugin.BackMesh offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, BackMaterial) == 0x38, "DialogEmitterMonoPlugin.BackMaterial offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, PatternMesh) == 0x40, "DialogEmitterMonoPlugin.PatternMesh offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, EmojiMaterial) == 0x48, "DialogEmitterMonoPlugin.EmojiMaterial offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, TextMaterial) == 0x50, "DialogEmitterMonoPlugin.TextMaterial offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, FontAssetPath) == 0x58, "DialogEmitterMonoPlugin.FontAssetPath offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, IfOverrideAlignment) == 0x60, "DialogEmitterMonoPlugin.IfOverrideAlignment offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, IfOverrideType) == 0x61, "DialogEmitterMonoPlugin.IfOverrideType offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, IfOverrideTextColor) == 0x62, "DialogEmitterMonoPlugin.IfOverrideTextColor offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, DrawHandle) == 0x63, "DialogEmitterMonoPlugin.DrawHandle offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, DialogDatas) == 0x68, "DialogEmitterMonoPlugin.DialogDatas offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, IfUseBackboard) == 0x70, "DialogEmitterMonoPlugin.IfUseBackboard offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, ContentType) == 0x74, "DialogEmitterMonoPlugin.ContentType offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, HorizontalPadding) == 0x78, "DialogEmitterMonoPlugin.HorizontalPadding offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, VerticalPadding) == 0x7C, "DialogEmitterMonoPlugin.VerticalPadding offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, BaseBoardAspect) == 0x80, "DialogEmitterMonoPlugin.BaseBoardAspect offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, Alignment) == 0x84, "DialogEmitterMonoPlugin.Alignment offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, PatternSize) == 0x88, "DialogEmitterMonoPlugin.PatternSize offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, NormalTextSize) == 0x8C, "DialogEmitterMonoPlugin.NormalTextSize offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, TextColor) == 0x90, "DialogEmitterMonoPlugin.TextColor offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, PatternPadding) == 0xA0, "DialogEmitterMonoPlugin.PatternPadding offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, IfUniformFontSize) == 0xA4, "DialogEmitterMonoPlugin.IfUniformFontSize offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, EmitType) == 0xA8, "DialogEmitterMonoPlugin.EmitType offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, IfApplyRootTransform) == 0xAC, "DialogEmitterMonoPlugin.IfApplyRootTransform offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, IfCacheLocalMatrix) == 0xAD, "DialogEmitterMonoPlugin.IfCacheLocalMatrix offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, VolumeSize) == 0xB0, "DialogEmitterMonoPlugin.VolumeSize offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, MaxCount) == 0xBC, "DialogEmitterMonoPlugin.MaxCount offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, RefreshInterval) == 0xC0, "DialogEmitterMonoPlugin.RefreshInterval offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, RefreshIntervalJitter) == 0xC4, "DialogEmitterMonoPlugin.RefreshIntervalJitter offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, Speed) == 0xC8, "DialogEmitterMonoPlugin.Speed offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, SpeedJitter) == 0xCC, "DialogEmitterMonoPlugin.SpeedJitter offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, Direction) == 0xD0, "DialogEmitterMonoPlugin.Direction offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, LifeTime) == 0xDC, "DialogEmitterMonoPlugin.LifeTime offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, IfUseFrustumCulling) == 0xE0, "DialogEmitterMonoPlugin.IfUseFrustumCulling offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, IfUseSizeOverLifeTime) == 0xE1, "DialogEmitterMonoPlugin.IfUseSizeOverLifeTime offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, SizeCurve) == 0xE8, "DialogEmitterMonoPlugin.SizeCurve offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, IfUseOpacityOverLifeTime) == 0xF0, "DialogEmitterMonoPlugin.IfUseOpacityOverLifeTime offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, OpacityCurve) == 0xF8, "DialogEmitterMonoPlugin.OpacityCurve offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, IfUseOverlapDetection) == 0x100, "DialogEmitterMonoPlugin.IfUseOverlapDetection offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, VerticalSliceCount) == 0x104, "DialogEmitterMonoPlugin.VerticalSliceCount offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, HorizontalDetectDist) == 0x108, "DialogEmitterMonoPlugin.HorizontalDetectDist offset mismatch");
static_assert(offsetof(DialogEmitterMonoPlugin, VerticalAlignRatio) == 0x10C, "DialogEmitterMonoPlugin.VerticalAlignRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
