#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PolymerEffectControllBase.h"

#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xED2EBF0)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_REGIST_OFFSET UNITYSDK_OFFSET(0xED2DB20)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_UNREGIST_OFFSET UNITYSDK_OFFSET(0xED2DFE0)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ONCHANGEMUSICINDEX_OFFSET UNITYSDK_OFFSET(0xED2EC00)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ONCHANGEMUSICSTATE_OFFSET UNITYSDK_OFFSET(0xED2EC50)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ONLODCHANGING_OFFSET UNITYSDK_OFFSET(0xED2ECA0)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_TICK_OFFSET UNITYSDK_OFFSET(0xED2ECE0)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_TICKEVENT_OFFSET UNITYSDK_OFFSET(0xED2ED40)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_PLAYVISUALEFFECT_OFFSET UNITYSDK_OFFSET(0xED2ED90)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_PAUSEVISUALEFFECT_OFFSET UNITYSDK_OFFSET(0xED2EDD0)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ENABLEVISUALRENDERER_OFFSET UNITYSDK_OFFSET(0xED2EE10)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_DISABLEVISUALRENDERER_OFFSET UNITYSDK_OFFSET(0xED2EE50)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ONCURRENTMUSICSTART_OFFSET UNITYSDK_OFFSET(0xED2EE90)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ONCURRENTMUSICWILLEND_OFFSET UNITYSDK_OFFSET(0xED2EEF0)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_SETSPECTRUMDATA_OFFSET UNITYSDK_OFFSET(0xED2EF50)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ONPOLYMERREBUILDAFTERFADING_OFFSET UNITYSDK_OFFSET(0xED2EFA0)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ONPOLYMERREBUILDBEFOREFADING_OFFSET UNITYSDK_OFFSET(0xED2F100)

