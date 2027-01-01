#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dy/DynamicPatternEmitterBehavior__SimulationSpa.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dy/DynamicPatternEmitterMonoPlugin__LayoutTypes.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pn/PNJJDIDBMNM.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE0586D0)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_CCTOR_OFFSET UNITYSDK_OFFSET(0xE0587C0)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_MOFMBHNLCNB_OFFSET UNITYSDK_OFFSET(0xE0582B0)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_MBNMJFHKIIE_OFFSET UNITYSDK_OFFSET(0xE0582C0)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_GET_AUDIOPLAYERGO_OFFSET UNITYSDK_OFFSET(0xE0582D0)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_SET_AUDIOPLAYERGO_OFFSET UNITYSDK_OFFSET(0xE0582E0)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xE054010)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_GET_IFSHOWALLDIALOG_OFFSET UNITYSDK_OFFSET(0xE0582F0)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_SET_IFSHOWALLDIALOG_OFFSET UNITYSDK_OFFSET(0xE058300)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_STARTPLAY_OFFSET UNITYSDK_OFFSET(0xE058310)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_STOPPLAY_OFFSET UNITYSDK_OFFSET(0xE0583C0)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_GET_ARTBOUNDFULL_OFFSET UNITYSDK_OFFSET(0xE054410)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_GET_ARTBOUND_OFFSET UNITYSDK_OFFSET(0xE058440)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_GET_RENDERBUDGETDATA_OFFSET UNITYSDK_OFFSET(0xE0584F0)
#define RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_GET_RENDERINSTANCECOLLECTMODE_OFFSET UNITYSDK_OFFSET(0xE0586C0)

