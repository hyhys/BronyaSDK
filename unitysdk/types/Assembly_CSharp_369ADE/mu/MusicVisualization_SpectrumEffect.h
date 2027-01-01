#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicVisualization_SpectrumEffectBase.h"

#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xED2EBE0)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xED2DAD0)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xED2DF50)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_INIT_OFFSET UNITYSDK_OFFSET(0xED2DC80)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_DEINIT_OFFSET UNITYSDK_OFFSET(0xED2E040)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_PLAYVISUALEFFECT_OFFSET UNITYSDK_OFFSET(0xED2E130)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_PAUSEVISUALEFFECT_OFFSET UNITYSDK_OFFSET(0xED2E270)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_ENABLEVISUALRENDERER_OFFSET UNITYSDK_OFFSET(0xED2E3D0)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_DISABLEVISUALRENDERER_OFFSET UNITYSDK_OFFSET(0xED2E4E0)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_ONCHANGEMUSICINDEX_OFFSET UNITYSDK_OFFSET(0xED2E5F0)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_ONCHANGEMUSICSTATE_OFFSET UNITYSDK_OFFSET(0xED2E770)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_ONLODCHANGING_OFFSET UNITYSDK_OFFSET(0xED2E890)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_SETSPECTRUMDATA_OFFSET UNITYSDK_OFFSET(0xED2E9D0)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_TICKEVENT_OFFSET UNITYSDK_OFFSET(0xED2EA90)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_TICK_OFFSET UNITYSDK_OFFSET(0xED2EAE0)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_DPDMFKACEHD_OFFSET UNITYSDK_OFFSET(0xED2E180)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_MHOLBBAKCJE_OFFSET UNITYSDK_OFFSET(0xED2E2C0)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_JNJMDCOAPEL_OFFSET UNITYSDK_OFFSET(0xED2E420)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_CLGNOGHGPKK_OFFSET UNITYSDK_OFFSET(0xED2E530)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_JMJDIMMEJFN_OFFSET UNITYSDK_OFFSET(0xED2E910)