namespace RPG::Client {
namespace offsets {
struct MusicVisualization_SpectrumEffectBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74021u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpectrumSampleAmount = 0x30u;
    static constexpr ::std::size_t kField_MV_ElementList = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED2EBF0u;
    static constexpr ::std::uintptr_t kRva_Regist = 0xED2DB20u;
    static constexpr ::std::uintptr_t kRva_UnRegist = 0xED2DFE0u;
    static constexpr ::std::uintptr_t kRva_OnChangeMusicIndex = 0xED2EC00u;
    static constexpr int kSlot_OnChangeMusicIndex = 6;
    static constexpr ::std::uintptr_t kRva_OnChangeMusicState = 0xED2EC50u;
    static constexpr int kSlot_OnChangeMusicState = 7;
    static constexpr ::std::uintptr_t kRva_OnLODChanging = 0xED2ECA0u;
    static constexpr int kSlot_OnLODChanging = 8;
    static constexpr ::std::uintptr_t kRva_Tick = 0xED2ECE0u;
    static constexpr int kSlot_Tick = 9;
    static constexpr ::std::uintptr_t kRva_TickEvent = 0xED2ED40u;
    static constexpr int kSlot_TickEvent = 10;
    static constexpr ::std::uintptr_t kRva_PlayVisualEffect = 0xED2ED90u;
    static constexpr int kSlot_PlayVisualEffect = 11;
    static constexpr ::std::uintptr_t kRva_PauseVisualEffect = 0xED2EDD0u;
    static constexpr int kSlot_PauseVisualEffect = 12;
    static constexpr ::std::uintptr_t kRva_EnableVisualRenderer = 0xED2EE10u;
    static constexpr int kSlot_EnableVisualRenderer = 13;
    static constexpr ::std::uintptr_t kRva_DisableVisualRenderer = 0xED2EE50u;
    static constexpr int kSlot_DisableVisualRenderer = 14;
    static constexpr ::std::uintptr_t kRva_OnCurrentMusicStart = 0xED2EE90u;
    static constexpr int kSlot_OnCurrentMusicStart = 15;
    static constexpr ::std::uintptr_t kRva_OnCurrentMusicWillEnd = 0xED2EEF0u;
    static constexpr int kSlot_OnCurrentMusicWillEnd = 16;
    static constexpr ::std::uintptr_t kRva_SetSpectrumData = 0xED2EF50u;
    static constexpr int kSlot_SetSpectrumData = 17;
    static constexpr ::std::uintptr_t kRva_OnPolymerRebuildAfterFading = 0xED2EFA0u;
    static constexpr int kSlot_OnPolymerRebuildAfterFading = 5;
    static constexpr ::std::uintptr_t kRva_OnPolymerRebuildBeforeFading = 0xED2F100u;
    static constexpr int kSlot_OnPolymerRebuildBeforeFading = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicVisualization_SpectrumEffectBase_TypeDefinitionIndex = 74021u;
#pragma pack(push, 1)
class MusicVisualization_SpectrumEffectBase : public ::RPG::Client::PolymerEffectControllBase {
public:
    ::System::Int32 SpectrumSampleAmount; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppList<::RPG::Client::MusicVisualizationSpectrumEffectElement*>* MV_ElementList; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED2EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Regist = ::System::Void (*)(void*, ::RPG::Client::MusicVisualization_SpectrumEffectBase*, const ::MethodInfo*);
    struct Hook_Regist { static constexpr ::std::uintptr_t rva = 0xED2DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Regist"; using Fn = Fn_Regist; };
    ::System::Void Regist(::RPG::Client::MusicVisualization_SpectrumEffectBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_REGIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MusicVisualization_SpectrumEffectBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_REGIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnRegist = ::System::Void (*)(void*, ::RPG::Client::MusicVisualization_SpectrumEffectBase*, const ::MethodInfo*);
    struct Hook_UnRegist { static constexpr ::std::uintptr_t rva = 0xED2DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegist"; using Fn = Fn_UnRegist; };
    ::System::Void UnRegist(::RPG::Client::MusicVisualization_SpectrumEffectBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_UNREGIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MusicVisualization_SpectrumEffectBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_UNREGIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnChangeMusicIndex = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnChangeMusicIndex { static constexpr ::std::uintptr_t rva = 0xED2EC00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnChangeMusicIndex"; using Fn = Fn_OnChangeMusicIndex; };
    ::System::Void OnChangeMusicIndex(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ONCHANGEMUSICINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ONCHANGEMUSICINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChangeMusicIndex(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_OnChangeMusicState = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnChangeMusicState { static constexpr ::std::uintptr_t rva = 0xED2EC50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnChangeMusicState"; using Fn = Fn_OnChangeMusicState; };
    ::System::Void OnChangeMusicState(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ONCHANGEMUSICSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ONCHANGEMUSICSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChangeMusicState(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_OnLODChanging = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLODChanging { static constexpr ::std::uintptr_t rva = 0xED2ECA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnLODChanging"; using Fn = Fn_OnLODChanging; };
    ::System::Void OnLODChanging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ONLODCHANGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ONLODCHANGING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLODChanging() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xED2ECE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_TickEvent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TickEvent { static constexpr ::std::uintptr_t rva = 0xED2ED40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "TickEvent"; using Fn = Fn_TickEvent; };
    ::System::Void TickEvent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_TICKEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_TICKEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickEvent(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_PlayVisualEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayVisualEffect { static constexpr ::std::uintptr_t rva = 0xED2ED90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PlayVisualEffect"; using Fn = Fn_PlayVisualEffect; };
    ::System::Void PlayVisualEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_PLAYVISUALEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_PLAYVISUALEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PlayVisualEffect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PauseVisualEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PauseVisualEffect { static constexpr ::std::uintptr_t rva = 0xED2EDD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PauseVisualEffect"; using Fn = Fn_PauseVisualEffect; };
    ::System::Void PauseVisualEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_PAUSEVISUALEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_PAUSEVISUALEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PauseVisualEffect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EnableVisualRenderer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableVisualRenderer { static constexpr ::std::uintptr_t rva = 0xED2EE10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EnableVisualRenderer"; using Fn = Fn_EnableVisualRenderer; };
    ::System::Void EnableVisualRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ENABLEVISUALRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ENABLEVISUALRENDERER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EnableVisualRenderer() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_DisableVisualRenderer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableVisualRenderer { static constexpr ::std::uintptr_t rva = 0xED2EE50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "DisableVisualRenderer"; using Fn = Fn_DisableVisualRenderer; };
    ::System::Void DisableVisualRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_DISABLEVISUALRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_DISABLEVISUALRENDERER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisableVisualRenderer() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnCurrentMusicStart = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnCurrentMusicStart { static constexpr ::std::uintptr_t rva = 0xED2EE90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnCurrentMusicStart"; using Fn = Fn_OnCurrentMusicStart; };
    ::System::Void OnCurrentMusicStart(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ONCURRENTMUSICSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ONCURRENTMUSICSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCurrentMusicStart(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnCurrentMusicWillEnd = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnCurrentMusicWillEnd { static constexpr ::std::uintptr_t rva = 0xED2EEF0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnCurrentMusicWillEnd"; using Fn = Fn_OnCurrentMusicWillEnd; };
    ::System::Void OnCurrentMusicWillEnd(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ONCURRENTMUSICWILLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ONCURRENTMUSICWILLEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCurrentMusicWillEnd(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_SetSpectrumData = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_SetSpectrumData { static constexpr ::std::uintptr_t rva = 0xED2EF50u; static constexpr int slot = 17; static constexpr ::std::string_view name = "SetSpectrumData"; using Fn = Fn_SetSpectrumData; };
    ::System::Void SetSpectrumData(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_SETSPECTRUMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_SETSPECTRUMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetSpectrumData(::Il2CppArray<::System::Single>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_OnPolymerRebuildAfterFading = ::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnPolymerRebuildAfterFading { static constexpr ::std::uintptr_t rva = 0xED2EFA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPolymerRebuildAfterFading"; using Fn = Fn_OnPolymerRebuildAfterFading; };
    ::System::Void OnPolymerRebuildAfterFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ONPOLYMERREBUILDAFTERFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ONPOLYMERREBUILDAFTERFADING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPolymerRebuildAfterFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_OnPolymerRebuildBeforeFading = ::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnPolymerRebuildBeforeFading { static constexpr ::std::uintptr_t rva = 0xED2F100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPolymerRebuildBeforeFading"; using Fn = Fn_OnPolymerRebuildBeforeFading; };
    ::System::Void OnPolymerRebuildBeforeFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3, ::UnityEngine::GameObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ONPOLYMERREBUILDBEFOREFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTBASE_ONPOLYMERREBUILDBEFOREFADING_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPolymerRebuildBeforeFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3, ::UnityEngine::GameObject* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicVisualization_SpectrumEffectBase) == 0x40, "MusicVisualization_SpectrumEffectBase size mismatch");
static_assert(offsetof(MusicVisualization_SpectrumEffectBase, SpectrumSampleAmount) == 0x30, "MusicVisualization_SpectrumEffectBase.SpectrumSampleAmount offset mismatch");
static_assert(offsetof(MusicVisualization_SpectrumEffectBase, MV_ElementList) == 0x38, "MusicVisualization_SpectrumEffectBase.MV_ElementList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
