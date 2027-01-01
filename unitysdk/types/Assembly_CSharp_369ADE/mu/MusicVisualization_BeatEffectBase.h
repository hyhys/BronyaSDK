#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PolymerEffectControllBase.h"

#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xED28710)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_REGIST_OFFSET UNITYSDK_OFFSET(0xED27030)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_UNREGIST_OFFSET UNITYSDK_OFFSET(0xED276B0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ONCHANGEMUSICINDEX_OFFSET UNITYSDK_OFFSET(0xED28720)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ONCHANGEMUSICSTATE_OFFSET UNITYSDK_OFFSET(0xED28770)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_TICKPERBEAT_OFFSET UNITYSDK_OFFSET(0xED287D0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_TICKPERBAR_OFFSET UNITYSDK_OFFSET(0xED28830)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_TICKPERGRID_OFFSET UNITYSDK_OFFSET(0xED28890)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_TICKMUSICCUE_OFFSET UNITYSDK_OFFSET(0xED288F0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_TICK_OFFSET UNITYSDK_OFFSET(0xED28940)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_TICKEVENT_OFFSET UNITYSDK_OFFSET(0xED289A0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_PLAYVISUALEFFECT_OFFSET UNITYSDK_OFFSET(0xED289F0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_PAUSEVISUALEFFECT_OFFSET UNITYSDK_OFFSET(0xED28A30)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ENABLEVISUALRENDERER_OFFSET UNITYSDK_OFFSET(0xED28A70)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_DISABLEVISUALRENDERER_OFFSET UNITYSDK_OFFSET(0xED28AB0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ONCURRENTMUSICSTART_OFFSET UNITYSDK_OFFSET(0xED28AF0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ONCURRENTMUSICWILLEND_OFFSET UNITYSDK_OFFSET(0xED28B50)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ONLODCHANGING_OFFSET UNITYSDK_OFFSET(0xED28BB0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ONPOLYMERREBUILDAFTERFADING_OFFSET UNITYSDK_OFFSET(0xED28BF0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ONPOLYMERREBUILDBEFOREFADING_OFFSET UNITYSDK_OFFSET(0xED28E30)