namespace RPG::Client {
namespace offsets {
struct MusicVisualization_SpectrumEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74017u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IILIPGGKPBP = 0x40u;
    static constexpr ::std::size_t kField_ICAFPELLPAE = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED2EBE0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xED2DAD0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xED2DF50u;
    static constexpr ::std::uintptr_t kRva_Init = 0xED2DC80u;
    static constexpr ::std::uintptr_t kRva_DeInit = 0xED2E040u;
    static constexpr ::std::uintptr_t kRva_PlayVisualEffect = 0xED2E130u;
    static constexpr int kSlot_PlayVisualEffect = 11;
    static constexpr ::std::uintptr_t kRva_PauseVisualEffect = 0xED2E270u;
    static constexpr int kSlot_PauseVisualEffect = 12;
    static constexpr ::std::uintptr_t kRva_EnableVisualRenderer = 0xED2E3D0u;
    static constexpr int kSlot_EnableVisualRenderer = 13;
    static constexpr ::std::uintptr_t kRva_DisableVisualRenderer = 0xED2E4E0u;
    static constexpr int kSlot_DisableVisualRenderer = 14;
    static constexpr ::std::uintptr_t kRva_OnChangeMusicIndex = 0xED2E5F0u;
    static constexpr int kSlot_OnChangeMusicIndex = 6;
    static constexpr ::std::uintptr_t kRva_OnChangeMusicState = 0xED2E770u;
    static constexpr int kSlot_OnChangeMusicState = 7;
    static constexpr ::std::uintptr_t kRva_OnLODChanging = 0xED2E890u;
    static constexpr int kSlot_OnLODChanging = 8;
    static constexpr ::std::uintptr_t kRva_SetSpectrumData = 0xED2E9D0u;
    static constexpr int kSlot_SetSpectrumData = 17;
    static constexpr ::std::uintptr_t kRva_TickEvent = 0xED2EA90u;
    static constexpr int kSlot_TickEvent = 10;
    static constexpr ::std::uintptr_t kRva_Tick = 0xED2EAE0u;
    static constexpr int kSlot_Tick = 9;
    static constexpr ::std::uintptr_t kRva_DPDMFKACEHD = 0xED2E180u;
    static constexpr ::std::uintptr_t kRva_MHOLBBAKCJE = 0xED2E2C0u;
    static constexpr ::std::uintptr_t kRva_JNJMDCOAPEL = 0xED2E420u;
    static constexpr ::std::uintptr_t kRva_CLGNOGHGPKK = 0xED2E530u;
    static constexpr ::std::uintptr_t kRva_JMJDIMMEJFN = 0xED2E910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicVisualization_SpectrumEffect_TypeDefinitionIndex = 74017u;
#pragma pack(push, 1)
class MusicVisualization_SpectrumEffect : public ::RPG::Client::MusicVisualization_SpectrumEffectBase {
public:
    ::System::Boolean IILIPGGKPBP; // 0x40
    ::System::Boolean ICAFPELLPAE; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED2EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xED2DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xED2DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xED2DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeInit { static constexpr ::std::uintptr_t rva = 0xED2E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeInit"; using Fn = Fn_DeInit; };
    ::System::Void DeInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_DEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_DEINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayVisualEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayVisualEffect { static constexpr ::std::uintptr_t rva = 0xED2E130u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PlayVisualEffect"; using Fn = Fn_PlayVisualEffect; };
    ::System::Void PlayVisualEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_PLAYVISUALEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_PLAYVISUALEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PlayVisualEffect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PauseVisualEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PauseVisualEffect { static constexpr ::std::uintptr_t rva = 0xED2E270u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PauseVisualEffect"; using Fn = Fn_PauseVisualEffect; };
    ::System::Void PauseVisualEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_PAUSEVISUALEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_PAUSEVISUALEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PauseVisualEffect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EnableVisualRenderer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableVisualRenderer { static constexpr ::std::uintptr_t rva = 0xED2E3D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EnableVisualRenderer"; using Fn = Fn_EnableVisualRenderer; };
    ::System::Void EnableVisualRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_ENABLEVISUALRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_ENABLEVISUALRENDERER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EnableVisualRenderer() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_DisableVisualRenderer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableVisualRenderer { static constexpr ::std::uintptr_t rva = 0xED2E4E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "DisableVisualRenderer"; using Fn = Fn_DisableVisualRenderer; };
    ::System::Void DisableVisualRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_DISABLEVISUALRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_DISABLEVISUALRENDERER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisableVisualRenderer() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnChangeMusicIndex = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnChangeMusicIndex { static constexpr ::std::uintptr_t rva = 0xED2E5F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnChangeMusicIndex"; using Fn = Fn_OnChangeMusicIndex; };
    ::System::Void OnChangeMusicIndex(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_ONCHANGEMUSICINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_ONCHANGEMUSICINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChangeMusicIndex(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_OnChangeMusicState = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnChangeMusicState { static constexpr ::std::uintptr_t rva = 0xED2E770u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnChangeMusicState"; using Fn = Fn_OnChangeMusicState; };
    ::System::Void OnChangeMusicState(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_ONCHANGEMUSICSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_ONCHANGEMUSICSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChangeMusicState(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_OnLODChanging = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLODChanging { static constexpr ::std::uintptr_t rva = 0xED2E890u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnLODChanging"; using Fn = Fn_OnLODChanging; };
    ::System::Void OnLODChanging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_ONLODCHANGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_ONLODCHANGING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLODChanging() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_SetSpectrumData = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_SetSpectrumData { static constexpr ::std::uintptr_t rva = 0xED2E9D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "SetSpectrumData"; using Fn = Fn_SetSpectrumData; };
    ::System::Void SetSpectrumData(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_SETSPECTRUMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_SETSPECTRUMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetSpectrumData(::Il2CppArray<::System::Single>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_TickEvent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TickEvent { static constexpr ::std::uintptr_t rva = 0xED2EA90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "TickEvent"; using Fn = Fn_TickEvent; };
    ::System::Void TickEvent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_TICKEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_TICKEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickEvent(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xED2EAE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_DPDMFKACEHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPDMFKACEHD { static constexpr ::std::uintptr_t rva = 0xED2E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPDMFKACEHD"; using Fn = Fn_DPDMFKACEHD; };
    ::System::Void DPDMFKACEHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_DPDMFKACEHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_DPDMFKACEHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHOLBBAKCJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHOLBBAKCJE { static constexpr ::std::uintptr_t rva = 0xED2E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHOLBBAKCJE"; using Fn = Fn_MHOLBBAKCJE; };
    ::System::Void MHOLBBAKCJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_MHOLBBAKCJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_MHOLBBAKCJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNJMDCOAPEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNJMDCOAPEL { static constexpr ::std::uintptr_t rva = 0xED2E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNJMDCOAPEL"; using Fn = Fn_JNJMDCOAPEL; };
    ::System::Void JNJMDCOAPEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_JNJMDCOAPEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_JNJMDCOAPEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLGNOGHGPKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLGNOGHGPKK { static constexpr ::std::uintptr_t rva = 0xED2E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLGNOGHGPKK"; using Fn = Fn_CLGNOGHGPKK; };
    ::System::Void CLGNOGHGPKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_CLGNOGHGPKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_CLGNOGHGPKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMJDIMMEJFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMJDIMMEJFN { static constexpr ::std::uintptr_t rva = 0xED2E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMJDIMMEJFN"; using Fn = Fn_JMJDIMMEJFN; };
    ::System::Void JMJDIMMEJFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_JMJDIMMEJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECT_JMJDIMMEJFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicVisualization_SpectrumEffect) == 0x48, "MusicVisualization_SpectrumEffect size mismatch");
static_assert(offsetof(MusicVisualization_SpectrumEffect, IILIPGGKPBP) == 0x40, "MusicVisualization_SpectrumEffect.IILIPGGKPBP offset mismatch");
static_assert(offsetof(MusicVisualization_SpectrumEffect, ICAFPELLPAE) == 0x41, "MusicVisualization_SpectrumEffect.ICAFPELLPAE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
