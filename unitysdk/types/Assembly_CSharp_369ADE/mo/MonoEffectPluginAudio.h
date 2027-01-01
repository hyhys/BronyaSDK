#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectAudioEmitterType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINAUDIO_CTOR_OFFSET UNITYSDK_OFFSET(0xEBC8980)
#define RPG_CLIENT_MONOEFFECTPLUGINAUDIO_IGNOREINEDITOR_OFFSET UNITYSDK_OFFSET(0xEBC7EB0)
#define RPG_CLIENT_MONOEFFECTPLUGINAUDIO_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBC7EF0)
#define RPG_CLIENT_MONOEFFECTPLUGINAUDIO_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBC7F70)
#define RPG_CLIENT_MONOEFFECTPLUGINAUDIO_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBC80F0)
#define RPG_CLIENT_MONOEFFECTPLUGINAUDIO_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBC8180)
#define RPG_CLIENT_MONOEFFECTPLUGINAUDIO_TICK_OFFSET UNITYSDK_OFFSET(0xEBC8260)
#define RPG_CLIENT_MONOEFFECTPLUGINAUDIO_ENABLEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBC82D0)
#define RPG_CLIENT_MONOEFFECTPLUGINAUDIO_REPLAY_OFFSET UNITYSDK_OFFSET(0xEBC8310)
#define RPG_CLIENT_MONOEFFECTPLUGINAUDIO_DISABLEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBC8360)
#define RPG_CLIENT_MONOEFFECTPLUGINAUDIO_TRIGGERAUDIOEVENT_OFFSET UNITYSDK_OFFSET(0xEBC83A0)
#define RPG_CLIENT_MONOEFFECTPLUGINAUDIO_IEGNMIAHDED_OFFSET UNITYSDK_OFFSET(0xEBC84C0)
#define RPG_CLIENT_MONOEFFECTPLUGINAUDIO_PFOBELHFCKO_OFFSET UNITYSDK_OFFSET(0xEBC85E0)
#define RPG_CLIENT_MONOEFFECTPLUGINAUDIO_GET_ISMUTE_OFFSET UNITYSDK_OFFSET(0xEBC8640)
#define RPG_CLIENT_MONOEFFECTPLUGINAUDIO_ISMUTEBY_OFFSET UNITYSDK_OFFSET(0xEBC8690)
#define RPG_CLIENT_MONOEFFECTPLUGINAUDIO_GET_AUDIOMUTED_OFFSET UNITYSDK_OFFSET(0xEBC8470)
#define RPG_CLIENT_MONOEFFECTPLUGINAUDIO_SETMUTE_OFFSET UNITYSDK_OFFSET(0xEBC8510)
#define RPG_CLIENT_MONOEFFECTPLUGINAUDIO_GJGELPDDAIG_OFFSET UNITYSDK_OFFSET(0xEBC7FF0)
#define RPG_CLIENT_MONOEFFECTPLUGINAUDIO_ONFADEIN_OFFSET UNITYSDK_OFFSET(0xEBC86E0)
#define RPG_CLIENT_MONOEFFECTPLUGINAUDIO_ONFADEOUT_OFFSET UNITYSDK_OFFSET(0xEBC8830)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginAudio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73213u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnterPatternName = 0x28u;
    static constexpr ::std::size_t kField_ExitPatternName = 0x30u;
    static constexpr ::std::size_t kField_emitterType = 0x38u;
    static constexpr ::std::size_t kField_StopEnterEventOnDisable = 0x3Cu;
    static constexpr ::std::size_t kField_SetTargetShoeType = 0x3Du;
    static constexpr ::std::size_t kField_TargetShoeType = 0x40u;
    static constexpr ::std::size_t kField_FadeInAudioEffectName = 0x48u;
    static constexpr ::std::size_t kField_FadeOutAudioEffectName = 0x50u;
    static constexpr ::std::size_t kField_AutoMuteOnInvisible = 0x58u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x60u;
    static constexpr ::std::size_t kField_ALPGNHJKKCH = 0x68u;
    static constexpr ::std::size_t kField_KGLAPAPJDKE = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBC8980u;
    static constexpr ::std::uintptr_t kRva_IgnoreInEditor = 0xEBC7EB0u;
    static constexpr int kSlot_IgnoreInEditor = 4;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEBC7EF0u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEBC7F70u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEBC80F0u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xEBC8180u;
    static constexpr int kSlot_DestroyPlugin = 8;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEBC8260u;
    static constexpr int kSlot_Tick = 12;
    static constexpr ::std::uintptr_t kRva_EnablePlugin = 0xEBC82D0u;
    static constexpr int kSlot_EnablePlugin = 6;
    static constexpr ::std::uintptr_t kRva_Replay = 0xEBC8310u;
    static constexpr ::std::uintptr_t kRva_DisablePlugin = 0xEBC8360u;
    static constexpr int kSlot_DisablePlugin = 7;
    static constexpr ::std::uintptr_t kRva_TriggerAudioEvent = 0xEBC83A0u;
    static constexpr ::std::uintptr_t kRva_IEGNMIAHDED = 0xEBC84C0u;
    static constexpr int kSlot_IEGNMIAHDED = 15;
    static constexpr ::std::uintptr_t kRva_PFOBELHFCKO = 0xEBC85E0u;
    static constexpr int kSlot_PFOBELHFCKO = 16;
    static constexpr ::std::uintptr_t kRva_get_IsMute = 0xEBC8640u;
    static constexpr ::std::uintptr_t kRva_IsMuteBy = 0xEBC8690u;
    static constexpr ::std::uintptr_t kRva_get_AudioMuted = 0xEBC8470u;
    static constexpr ::std::uintptr_t kRva_SetMute = 0xEBC8510u;
    static constexpr ::std::uintptr_t kRva_GJGELPDDAIG = 0xEBC7FF0u;
    static constexpr ::std::uintptr_t kRva_OnFadeIn = 0xEBC86E0u;
    static constexpr int kSlot_OnFadeIn = 17;
    static constexpr ::std::uintptr_t kRva_OnFadeOut = 0xEBC8830u;
    static constexpr int kSlot_OnFadeOut = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginAudio_TypeDefinitionIndex = 73213u;