namespace RPG::Client {
namespace offsets {
struct DynamicPatternEmitterMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74091u;
    static constexpr ::std::size_t kSize = 0x148u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mesh = 0x30u;
    static constexpr ::std::size_t kField_Mat = 0x38u;
    static constexpr ::std::size_t kField_SelectedIndex = 0x40u;
    static constexpr ::std::size_t kField_PatternCount = 0x44u;
    static constexpr ::std::size_t kField_PatternSize = 0x48u;
    static constexpr ::std::size_t kField_IfOverrideInterval = 0x54u;
    static constexpr ::std::size_t kField_IntervalRange = 0x58u;
    static constexpr ::std::size_t kField_IfOverridePhase = 0x60u;
    static constexpr ::std::size_t kField_PhaseRange = 0x64u;
    static constexpr ::std::size_t kField_IfOverrideAudioEvent = 0x6Cu;
    static constexpr ::std::size_t kField_PatternDatas = 0x70u;
    static constexpr ::std::size_t kField_Period = 0x78u;
    static constexpr ::std::size_t kField_Phase = 0x7Cu;
    static constexpr ::std::size_t kField_Interval = 0x80u;
    static constexpr ::std::size_t kField_SimulationSpace = 0x84u;
    static constexpr ::std::size_t kField_IfUseBillboard = 0x88u;
    static constexpr ::std::size_t kField_IfAutoPlay = 0x89u;
    static constexpr ::std::size_t kField_IfLoop = 0x8Au;
    static constexpr ::std::size_t kField_IfEmitByDist = 0x8Bu;
    static constexpr ::std::size_t kField_EmitDist = 0x8Cu;
    static constexpr ::std::size_t kField_IfUseFrustumCulling = 0x90u;
    static constexpr ::std::size_t kField_LayoutType = 0x94u;
    static constexpr ::std::size_t kField_LayoutRotate = 0x98u;
    static constexpr ::std::size_t kField_PatternDist = 0xA8u;
    static constexpr ::std::size_t kField_SeedRandom = 0xACu;
    static constexpr ::std::size_t kField_BoxSize = 0xB0u;
    static constexpr ::std::size_t kField_IfUsePosAnim = 0xBCu;
    static constexpr ::std::size_t kField_PosAmplitude = 0xC0u;
    static constexpr ::std::size_t kField_PosCurve0 = 0xD0u;
    static constexpr ::std::size_t kField_IfUseScaleAnim = 0xD8u;
    static constexpr ::std::size_t kField_ScaleAmplitude = 0xDCu;
    static constexpr ::std::size_t kField_ScaleCurve0 = 0xE8u;
    static constexpr ::std::size_t kField_IfUseWobblyAnim = 0xF0u;
    static constexpr ::std::size_t kField_WobblyAmplitude = 0xF4u;
    static constexpr ::std::size_t kField_WobblyFrequency = 0xF8u;
    static constexpr ::std::size_t kField_IfUseOpacityAnim = 0xFCu;
    static constexpr ::std::size_t kField_OpacityCurve = 0x100u;
    static constexpr ::std::size_t kField_IfReceiveSignal = 0x108u;
    static constexpr ::std::size_t kField_Channel = 0x110u;
    static constexpr ::std::size_t kField_Signal = 0x118u;
    static constexpr ::std::size_t kField_IfUseAudio = 0x11Cu;
    static constexpr ::std::size_t kField_AudioEventName = 0x120u;
    static constexpr ::std::size_t kField_AudioDelay = 0x128u;
    static constexpr ::std::size_t kField_IfPlayAudioPerPattern = 0x12Cu;
    static constexpr ::std::size_t kField_m_AudioPlayerGO_k_u_BackingField = 0x130u;
    static constexpr ::std::size_t kField_DLFBEADOODM = 0x138u;
    static constexpr ::std::size_t kField_m_IfShowAllDialog_k_u_BackingField = 0x140u;
    static constexpr ::std::uint32_t kStatic_FADILKPGCEM = 0x40110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0586D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE0587C0u;
    static constexpr ::std::uintptr_t kRva_MOFMBHNLCNB = 0xE0582B0u;
    static constexpr ::std::uintptr_t kRva_MBNMJFHKIIE = 0xE0582C0u;
    static constexpr ::std::uintptr_t kRva_get_AudioPlayerGO = 0xE0582D0u;
    static constexpr ::std::uintptr_t kRva_set_AudioPlayerGO = 0xE0582E0u;
    static constexpr ::std::uintptr_t kRva_get_Transform = 0xE054010u;
    static constexpr ::std::uintptr_t kRva_get_IfShowAllDialog = 0xE0582F0u;
    static constexpr ::std::uintptr_t kRva_set_IfShowAllDialog = 0xE058300u;
    static constexpr ::std::uintptr_t kRva_StartPlay = 0xE058310u;
    static constexpr ::std::uintptr_t kRva_StopPlay = 0xE0583C0u;
    static constexpr ::std::uintptr_t kRva_get_ArtBoundFull = 0xE054410u;
    static constexpr int kSlot_get_ArtBoundFull = 14;
    static constexpr ::std::uintptr_t kRva_get_ArtBound = 0xE058440u;
    static constexpr int kSlot_get_ArtBound = 13;
    static constexpr ::std::uintptr_t kRva_get_RenderBudgetData = 0xE0584F0u;
    static constexpr int kSlot_get_RenderBudgetData = 15;
    static constexpr ::std::uintptr_t kRva_get_RenderInstanceCollectMode = 0xE0586C0u;
    static constexpr int kSlot_get_RenderInstanceCollectMode = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicPatternEmitterMonoPlugin_TypeDefinitionIndex = 74091u;
#pragma pack(push, 1)
class DynamicPatternEmitterMonoPlugin : public ::Il2CppObject {
public:
    using LayoutTypes = ::RPG::Client::DynamicPatternEmitterMonoPlugin__LayoutTypes;
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Mesh* Mesh; // 0x30
    ::UnityEngine::Material* Mat; // 0x38
    ::System::Int32 SelectedIndex; // 0x40
    ::System::UInt32 PatternCount; // 0x44
    ::UnityEngine::Vector3 PatternSize; // 0x48
    ::System::Boolean IfOverrideInterval; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::UnityEngine::Vector2 IntervalRange; // 0x58
    ::System::Boolean IfOverridePhase; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::UnityEngine::Vector2 PhaseRange; // 0x64
    ::System::Boolean IfOverrideAudioEvent; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::Il2CppArray<::RPG::Client::DynamicPatternEmitterBehavior__PatternData*>* PatternDatas; // 0x70
    ::System::Single Period; // 0x78
    ::System::Single Phase; // 0x7C
    ::System::Single Interval; // 0x80
    ::RPG::Client::DynamicPatternEmitterBehavior__SimulationSpaceType SimulationSpace; // 0x84
    ::System::Boolean IfUseBillboard; // 0x88
    ::System::Boolean IfAutoPlay; // 0x89
    ::System::Boolean IfLoop; // 0x8A
    ::System::Boolean IfEmitByDist; // 0x8B
    ::System::Single EmitDist; // 0x8C
    ::System::Boolean IfUseFrustumCulling; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::RPG::Client::DynamicPatternEmitterMonoPlugin__LayoutTypes LayoutType; // 0x94
    ::UnityEngine::Quaternion LayoutRotate; // 0x98
    ::System::Single PatternDist; // 0xA8
    ::System::Int32 SeedRandom; // 0xAC
    ::UnityEngine::Vector3 BoxSize; // 0xB0
    ::System::Boolean IfUsePosAnim; // 0xBC
    ::std::uint8_t _pad_0xBD[0x3];
    ::UnityEngine::Vector3 PosAmplitude; // 0xC0
    ::std::uint8_t _pad_0xCC[0x4];
    ::UnityEngine::AnimationCurve* PosCurve0; // 0xD0
    ::System::Boolean IfUseScaleAnim; // 0xD8
    ::std::uint8_t _pad_0xD9[0x3];
    ::UnityEngine::Vector3 ScaleAmplitude; // 0xDC
    ::UnityEngine::AnimationCurve* ScaleCurve0; // 0xE8
    ::System::Boolean IfUseWobblyAnim; // 0xF0
    ::std::uint8_t _pad_0xF1[0x3];
    ::System::Single WobblyAmplitude; // 0xF4
    ::System::Single WobblyFrequency; // 0xF8
    ::System::Boolean IfUseOpacityAnim; // 0xFC
    ::std::uint8_t _pad_0xFD[0x3];
    ::UnityEngine::AnimationCurve* OpacityCurve; // 0x100
    ::System::Boolean IfReceiveSignal; // 0x108
    ::std::uint8_t _pad_0x109[0x7];
    ::System::String* Channel; // 0x110
    ::System::Single Signal; // 0x118
    ::System::Boolean IfUseAudio; // 0x11C
    ::std::uint8_t _pad_0x11D[0x3];
    ::System::String* AudioEventName; // 0x120
    ::System::Single AudioDelay; // 0x128
    ::System::Boolean IfPlayAudioPerPattern; // 0x12C
    ::std::uint8_t _pad_0x12D[0x3];
    ::UnityEngine::GameObject* m_AudioPlayerGO_k_u_BackingField; // 0x130
    ::UnityEngine::Transform* DLFBEADOODM; // 0x138
    ::System::Boolean m_IfShowAllDialog_k_u_BackingField; // 0x140
    ::std::uint8_t _tail_pad_0x141[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_FADILKPGCEM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicPatternEmitterMonoPlugin_TypeDefinitionIndex, 0x40110u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0586D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE0587C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MOFMBHNLCNB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MOFMBHNLCNB { static constexpr ::std::uintptr_t rva = 0xE0582B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFMBHNLCNB"; using Fn = Fn_MOFMBHNLCNB; };
    ::System::Boolean MOFMBHNLCNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_MOFMBHNLCNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_MOFMBHNLCNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MBNMJFHKIIE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MBNMJFHKIIE { static constexpr ::std::uintptr_t rva = 0xE0582C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBNMJFHKIIE"; using Fn = Fn_MBNMJFHKIIE; };
    ::System::Boolean MBNMJFHKIIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_MBNMJFHKIIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_MBNMJFHKIIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AudioPlayerGO = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioPlayerGO { static constexpr ::std::uintptr_t rva = 0xE0582D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioPlayerGO"; using Fn = Fn_get_AudioPlayerGO; };
    ::UnityEngine::GameObject* get_AudioPlayerGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_GET_AUDIOPLAYERGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_GET_AUDIOPLAYERGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AudioPlayerGO = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_AudioPlayerGO { static constexpr ::std::uintptr_t rva = 0xE0582E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AudioPlayerGO"; using Fn = Fn_set_AudioPlayerGO; };
    ::System::Void set_AudioPlayerGO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_SET_AUDIOPLAYERGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_SET_AUDIOPLAYERGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Transform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Transform { static constexpr ::std::uintptr_t rva = 0xE054010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Transform"; using Fn = Fn_get_Transform; };
    ::UnityEngine::Transform* get_Transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IfShowAllDialog = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IfShowAllDialog { static constexpr ::std::uintptr_t rva = 0xE0582F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IfShowAllDialog"; using Fn = Fn_get_IfShowAllDialog; };
    ::System::Boolean get_IfShowAllDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_GET_IFSHOWALLDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_GET_IFSHOWALLDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IfShowAllDialog = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IfShowAllDialog { static constexpr ::std::uintptr_t rva = 0xE058300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IfShowAllDialog"; using Fn = Fn_set_IfShowAllDialog; };
    ::System::Void set_IfShowAllDialog(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_SET_IFSHOWALLDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_SET_IFSHOWALLDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartPlay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPlay { static constexpr ::std::uintptr_t rva = 0xE058310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartPlay"; using Fn = Fn_StartPlay; };
    ::System::Void StartPlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_STARTPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_STARTPLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopPlay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopPlay { static constexpr ::std::uintptr_t rva = 0xE0583C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopPlay"; using Fn = Fn_StopPlay; };
    ::System::Void StopPlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_STOPPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_STOPPLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArtBoundFull = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBoundFull { static constexpr ::std::uintptr_t rva = 0xE054410u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ArtBoundFull"; using Fn = Fn_get_ArtBoundFull; };
    ::UnityEngine::Bounds get_ArtBoundFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_GET_ARTBOUNDFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_GET_ARTBOUNDFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_get_ArtBoundFull() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ArtBound = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBound { static constexpr ::std::uintptr_t rva = 0xE058440u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ArtBound"; using Fn = Fn_get_ArtBound; };
    ::System::Single get_ArtBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_GET_ARTBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_GET_ARTBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_ArtBound() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_RenderBudgetData = ::PNJJDIDBMNM (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderBudgetData { static constexpr ::std::uintptr_t rva = 0xE0584F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_RenderBudgetData"; using Fn = Fn_get_RenderBudgetData; };
    ::PNJJDIDBMNM get_RenderBudgetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_GET_RENDERBUDGETDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PNJJDIDBMNM (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_GET_RENDERBUDGETDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PNJJDIDBMNM CallVirtual_get_RenderBudgetData() {
        return ::unitysdk::invoke_virtual<::PNJJDIDBMNM>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_RenderInstanceCollectMode = ::IKOKHPCKLAN__ERenderInstanceCollectMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderInstanceCollectMode { static constexpr ::std::uintptr_t rva = 0xE0586C0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_RenderInstanceCollectMode"; using Fn = Fn_get_RenderInstanceCollectMode; };
    ::IKOKHPCKLAN__ERenderInstanceCollectMode get_RenderInstanceCollectMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_GET_RENDERINSTANCECOLLECTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IKOKHPCKLAN__ERenderInstanceCollectMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPATTERNEMITTERMONOPLUGIN_GET_RENDERINSTANCECOLLECTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IKOKHPCKLAN__ERenderInstanceCollectMode CallVirtual_get_RenderInstanceCollectMode() {
        return ::unitysdk::invoke_virtual<::IKOKHPCKLAN__ERenderInstanceCollectMode>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicPatternEmitterMonoPlugin) == 0x148, "DynamicPatternEmitterMonoPlugin size mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, Mesh) == 0x30, "DynamicPatternEmitterMonoPlugin.Mesh offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, Mat) == 0x38, "DynamicPatternEmitterMonoPlugin.Mat offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, SelectedIndex) == 0x40, "DynamicPatternEmitterMonoPlugin.SelectedIndex offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, PatternCount) == 0x44, "DynamicPatternEmitterMonoPlugin.PatternCount offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, PatternSize) == 0x48, "DynamicPatternEmitterMonoPlugin.PatternSize offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, IfOverrideInterval) == 0x54, "DynamicPatternEmitterMonoPlugin.IfOverrideInterval offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, IntervalRange) == 0x58, "DynamicPatternEmitterMonoPlugin.IntervalRange offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, IfOverridePhase) == 0x60, "DynamicPatternEmitterMonoPlugin.IfOverridePhase offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, PhaseRange) == 0x64, "DynamicPatternEmitterMonoPlugin.PhaseRange offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, IfOverrideAudioEvent) == 0x6C, "DynamicPatternEmitterMonoPlugin.IfOverrideAudioEvent offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, PatternDatas) == 0x70, "DynamicPatternEmitterMonoPlugin.PatternDatas offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, Period) == 0x78, "DynamicPatternEmitterMonoPlugin.Period offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, Phase) == 0x7C, "DynamicPatternEmitterMonoPlugin.Phase offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, Interval) == 0x80, "DynamicPatternEmitterMonoPlugin.Interval offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, SimulationSpace) == 0x84, "DynamicPatternEmitterMonoPlugin.SimulationSpace offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, IfUseBillboard) == 0x88, "DynamicPatternEmitterMonoPlugin.IfUseBillboard offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, IfAutoPlay) == 0x89, "DynamicPatternEmitterMonoPlugin.IfAutoPlay offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, IfLoop) == 0x8A, "DynamicPatternEmitterMonoPlugin.IfLoop offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, IfEmitByDist) == 0x8B, "DynamicPatternEmitterMonoPlugin.IfEmitByDist offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, EmitDist) == 0x8C, "DynamicPatternEmitterMonoPlugin.EmitDist offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, IfUseFrustumCulling) == 0x90, "DynamicPatternEmitterMonoPlugin.IfUseFrustumCulling offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, LayoutType) == 0x94, "DynamicPatternEmitterMonoPlugin.LayoutType offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, LayoutRotate) == 0x98, "DynamicPatternEmitterMonoPlugin.LayoutRotate offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, PatternDist) == 0xA8, "DynamicPatternEmitterMonoPlugin.PatternDist offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, SeedRandom) == 0xAC, "DynamicPatternEmitterMonoPlugin.SeedRandom offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, BoxSize) == 0xB0, "DynamicPatternEmitterMonoPlugin.BoxSize offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, IfUsePosAnim) == 0xBC, "DynamicPatternEmitterMonoPlugin.IfUsePosAnim offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, PosAmplitude) == 0xC0, "DynamicPatternEmitterMonoPlugin.PosAmplitude offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, PosCurve0) == 0xD0, "DynamicPatternEmitterMonoPlugin.PosCurve0 offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, IfUseScaleAnim) == 0xD8, "DynamicPatternEmitterMonoPlugin.IfUseScaleAnim offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, ScaleAmplitude) == 0xDC, "DynamicPatternEmitterMonoPlugin.ScaleAmplitude offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, ScaleCurve0) == 0xE8, "DynamicPatternEmitterMonoPlugin.ScaleCurve0 offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, IfUseWobblyAnim) == 0xF0, "DynamicPatternEmitterMonoPlugin.IfUseWobblyAnim offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, WobblyAmplitude) == 0xF4, "DynamicPatternEmitterMonoPlugin.WobblyAmplitude offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, WobblyFrequency) == 0xF8, "DynamicPatternEmitterMonoPlugin.WobblyFrequency offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, IfUseOpacityAnim) == 0xFC, "DynamicPatternEmitterMonoPlugin.IfUseOpacityAnim offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, OpacityCurve) == 0x100, "DynamicPatternEmitterMonoPlugin.OpacityCurve offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, IfReceiveSignal) == 0x108, "DynamicPatternEmitterMonoPlugin.IfReceiveSignal offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, Channel) == 0x110, "DynamicPatternEmitterMonoPlugin.Channel offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, Signal) == 0x118, "DynamicPatternEmitterMonoPlugin.Signal offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, IfUseAudio) == 0x11C, "DynamicPatternEmitterMonoPlugin.IfUseAudio offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, AudioEventName) == 0x120, "DynamicPatternEmitterMonoPlugin.AudioEventName offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, AudioDelay) == 0x128, "DynamicPatternEmitterMonoPlugin.AudioDelay offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, IfPlayAudioPerPattern) == 0x12C, "DynamicPatternEmitterMonoPlugin.IfPlayAudioPerPattern offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, m_AudioPlayerGO_k_u_BackingField) == 0x130, "DynamicPatternEmitterMonoPlugin.m_AudioPlayerGO_k_u_BackingField offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, DLFBEADOODM) == 0x138, "DynamicPatternEmitterMonoPlugin.DLFBEADOODM offset mismatch");
static_assert(offsetof(DynamicPatternEmitterMonoPlugin, m_IfShowAllDialog_k_u_BackingField) == 0x140, "DynamicPatternEmitterMonoPlugin.m_IfShowAllDialog_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
