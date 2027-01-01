#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicVisualization_BeatEffectBase.h"

#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xED28700)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xED26FE0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xED27620)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_PLAYVISUALEFFECT_OFFSET UNITYSDK_OFFSET(0xED27800)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_PAUSEVISUALEFFECT_OFFSET UNITYSDK_OFFSET(0xED27940)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_ENABLEVISUALRENDERER_OFFSET UNITYSDK_OFFSET(0xED27B30)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_DISABLEVISUALRENDERER_OFFSET UNITYSDK_OFFSET(0xED27C40)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_ONLODCHANGING_OFFSET UNITYSDK_OFFSET(0xED27D50)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_ONCHANGEMUSICINDEX_OFFSET UNITYSDK_OFFSET(0xED27E90)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_ONCHANGEMUSICSTATE_OFFSET UNITYSDK_OFFSET(0xED27F70)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_TICKPERBEAT_OFFSET UNITYSDK_OFFSET(0xED28110)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_TICKPERBAR_OFFSET UNITYSDK_OFFSET(0xED28290)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_TICKPERGRID_OFFSET UNITYSDK_OFFSET(0xED282F0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_TICKEVENT_OFFSET UNITYSDK_OFFSET(0xED28350)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_TICKMUSICCUE_OFFSET UNITYSDK_OFFSET(0xED28470)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_TICK_OFFSET UNITYSDK_OFFSET(0xED285D0)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_INIT_OFFSET UNITYSDK_OFFSET(0xED27190)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_DEINIT_OFFSET UNITYSDK_OFFSET(0xED27710)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_DPDMFKACEHD_OFFSET UNITYSDK_OFFSET(0xED27850)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_MHOLBBAKCJE_OFFSET UNITYSDK_OFFSET(0xED27990)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_JNJMDCOAPEL_OFFSET UNITYSDK_OFFSET(0xED27B80)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_CLGNOGHGPKK_OFFSET UNITYSDK_OFFSET(0xED27C90)
#define RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_JMJDIMMEJFN_OFFSET UNITYSDK_OFFSET(0xED27DD0)