#pragma pack(push, 1)
class MonoEffectPluginAudio : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::Il2CppArray<::RPG::Client::EffectAudioItem*>* EnterPatternName; // 0x28
    ::Il2CppArray<::System::String*>* ExitPatternName; // 0x30
    ::RPG::Client::MonoEffectAudioEmitterType emitterType; // 0x38
    ::System::Boolean StopEnterEventOnDisable; // 0x3C
    ::System::Boolean SetTargetShoeType; // 0x3D
    ::std::uint8_t _pad_0x3E[0x2];
    ::System::String* TargetShoeType; // 0x40
    ::System::String* FadeInAudioEffectName; // 0x48
    ::System::String* FadeOutAudioEffectName; // 0x50
    ::System::Boolean AutoMuteOnInvisible; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::HNAFMNDDFMH* KADDKEGNCHE; // 0x60
    ::std::uint8_t ALPGNHJKKCH[0x8]; // 0x68 (opaque: RPG.Client.ReasonBool<RPG.Client.MonoEffectAudioMuteReason>)
    ::System::Boolean KGLAPAPJDKE; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBC8980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUDIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUDIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IgnoreInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IgnoreInEditor { static constexpr ::std::uintptr_t rva = 0xEBC7EB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IgnoreInEditor"; using Fn = Fn_IgnoreInEditor; };
    ::System::Boolean IgnoreInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUDIO_IGNOREINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUDIO_IGNOREINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreInEditor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEBC7EF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUDIO_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUDIO_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEBC7F70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUDIO_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUDIO_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEBC80F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUDIO_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUDIO_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xEBC8180u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUDIO_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUDIO_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEBC8260u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUDIO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUDIO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_EnablePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnablePlugin { static constexpr ::std::uintptr_t rva = 0xEBC82D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EnablePlugin"; using Fn = Fn_EnablePlugin; };
    ::System::Void EnablePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUDIO_ENABLEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUDIO_ENABLEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EnablePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Replay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Replay { static constexpr ::std::uintptr_t rva = 0xEBC8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Replay"; using Fn = Fn_Replay; };
    ::System::Void Replay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUDIO_REPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUDIO_REPLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisablePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisablePlugin { static constexpr ::std::uintptr_t rva = 0xEBC8360u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DisablePlugin"; using Fn = Fn_DisablePlugin; };
    ::System::Void DisablePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUDIO_DISABLEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUDIO_DISABLEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisablePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_TriggerAudioEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerAudioEvent { static constexpr ::std::uintptr_t rva = 0xEBC83A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerAudioEvent"; using Fn = Fn_TriggerAudioEvent; };
    ::System::Void TriggerAudioEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUDIO_TRIGGERAUDIOEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUDIO_TRIGGERAUDIOEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEGNMIAHDED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IEGNMIAHDED { static constexpr ::std::uintptr_t rva = 0xEBC84C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IEGNMIAHDED"; using Fn = Fn_IEGNMIAHDED; };
    ::System::Void IEGNMIAHDED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUDIO_IEGNMIAHDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUDIO_IEGNMIAHDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IEGNMIAHDED() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_PFOBELHFCKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFOBELHFCKO { static constexpr ::std::uintptr_t rva = 0xEBC85E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "PFOBELHFCKO"; using Fn = Fn_PFOBELHFCKO; };
    ::System::Void PFOBELHFCKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUDIO_PFOBELHFCKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUDIO_PFOBELHFCKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PFOBELHFCKO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_IsMute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMute { static constexpr ::std::uintptr_t rva = 0xEBC8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMute"; using Fn = Fn_get_IsMute; };
    ::System::Boolean get_IsMute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUDIO_GET_ISMUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUDIO_GET_ISMUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMuteBy = ::System::Boolean (*)(void*, ::RPG::Client::MonoEffectAudioMuteReason, const ::MethodInfo*);
    struct Hook_IsMuteBy { static constexpr ::std::uintptr_t rva = 0xEBC8690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMuteBy"; using Fn = Fn_IsMuteBy; };
    ::System::Boolean IsMuteBy(::RPG::Client::MonoEffectAudioMuteReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUDIO_ISMUTEBY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MonoEffectAudioMuteReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUDIO_ISMUTEBY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AudioMuted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioMuted { static constexpr ::std::uintptr_t rva = 0xEBC8470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioMuted"; using Fn = Fn_get_AudioMuted; };
    ::System::Boolean get_AudioMuted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUDIO_GET_AUDIOMUTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUDIO_GET_AUDIOMUTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMute = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::MonoEffectAudioMuteReason, const ::MethodInfo*);
    struct Hook_SetMute { static constexpr ::std::uintptr_t rva = 0xEBC8510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMute"; using Fn = Fn_SetMute; };
    ::System::Void SetMute(::System::Boolean a1, ::RPG::Client::MonoEffectAudioMuteReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUDIO_SETMUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::MonoEffectAudioMuteReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUDIO_SETMUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GJGELPDDAIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJGELPDDAIG { static constexpr ::std::uintptr_t rva = 0xEBC7FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJGELPDDAIG"; using Fn = Fn_GJGELPDDAIG; };
    ::System::Void GJGELPDDAIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUDIO_GJGELPDDAIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUDIO_GJGELPDDAIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFadeIn { static constexpr ::std::uintptr_t rva = 0xEBC86E0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnFadeIn"; using Fn = Fn_OnFadeIn; };
    ::System::Void OnFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUDIO_ONFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUDIO_ONFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFadeIn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_OnFadeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFadeOut { static constexpr ::std::uintptr_t rva = 0xEBC8830u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnFadeOut"; using Fn = Fn_OnFadeOut; };
    ::System::Void OnFadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUDIO_ONFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUDIO_ONFADEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFadeOut() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginAudio) == 0x78, "MonoEffectPluginAudio size mismatch");
static_assert(offsetof(MonoEffectPluginAudio, EnterPatternName) == 0x28, "MonoEffectPluginAudio.EnterPatternName offset mismatch");
static_assert(offsetof(MonoEffectPluginAudio, ExitPatternName) == 0x30, "MonoEffectPluginAudio.ExitPatternName offset mismatch");
static_assert(offsetof(MonoEffectPluginAudio, emitterType) == 0x38, "MonoEffectPluginAudio.emitterType offset mismatch");
static_assert(offsetof(MonoEffectPluginAudio, StopEnterEventOnDisable) == 0x3C, "MonoEffectPluginAudio.StopEnterEventOnDisable offset mismatch");
static_assert(offsetof(MonoEffectPluginAudio, SetTargetShoeType) == 0x3D, "MonoEffectPluginAudio.SetTargetShoeType offset mismatch");
static_assert(offsetof(MonoEffectPluginAudio, TargetShoeType) == 0x40, "MonoEffectPluginAudio.TargetShoeType offset mismatch");
static_assert(offsetof(MonoEffectPluginAudio, FadeInAudioEffectName) == 0x48, "MonoEffectPluginAudio.FadeInAudioEffectName offset mismatch");
static_assert(offsetof(MonoEffectPluginAudio, FadeOutAudioEffectName) == 0x50, "MonoEffectPluginAudio.FadeOutAudioEffectName offset mismatch");
static_assert(offsetof(MonoEffectPluginAudio, AutoMuteOnInvisible) == 0x58, "MonoEffectPluginAudio.AutoMuteOnInvisible offset mismatch");
static_assert(offsetof(MonoEffectPluginAudio, KADDKEGNCHE) == 0x60, "MonoEffectPluginAudio.KADDKEGNCHE offset mismatch");
static_assert(offsetof(MonoEffectPluginAudio, ALPGNHJKKCH) == 0x68, "MonoEffectPluginAudio.ALPGNHJKKCH offset mismatch");
static_assert(offsetof(MonoEffectPluginAudio, KGLAPAPJDKE) == 0x70, "MonoEffectPluginAudio.KGLAPAPJDKE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
