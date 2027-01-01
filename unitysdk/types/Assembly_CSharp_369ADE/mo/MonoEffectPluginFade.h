#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FadeOutLerpType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FadeType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINFADE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC02380)
#define RPG_CLIENT_MONOEFFECTPLUGINFADE_IGNOREINEDITOR_OFFSET UNITYSDK_OFFSET(0xEC01E70)
#define RPG_CLIENT_MONOEFFECTPLUGINFADE_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC01EB0)
#define RPG_CLIENT_MONOEFFECTPLUGINFADE_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC01F40)
#define RPG_CLIENT_MONOEFFECTPLUGINFADE_PRERESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC02030)
#define RPG_CLIENT_MONOEFFECTPLUGINFADE_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC020A0)
#define RPG_CLIENT_MONOEFFECTPLUGINFADE_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC02160)
#define RPG_CLIENT_MONOEFFECTPLUGINFADE_TICK_OFFSET UNITYSDK_OFFSET(0xEC021C0)
#define RPG_CLIENT_MONOEFFECTPLUGINFADE_ONVISIBLE_OFFSET UNITYSDK_OFFSET(0xEC02230)
#define RPG_CLIENT_MONOEFFECTPLUGINFADE_ONINVISIBLE_OFFSET UNITYSDK_OFFSET(0xEC02270)
#define RPG_CLIENT_MONOEFFECTPLUGINFADE_GET_NEEDFADEOUT_OFFSET UNITYSDK_OFFSET(0xEC022B0)
#define RPG_CLIENT_MONOEFFECTPLUGINFADE_GET_CURRENTDISSOLVEVALUE_OFFSET UNITYSDK_OFFSET(0xEC02310)
#define RPG_CLIENT_MONOEFFECTPLUGINFADE_GET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xEC02370)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginFade_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73237u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableCharaEff = 0x28u;
    static constexpr ::std::size_t kField_IsLogicComponent = 0x29u;
    static constexpr ::std::size_t kField_EffectFadeInType = 0x2Cu;
    static constexpr ::std::size_t kField_FadeInTime = 0x30u;
    static constexpr ::std::size_t kField_PromiseFadeInTime = 0x34u;
    static constexpr ::std::size_t kField_SkipFadeInOnStart = 0x35u;
    static constexpr ::std::size_t kField_FadeInEndTrigger = 0x38u;
    static constexpr ::std::size_t kField_FadeInAnimClipName = 0x40u;
    static constexpr ::std::size_t kField_FadeInAudioEffectName = 0x48u;
    static constexpr ::std::size_t kField_FadeHoldForever = 0x50u;
    static constexpr ::std::size_t kField_FadeHoldTime = 0x54u;
    static constexpr ::std::size_t kField_EnterLoopTrigger = 0x58u;
    static constexpr ::std::size_t kField_HoldOnDissolveVal = 0x60u;
    static constexpr ::std::size_t kField_StopFollowOnFadeOut = 0x64u;
    static constexpr ::std::size_t kField_EffectFadeOutType = 0x68u;
    static constexpr ::std::size_t kField_FadeOutLerp = 0x6Cu;
    static constexpr ::std::size_t kField_FadeOutTime = 0x70u;
    static constexpr ::std::size_t kField_FadeOutTrigger = 0x78u;
    static constexpr ::std::size_t kField_FadeOutAnimClipName = 0x80u;
    static constexpr ::std::size_t kField_FadeOutAudioEffectName = 0x88u;
    static constexpr ::std::size_t kField_FadeAnimator = 0x90u;
    static constexpr ::std::size_t kField_AffectedRendererList = 0x98u;
    static constexpr ::std::size_t kField_HideUnAffectedRenders = 0xA0u;
    static constexpr ::std::size_t kField_EffectFadeOut2NormalizedTimeMapping = 0xA8u;
    static constexpr ::std::size_t kField_DebugFadeIn = 0xB0u;
    static constexpr ::std::size_t kField_DebugFadeOut = 0xB1u;
    static constexpr ::std::size_t kField_DebugForceToHold = 0xB2u;
    static constexpr ::std::size_t kField_m_Behavior = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC02380u;
    static constexpr ::std::uintptr_t kRva_IgnoreInEditor = 0xEC01E70u;
    static constexpr int kSlot_IgnoreInEditor = 4;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEC01EB0u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xEC01F40u;
    static constexpr int kSlot_DestroyPlugin = 8;
    static constexpr ::std::uintptr_t kRva_PreResetPlugin = 0xEC02030u;
    static constexpr int kSlot_PreResetPlugin = 9;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC020A0u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC02160u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEC021C0u;
    static constexpr int kSlot_Tick = 12;
    static constexpr ::std::uintptr_t kRva_OnVisible = 0xEC02230u;
    static constexpr int kSlot_OnVisible = 15;
    static constexpr ::std::uintptr_t kRva_OnInVisible = 0xEC02270u;
    static constexpr int kSlot_OnInVisible = 16;
    static constexpr ::std::uintptr_t kRva_get_NeedFadeOut = 0xEC022B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentDissolveValue = 0xEC02310u;
    static constexpr ::std::uintptr_t kRva_get_Behavior = 0xEC02370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginFade_TypeDefinitionIndex = 73237u;