namespace RPG::Client {
namespace offsets {
struct MusicVisualization_BeatEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73993u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOFODEPIHFC = 0x40u;
    static constexpr ::std::size_t kField_IILIPGGKPBP = 0x44u;
    static constexpr ::std::size_t kField_ICAFPELLPAE = 0x45u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED28700u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xED26FE0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xED27620u;
    static constexpr ::std::uintptr_t kRva_PlayVisualEffect = 0xED27800u;
    static constexpr int kSlot_PlayVisualEffect = 24;
    static constexpr ::std::uintptr_t kRva_PauseVisualEffect = 0xED27940u;
    static constexpr int kSlot_PauseVisualEffect = 25;
    static constexpr ::std::uintptr_t kRva_EnableVisualRenderer = 0xED27B30u;
    static constexpr int kSlot_EnableVisualRenderer = 26;
    static constexpr ::std::uintptr_t kRva_DisableVisualRenderer = 0xED27C40u;
    static constexpr int kSlot_DisableVisualRenderer = 27;
    static constexpr ::std::uintptr_t kRva_OnLODChanging = 0xED27D50u;
    static constexpr int kSlot_OnLODChanging = 30;
    static constexpr ::std::uintptr_t kRva_OnChangeMusicIndex = 0xED27E90u;
    static constexpr int kSlot_OnChangeMusicIndex = 16;
    static constexpr ::std::uintptr_t kRva_OnChangeMusicState = 0xED27F70u;
    static constexpr int kSlot_OnChangeMusicState = 17;
    static constexpr ::std::uintptr_t kRva_TickPerBeat = 0xED28110u;
    static constexpr int kSlot_TickPerBeat = 18;
    static constexpr ::std::uintptr_t kRva_TickPerBar = 0xED28290u;
    static constexpr int kSlot_TickPerBar = 19;
    static constexpr ::std::uintptr_t kRva_TickPerGrid = 0xED282F0u;
    static constexpr int kSlot_TickPerGrid = 20;
    static constexpr ::std::uintptr_t kRva_TickEvent = 0xED28350u;
    static constexpr int kSlot_TickEvent = 23;
    static constexpr ::std::uintptr_t kRva_TickMusicCue = 0xED28470u;
    static constexpr int kSlot_TickMusicCue = 21;
    static constexpr ::std::uintptr_t kRva_Tick = 0xED285D0u;
    static constexpr int kSlot_Tick = 22;
    static constexpr ::std::uintptr_t kRva_Init = 0xED27190u;
    static constexpr ::std::uintptr_t kRva_DeInit = 0xED27710u;
    static constexpr ::std::uintptr_t kRva_DPDMFKACEHD = 0xED27850u;
    static constexpr ::std::uintptr_t kRva_MHOLBBAKCJE = 0xED27990u;
    static constexpr ::std::uintptr_t kRva_JNJMDCOAPEL = 0xED27B80u;
    static constexpr ::std::uintptr_t kRva_CLGNOGHGPKK = 0xED27C90u;
    static constexpr ::std::uintptr_t kRva_JMJDIMMEJFN = 0xED27DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicVisualization_BeatEffect_TypeDefinitionIndex = 73993u;
#pragma pack(push, 1)
class MusicVisualization_BeatEffect : public ::RPG::Client::MusicVisualization_BeatEffectBase {
public:
    ::System::Single NOFODEPIHFC; // 0x40
    ::System::Boolean IILIPGGKPBP; // 0x44
    ::System::Boolean ICAFPELLPAE; // 0x45
    ::std::uint8_t _tail_pad_0x46[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED28700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xED26FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xED27620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayVisualEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayVisualEffect { static constexpr ::std::uintptr_t rva = 0xED27800u; static constexpr int slot = 24; static constexpr ::std::string_view name = "PlayVisualEffect"; using Fn = Fn_PlayVisualEffect; };
    ::System::Void PlayVisualEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_PLAYVISUALEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_PLAYVISUALEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PlayVisualEffect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_PauseVisualEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PauseVisualEffect { static constexpr ::std::uintptr_t rva = 0xED27940u; static constexpr int slot = 25; static constexpr ::std::string_view name = "PauseVisualEffect"; using Fn = Fn_PauseVisualEffect; };
    ::System::Void PauseVisualEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_PAUSEVISUALEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_PAUSEVISUALEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PauseVisualEffect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_EnableVisualRenderer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableVisualRenderer { static constexpr ::std::uintptr_t rva = 0xED27B30u; static constexpr int slot = 26; static constexpr ::std::string_view name = "EnableVisualRenderer"; using Fn = Fn_EnableVisualRenderer; };
    ::System::Void EnableVisualRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_ENABLEVISUALRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_ENABLEVISUALRENDERER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EnableVisualRenderer() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_DisableVisualRenderer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableVisualRenderer { static constexpr ::std::uintptr_t rva = 0xED27C40u; static constexpr int slot = 27; static constexpr ::std::string_view name = "DisableVisualRenderer"; using Fn = Fn_DisableVisualRenderer; };
    ::System::Void DisableVisualRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_DISABLEVISUALRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_DISABLEVISUALRENDERER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisableVisualRenderer() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_OnLODChanging = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLODChanging { static constexpr ::std::uintptr_t rva = 0xED27D50u; static constexpr int slot = 30; static constexpr ::std::string_view name = "OnLODChanging"; using Fn = Fn_OnLODChanging; };
    ::System::Void OnLODChanging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_ONLODCHANGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_ONLODCHANGING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLODChanging() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_OnChangeMusicIndex = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnChangeMusicIndex { static constexpr ::std::uintptr_t rva = 0xED27E90u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnChangeMusicIndex"; using Fn = Fn_OnChangeMusicIndex; };
    ::System::Void OnChangeMusicIndex(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_ONCHANGEMUSICINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_ONCHANGEMUSICINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChangeMusicIndex(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_OnChangeMusicState = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnChangeMusicState { static constexpr ::std::uintptr_t rva = 0xED27F70u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnChangeMusicState"; using Fn = Fn_OnChangeMusicState; };
    ::System::Void OnChangeMusicState(::System::Int32 a1, ::System::Boolean a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_ONCHANGEMUSICSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_ONCHANGEMUSICSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChangeMusicState(::System::Int32 a1, ::System::Boolean a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_TickPerBeat = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPerBeat { static constexpr ::std::uintptr_t rva = 0xED28110u; static constexpr int slot = 18; static constexpr ::std::string_view name = "TickPerBeat"; using Fn = Fn_TickPerBeat; };
    ::System::Void TickPerBeat(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_TICKPERBEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_TICKPERBEAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPerBeat(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_TickPerBar = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPerBar { static constexpr ::std::uintptr_t rva = 0xED28290u; static constexpr int slot = 19; static constexpr ::std::string_view name = "TickPerBar"; using Fn = Fn_TickPerBar; };
    ::System::Void TickPerBar(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_TICKPERBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_TICKPERBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPerBar(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_TickPerGrid = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPerGrid { static constexpr ::std::uintptr_t rva = 0xED282F0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "TickPerGrid"; using Fn = Fn_TickPerGrid; };
    ::System::Void TickPerGrid(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_TICKPERGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_TICKPERGRID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPerGrid(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_TickEvent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TickEvent { static constexpr ::std::uintptr_t rva = 0xED28350u; static constexpr int slot = 23; static constexpr ::std::string_view name = "TickEvent"; using Fn = Fn_TickEvent; };
    ::System::Void TickEvent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_TICKEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_TICKEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickEvent(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_TickMusicCue = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TickMusicCue { static constexpr ::std::uintptr_t rva = 0xED28470u; static constexpr int slot = 21; static constexpr ::std::string_view name = "TickMusicCue"; using Fn = Fn_TickMusicCue; };
    ::System::Void TickMusicCue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_TICKMUSICCUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_TICKMUSICCUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickMusicCue(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xED285D0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xED27190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeInit { static constexpr ::std::uintptr_t rva = 0xED27710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeInit"; using Fn = Fn_DeInit; };
    ::System::Void DeInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_DEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_DEINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPDMFKACEHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPDMFKACEHD { static constexpr ::std::uintptr_t rva = 0xED27850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPDMFKACEHD"; using Fn = Fn_DPDMFKACEHD; };
    ::System::Void DPDMFKACEHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_DPDMFKACEHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_DPDMFKACEHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHOLBBAKCJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHOLBBAKCJE { static constexpr ::std::uintptr_t rva = 0xED27990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHOLBBAKCJE"; using Fn = Fn_MHOLBBAKCJE; };
    ::System::Void MHOLBBAKCJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_MHOLBBAKCJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_MHOLBBAKCJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNJMDCOAPEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNJMDCOAPEL { static constexpr ::std::uintptr_t rva = 0xED27B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNJMDCOAPEL"; using Fn = Fn_JNJMDCOAPEL; };
    ::System::Void JNJMDCOAPEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_JNJMDCOAPEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_JNJMDCOAPEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLGNOGHGPKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLGNOGHGPKK { static constexpr ::std::uintptr_t rva = 0xED27C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLGNOGHGPKK"; using Fn = Fn_CLGNOGHGPKK; };
    ::System::Void CLGNOGHGPKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_CLGNOGHGPKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_CLGNOGHGPKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMJDIMMEJFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMJDIMMEJFN { static constexpr ::std::uintptr_t rva = 0xED27DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMJDIMMEJFN"; using Fn = Fn_JMJDIMMEJFN; };
    ::System::Void JMJDIMMEJFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_JMJDIMMEJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_BEATEFFECT_JMJDIMMEJFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicVisualization_BeatEffect) == 0x48, "MusicVisualization_BeatEffect size mismatch");
static_assert(offsetof(MusicVisualization_BeatEffect, NOFODEPIHFC) == 0x40, "MusicVisualization_BeatEffect.NOFODEPIHFC offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffect, IILIPGGKPBP) == 0x44, "MusicVisualization_BeatEffect.IILIPGGKPBP offset mismatch");
static_assert(offsetof(MusicVisualization_BeatEffect, ICAFPELLPAE) == 0x45, "MusicVisualization_BeatEffect.ICAFPELLPAE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