namespace RPG::Client {
namespace offsets {
struct MusicVisualization_BeatEffectBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73998u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MV_CueEventList = 0x30u;
    static constexpr ::std::size_t kField_MV_ElementList = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED28710u;
    static constexpr ::std::uintptr_t kRva_Regist = 0xED27030u;
    static constexpr ::std::uintptr_t kRva_UnRegist = 0xED276B0u;
    static constexpr ::std::uintptr_t kRva_OnChangeMusicIndex = 0xED28720u;
    static constexpr int kSlot_OnChangeMusicIndex = 16;
    static constexpr ::std::uintptr_t kRva_OnChangeMusicState = 0xED28770u;
    static constexpr int kSlot_OnChangeMusicState = 17;
    static constexpr ::std::uintptr_t kRva_TickPerBeat = 0xED287D0u;
    static constexpr int kSlot_TickPerBeat = 18;
    static constexpr ::std::uintptr_t kRva_TickPerBar = 0xED28830u;
    static constexpr int kSlot_TickPerBar = 19;
    static constexpr ::std::uintptr_t kRva_TickPerGrid = 0xED28890u;
    static constexpr int kSlot_TickPerGrid = 20;
    static constexpr ::std::uintptr_t kRva_TickMusicCue = 0xED288F0u;
    static constexpr int kSlot_TickMusicCue = 21;
    static constexpr ::std::uintptr_t kRva_Tick = 0xED28940u;
    static constexpr int kSlot_Tick = 22;
    static constexpr ::std::uintptr_t kRva_TickEvent = 0xED289A0u;
    static constexpr int kSlot_TickEvent = 23;
    static constexpr ::std::uintptr_t kRva_PlayVisualEffect = 0xED289F0u;
    static constexpr int kSlot_PlayVisualEffect = 24;
    static constexpr ::std::uintptr_t kRva_PauseVisualEffect = 0xED28A30u;
    static constexpr int kSlot_PauseVisualEffect = 25;
    static constexpr ::std::uintptr_t kRva_EnableVisualRenderer = 0xED28A70u;
    static constexpr int kSlot_EnableVisualRenderer = 26;
    static constexpr ::std::uintptr_t kRva_DisableVisualRenderer = 0xED28AB0u;
    static constexpr int kSlot_DisableVisualRenderer = 27;
    static constexpr ::std::uintptr_t kRva_OnCurrentMusicStart = 0xED28AF0u;
    static constexpr int kSlot_OnCurrentMusicStart = 28;
    static constexpr ::std::uintptr_t kRva_OnCurrentMusicWillEnd = 0xED28B50u;
    static constexpr int kSlot_OnCurrentMusicWillEnd = 29;
    static constexpr ::std::uintptr_t kRva_OnLODChanging = 0xED28BB0u;
    static constexpr int kSlot_OnLODChanging = 30;
    static constexpr ::std::uintptr_t kRva_OnPolymerRebuildAfterFading = 0xED28BF0u;
    static constexpr int kSlot_OnPolymerRebuildAfterFading = 5;
    static constexpr ::std::uintptr_t kRva_OnPolymerRebuildBeforeFading = 0xED28E30u;
    static constexpr int kSlot_OnPolymerRebuildBeforeFading = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicVisualization_BeatEffectBase_TypeDefinitionIndex = 73998u;
#pragma pack(push, 1)
class MusicVisualization_BeatEffectBase : public ::RPG::Client::PolymerEffectControllBase {
public:
    ::Il2CppList<::RPG::Client::MusicVisualization_CueEvent*>* MV_CueEventList; // 0x30
    ::Il2CppList<::RPG::Client::MusicVisualizationBeatEffectElement*>* MV_ElementList; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED28710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Regist = ::System::Void (*)(void*, ::RPG::Client::MusicVisualization_BeatEffectBase*, const ::MethodInfo*);
    struct Hook_Regist { static constexpr ::std::uintptr_t rva = 0xED27030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Regist"; using Fn = Fn_Regist; };
    ::System::Void Regist(::RPG::Client::MusicVisualization_BeatEffectBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_REGIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MusicVisualization_BeatEffectBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_REGIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnRegist = ::System::Void (*)(void*, ::RPG::Client::MusicVisualization_BeatEffectBase*, const ::MethodInfo*);
    struct Hook_UnRegist { static constexpr ::std::uintptr_t rva = 0xED276B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegist"; using Fn = Fn_UnRegist; };
    ::System::Void UnRegist(::RPG::Client::MusicVisualization_BeatEffectBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_UNREGIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MusicVisualization_BeatEffectBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_UNREGIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnChangeMusicIndex = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnChangeMusicIndex { static constexpr ::std::uintptr_t rva = 0xED28720u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnChangeMusicIndex"; using Fn = Fn_OnChangeMusicIndex; };
    ::System::Void OnChangeMusicIndex(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ONCHANGEMUSICINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ONCHANGEMUSICINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChangeMusicIndex(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_OnChangeMusicState = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnChangeMusicState { static constexpr ::std::uintptr_t rva = 0xED28770u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnChangeMusicState"; using Fn = Fn_OnChangeMusicState; };
    ::System::Void OnChangeMusicState(::System::Int32 a1, ::System::Boolean a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ONCHANGEMUSICSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ONCHANGEMUSICSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChangeMusicState(::System::Int32 a1, ::System::Boolean a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_TickPerBeat = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPerBeat { static constexpr ::std::uintptr_t rva = 0xED287D0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "TickPerBeat"; using Fn = Fn_TickPerBeat; };
    ::System::Void TickPerBeat(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_TICKPERBEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_TICKPERBEAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPerBeat(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_TickPerBar = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPerBar { static constexpr ::std::uintptr_t rva = 0xED28830u; static constexpr int slot = 19; static constexpr ::std::string_view name = "TickPerBar"; using Fn = Fn_TickPerBar; };
    ::System::Void TickPerBar(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_TICKPERBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_TICKPERBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPerBar(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_TickPerGrid = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPerGrid { static constexpr ::std::uintptr_t rva = 0xED28890u; static constexpr int slot = 20; static constexpr ::std::string_view name = "TickPerGrid"; using Fn = Fn_TickPerGrid; };
    ::System::Void TickPerGrid(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_TICKPERGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_TICKPERGRID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPerGrid(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_TickMusicCue = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TickMusicCue { static constexpr ::std::uintptr_t rva = 0xED288F0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "TickMusicCue"; using Fn = Fn_TickMusicCue; };
    ::System::Void TickMusicCue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_TICKMUSICCUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_TICKMUSICCUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickMusicCue(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xED28940u; static constexpr int slot = 22; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_TickEvent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TickEvent { static constexpr ::std::uintptr_t rva = 0xED289A0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "TickEvent"; using Fn = Fn_TickEvent; };
    ::System::Void TickEvent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_TICKEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_TICKEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickEvent(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_PlayVisualEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayVisualEffect { static constexpr ::std::uintptr_t rva = 0xED289F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "PlayVisualEffect"; using Fn = Fn_PlayVisualEffect; };
    ::System::Void PlayVisualEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_PLAYVISUALEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_PLAYVISUALEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PlayVisualEffect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_PauseVisualEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PauseVisualEffect { static constexpr ::std::uintptr_t rva = 0xED28A30u; static constexpr int slot = 25; static constexpr ::std::string_view name = "PauseVisualEffect"; using Fn = Fn_PauseVisualEffect; };
    ::System::Void PauseVisualEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_PAUSEVISUALEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_PAUSEVISUALEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PauseVisualEffect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_EnableVisualRenderer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableVisualRenderer { static constexpr ::std::uintptr_t rva = 0xED28A70u; static constexpr int slot = 26; static constexpr ::std::string_view name = "EnableVisualRenderer"; using Fn = Fn_EnableVisualRenderer; };
    ::System::Void EnableVisualRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ENABLEVISUALRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ENABLEVISUALRENDERER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EnableVisualRenderer() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_DisableVisualRenderer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableVisualRenderer { static constexpr ::std::uintptr_t rva = 0xED28AB0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "DisableVisualRenderer"; using Fn = Fn_DisableVisualRenderer; };
    ::System::Void DisableVisualRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_DISABLEVISUALRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_DISABLEVISUALRENDERER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisableVisualRenderer() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_OnCurrentMusicStart = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnCurrentMusicStart { static constexpr ::std::uintptr_t rva = 0xED28AF0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "OnCurrentMusicStart"; using Fn = Fn_OnCurrentMusicStart; };
    ::System::Void OnCurrentMusicStart(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ONCURRENTMUSICSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ONCURRENTMUSICSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCurrentMusicStart(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_OnCurrentMusicWillEnd = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnCurrentMusicWillEnd { static constexpr ::std::uintptr_t rva = 0xED28B50u; static constexpr int slot = 29; static constexpr ::std::string_view name = "OnCurrentMusicWillEnd"; using Fn = Fn_OnCurrentMusicWillEnd; };
    ::System::Void OnCurrentMusicWillEnd(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ONCURRENTMUSICWILLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ONCURRENTMUSICWILLEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCurrentMusicWillEnd(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_OnLODChanging = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLODChanging { static constexpr ::std::uintptr_t rva = 0xED28BB0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "OnLODChanging"; using Fn = Fn_OnLODChanging; };
    ::System::Void OnLODChanging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ONLODCHANGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ONLODCHANGING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLODChanging() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_OnPolymerRebuildAfterFading = ::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnPolymerRebuildAfterFading { static constexpr ::std::uintptr_t rva = 0xED28BF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPolymerRebuildAfterFading"; using Fn = Fn_OnPolymerRebuildAfterFading; };
    ::System::Void OnPolymerRebuildAfterFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ONPOLYMERREBUILDAFTERFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ONPOLYMERREBUILDAFTERFADING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPolymerRebuildAfterFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_OnPolymerRebuildBeforeFading = ::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnPolymerRebuildBeforeFading { static constexpr ::std::uintptr_t rva = 0xED28E30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPolymerRebuildBeforeFading"; using Fn = Fn_OnPolymerRebuildBeforeFading; };
    ::System::Void OnPolymerRebuildBeforeFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3, ::UnityEngine::GameObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ONPOLYMERREBUILDBEFOREFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECTBASE_ONPOLYMERREBUILDBEFOREFADING_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPolymerRebuildBeforeFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3, ::UnityEngine::GameObject* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicVisualization_BeatEffectBase) == 0x40, "MusicVisualization_BeatEffectBase size mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectBase, MV_CueEventList) == 0x30, "MusicVisualization_BeatEffectBase.MV_CueEventList offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffectBase, MV_ElementList) == 0x38, "MusicVisualization_BeatEffectBase.MV_ElementList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