#pragma pack(push, 1)
class MonoEffectPluginFade : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::System::Boolean EnableCharaEff; // 0x28
    ::System::Boolean IsLogicComponent; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::RPG::Client::FadeType EffectFadeInType; // 0x2C
    ::System::Single FadeInTime; // 0x30
    ::System::Boolean PromiseFadeInTime; // 0x34
    ::System::Boolean SkipFadeInOnStart; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::System::String* FadeInEndTrigger; // 0x38
    ::System::String* FadeInAnimClipName; // 0x40
    ::System::String* FadeInAudioEffectName; // 0x48
    ::System::Boolean FadeHoldForever; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single FadeHoldTime; // 0x54
    ::System::String* EnterLoopTrigger; // 0x58
    ::System::Single HoldOnDissolveVal; // 0x60
    ::System::Boolean StopFollowOnFadeOut; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::RPG::Client::FadeType EffectFadeOutType; // 0x68
    ::RPG::Client::FadeOutLerpType FadeOutLerp; // 0x6C
    ::System::Single FadeOutTime; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::System::String* FadeOutTrigger; // 0x78
    ::System::String* FadeOutAnimClipName; // 0x80
    ::System::String* FadeOutAudioEffectName; // 0x88
    ::UnityEngine::Animator* FadeAnimator; // 0x90
    ::Il2CppList<::UnityEngine::Renderer*>* AffectedRendererList; // 0x98
    ::System::Boolean HideUnAffectedRenders; // 0xA0
    ::std::uint8_t _pad_0xA1[0x7];
    ::Il2CppArray<::RPG::Client::EffectFadeSyncSet*>* EffectFadeOut2NormalizedTimeMapping; // 0xA8
    ::System::Boolean DebugFadeIn; // 0xB0
    ::System::Boolean DebugFadeOut; // 0xB1
    ::System::Boolean DebugForceToHold; // 0xB2
    ::std::uint8_t _pad_0xB3[0x5];
    ::CBPBNFJLEMP* m_Behavior; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC02380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFADE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFADE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IgnoreInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IgnoreInEditor { static constexpr ::std::uintptr_t rva = 0xEC01E70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IgnoreInEditor"; using Fn = Fn_IgnoreInEditor; };
    ::System::Boolean IgnoreInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFADE_IGNOREINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFADE_IGNOREINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreInEditor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEC01EB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFADE_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFADE_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xEC01F40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFADE_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFADE_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PreResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC02030u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PreResetPlugin"; using Fn = Fn_PreResetPlugin; };
    ::System::Void PreResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFADE_PRERESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFADE_PRERESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PreResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC020A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFADE_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFADE_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC02160u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFADE_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFADE_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEC021C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFADE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFADE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_OnVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnVisible { static constexpr ::std::uintptr_t rva = 0xEC02230u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnVisible"; using Fn = Fn_OnVisible; };
    ::System::Void OnVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFADE_ONVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFADE_ONVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnVisible() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_OnInVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInVisible { static constexpr ::std::uintptr_t rva = 0xEC02270u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnInVisible"; using Fn = Fn_OnInVisible; };
    ::System::Void OnInVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFADE_ONINVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFADE_ONINVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInVisible() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_NeedFadeOut = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedFadeOut { static constexpr ::std::uintptr_t rva = 0xEC022B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedFadeOut"; using Fn = Fn_get_NeedFadeOut; };
    ::System::Boolean get_NeedFadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFADE_GET_NEEDFADEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFADE_GET_NEEDFADEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentDissolveValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentDissolveValue { static constexpr ::std::uintptr_t rva = 0xEC02310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentDissolveValue"; using Fn = Fn_get_CurrentDissolveValue; };
    ::System::Single get_CurrentDissolveValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFADE_GET_CURRENTDISSOLVEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFADE_GET_CURRENTDISSOLVEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Behavior = ::CBPBNFJLEMP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Behavior { static constexpr ::std::uintptr_t rva = 0xEC02370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Behavior"; using Fn = Fn_get_Behavior; };
    ::CBPBNFJLEMP* get_Behavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINFADE_GET_BEHAVIOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CBPBNFJLEMP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINFADE_GET_BEHAVIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginFade) == 0xC0, "MonoEffectPluginFade size mismatch");
static_assert(offsetof(MonoEffectPluginFade, EnableCharaEff) == 0x28, "MonoEffectPluginFade.EnableCharaEff offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, IsLogicComponent) == 0x29, "MonoEffectPluginFade.IsLogicComponent offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, EffectFadeInType) == 0x2C, "MonoEffectPluginFade.EffectFadeInType offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, FadeInTime) == 0x30, "MonoEffectPluginFade.FadeInTime offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, PromiseFadeInTime) == 0x34, "MonoEffectPluginFade.PromiseFadeInTime offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, SkipFadeInOnStart) == 0x35, "MonoEffectPluginFade.SkipFadeInOnStart offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, FadeInEndTrigger) == 0x38, "MonoEffectPluginFade.FadeInEndTrigger offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, FadeInAnimClipName) == 0x40, "MonoEffectPluginFade.FadeInAnimClipName offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, FadeInAudioEffectName) == 0x48, "MonoEffectPluginFade.FadeInAudioEffectName offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, FadeHoldForever) == 0x50, "MonoEffectPluginFade.FadeHoldForever offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, FadeHoldTime) == 0x54, "MonoEffectPluginFade.FadeHoldTime offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, EnterLoopTrigger) == 0x58, "MonoEffectPluginFade.EnterLoopTrigger offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, HoldOnDissolveVal) == 0x60, "MonoEffectPluginFade.HoldOnDissolveVal offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, StopFollowOnFadeOut) == 0x64, "MonoEffectPluginFade.StopFollowOnFadeOut offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, EffectFadeOutType) == 0x68, "MonoEffectPluginFade.EffectFadeOutType offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, FadeOutLerp) == 0x6C, "MonoEffectPluginFade.FadeOutLerp offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, FadeOutTime) == 0x70, "MonoEffectPluginFade.FadeOutTime offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, FadeOutTrigger) == 0x78, "MonoEffectPluginFade.FadeOutTrigger offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, FadeOutAnimClipName) == 0x80, "MonoEffectPluginFade.FadeOutAnimClipName offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, FadeOutAudioEffectName) == 0x88, "MonoEffectPluginFade.FadeOutAudioEffectName offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, FadeAnimator) == 0x90, "MonoEffectPluginFade.FadeAnimator offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, AffectedRendererList) == 0x98, "MonoEffectPluginFade.AffectedRendererList offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, HideUnAffectedRenders) == 0xA0, "MonoEffectPluginFade.HideUnAffectedRenders offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, EffectFadeOut2NormalizedTimeMapping) == 0xA8, "MonoEffectPluginFade.EffectFadeOut2NormalizedTimeMapping offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, DebugFadeIn) == 0xB0, "MonoEffectPluginFade.DebugFadeIn offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, DebugFadeOut) == 0xB1, "MonoEffectPluginFade.DebugFadeOut offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, DebugForceToHold) == 0xB2, "MonoEffectPluginFade.DebugForceToHold offset mismatch");
static_assert(offsetof(MonoEffectPluginFade, m_Behavior) == 0xB8, "MonoEffectPluginFade.m_Behavior offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
