#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDF4B30)
#define RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDEF070)
#define RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_ONPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0xFDEF450)
#define RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xFDEF4B0)
#define RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xFDEF510)
#define RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDF1010)
#define RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_FBICIDBOIFE_OFFSET UNITYSDK_OFFSET(0xFDF44D0)
#define RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_LBODHFJOGKC_OFFSET UNITYSDK_OFFSET(0xFDEF1D0)
#define RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_BCPKJLDGCBE_OFFSET UNITYSDK_OFFSET(0xFDEF280)
#define RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_BIAMOCDNPLG_OFFSET UNITYSDK_OFFSET(0xFDF4750)
#define RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_LFBPHEONJAB_OFFSET UNITYSDK_OFFSET(0xFDF46F0)
#define RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_MMOCAFDLOBH_OFFSET UNITYSDK_OFFSET(0xFDF0F00)
#define RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_IGHMIDNKOEM_OFFSET UNITYSDK_OFFSET(0xFDEF130)
#define RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_PDPJEEMGHMM_OFFSET UNITYSDK_OFFSET(0xFDEF330)

namespace RPGTools::Timeline {
namespace offsets {
struct StoryLightControlBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50242u;
    static constexpr ::std::size_t kSize = 0x198u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MainLightColorEnable = 0x10u;
    static constexpr ::std::size_t kField_MainLightColor = 0x14u;
    static constexpr ::std::size_t kField_MainLightIntensityEnable = 0x24u;
    static constexpr ::std::size_t kField_MainLightIntensity = 0x28u;
    static constexpr ::std::size_t kField_MainLightRotationEnable = 0x2Cu;
    static constexpr ::std::size_t kField_MainLightRotation = 0x30u;
    static constexpr ::std::size_t kField_DisableLocalMainLightEnable = 0x3Cu;
    static constexpr ::std::size_t kField_DisableLocalMainLight = 0x40u;
    static constexpr ::std::size_t kField_DisableLocalLightLerpEnable = 0x44u;
    static constexpr ::std::size_t kField_DisableLocalLightLerp = 0x45u;
    static constexpr ::std::size_t kField_EnvColorEnable = 0x46u;
    static constexpr ::std::size_t kField_EnvColor = 0x48u;
    static constexpr ::std::size_t kField_AddColorEnable = 0x58u;
    static constexpr ::std::size_t kField_AddColor = 0x5Cu;
    static constexpr ::std::size_t kField_SPColorEnable = 0x6Cu;
    static constexpr ::std::size_t kField_SPColor = 0x70u;
    static constexpr ::std::size_t kField_SPIntensityEnable = 0x80u;
    static constexpr ::std::size_t kField_SPIntensity = 0x84u;
    static constexpr ::std::size_t kField_CharacterShadowFactorEnable = 0x88u;
    static constexpr ::std::size_t kField_CharacterShadowFactor = 0x8Cu;
    static constexpr ::std::size_t kField_CharacterShadowFactorEnableInShaowProbe = 0x90u;
    static constexpr ::std::size_t kField_HeightLerpEnable = 0x91u;
    static constexpr ::std::size_t kField_HeightLerpTop = 0x94u;
    static constexpr ::std::size_t kField_HeightLerpBottom = 0x98u;
    static constexpr ::std::size_t kField_HeightLerpTopColor = 0x9Cu;
    static constexpr ::std::size_t kField_HeightLerpMiddleColor = 0xACu;
    static constexpr ::std::size_t kField_HeightLerpBottomColor = 0xBCu;
    static constexpr ::std::size_t kField_RimLightEnable = 0xCCu;
    static constexpr ::std::size_t kField_RimLightOffset = 0xD0u;
    static constexpr ::std::size_t kField_RimLightWidth = 0xD8u;
    static constexpr ::std::size_t kField_RimLightIntensity = 0xDCu;
    static constexpr ::std::size_t kField_RimLightColor = 0xE0u;
    static constexpr ::std::size_t kField_RimShadowIntensity = 0xF0u;
    static constexpr ::std::size_t kField_RimShadowColor = 0xF4u;
    static constexpr ::std::size_t kField_LevelAdjustEnable = 0x104u;
    static constexpr ::std::size_t kField_LevelSkinLightColor = 0x108u;
    static constexpr ::std::size_t kField_LevelSkinShadowColor = 0x118u;
    static constexpr ::std::size_t kField_LevelHighLightColor = 0x128u;
    static constexpr ::std::size_t kField_LevelShadowColor = 0x138u;
    static constexpr ::std::size_t kField_LevelShadow = 0x148u;
    static constexpr ::std::size_t kField_LevelMid = 0x14Cu;
    static constexpr ::std::size_t kField_LevelHighLight = 0x150u;
    static constexpr ::std::size_t kField_EnableSelfShadowEnable = 0x154u;
    static constexpr ::std::size_t kField_EnableSelfShadow = 0x155u;
    static constexpr ::std::size_t kField_SelfShadowLerpCamera = 0x158u;
    static constexpr ::std::size_t kField_SelfShadowLerpHair = 0x15Cu;
    static constexpr ::std::size_t kField_SelfShadowBoundsClip = 0x160u;
    static constexpr ::std::size_t kField_m_IsSyncSceneLight = 0x164u;
    static constexpr ::std::size_t kField_m_EnableRotation = 0x165u;
    static constexpr ::std::size_t kField_m_Rotation = 0x168u;
    static constexpr ::std::size_t kField_EnableCharacterGroup = 0x174u;
    static constexpr ::std::size_t kField_CharacterGroupList = 0x178u;
    static constexpr ::std::size_t kField_m_OriIsSyncSceneLight = 0x180u;
    static constexpr ::std::size_t kField_m_EnvSystem = 0x188u;
    static constexpr ::std::size_t kField_m_TargetPriority = 0x190u;
    static constexpr ::std::size_t kField_m_FirstFrame = 0x194u;
    static constexpr ::std::size_t kField_AutoReset = 0x195u;
    static constexpr ::std::size_t kField_KeepMainLightDirOnGraphStopInPerformance = 0x196u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDF4B30u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDEF070u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnPlayableCreate = 0xFDEF450u;
    static constexpr int kSlot_OnPlayableCreate = 15;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0xFDEF4B0u;
    static constexpr int kSlot_OnGraphStart = 13;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xFDEF510u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDF1010u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_FBICIDBOIFE = 0xFDF44D0u;
    static constexpr ::std::uintptr_t kRva_LBODHFJOGKC = 0xFDEF1D0u;
    static constexpr ::std::uintptr_t kRva_BCPKJLDGCBE = 0xFDEF280u;
    static constexpr ::std::uintptr_t kRva_BIAMOCDNPLG = 0xFDF4750u;
    static constexpr ::std::uintptr_t kRva_LFBPHEONJAB = 0xFDF46F0u;
    static constexpr ::std::uintptr_t kRva_MMOCAFDLOBH = 0xFDF0F00u;
    static constexpr ::std::uintptr_t kRva_IGHMIDNKOEM = 0xFDEF130u;
    static constexpr ::std::uintptr_t kRva_PDPJEEMGHMM = 0xFDEF330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryLightControlBehaviour_TypeDefinitionIndex = 50242u;
#pragma pack(push, 1)
class StoryLightControlBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Boolean MainLightColorEnable; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::UnityEngine::Color MainLightColor; // 0x14
    ::System::Boolean MainLightIntensityEnable; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single MainLightIntensity; // 0x28
    ::System::Boolean MainLightRotationEnable; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::UnityEngine::Vector3 MainLightRotation; // 0x30
    ::System::Boolean DisableLocalMainLightEnable; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single DisableLocalMainLight; // 0x40
    ::System::Boolean DisableLocalLightLerpEnable; // 0x44
    ::System::Boolean DisableLocalLightLerp; // 0x45
    ::System::Boolean EnvColorEnable; // 0x46
    ::std::uint8_t _pad_0x47[0x1];
    ::UnityEngine::Color EnvColor; // 0x48
    ::System::Boolean AddColorEnable; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::UnityEngine::Color AddColor; // 0x5C
    ::System::Boolean SPColorEnable; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::UnityEngine::Color SPColor; // 0x70
    ::System::Boolean SPIntensityEnable; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::System::Single SPIntensity; // 0x84
    ::System::Boolean CharacterShadowFactorEnable; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::System::Single CharacterShadowFactor; // 0x8C
    ::System::Boolean CharacterShadowFactorEnableInShaowProbe; // 0x90
    ::System::Boolean HeightLerpEnable; // 0x91
    ::std::uint8_t _pad_0x92[0x2];
    ::System::Single HeightLerpTop; // 0x94
    ::System::Single HeightLerpBottom; // 0x98
    ::UnityEngine::Color HeightLerpTopColor; // 0x9C
    ::UnityEngine::Color HeightLerpMiddleColor; // 0xAC
    ::UnityEngine::Color HeightLerpBottomColor; // 0xBC
    ::System::Boolean RimLightEnable; // 0xCC
    ::std::uint8_t _pad_0xCD[0x3];
    ::UnityEngine::Vector2 RimLightOffset; // 0xD0
    ::System::Single RimLightWidth; // 0xD8
    ::System::Single RimLightIntensity; // 0xDC
    ::UnityEngine::Color RimLightColor; // 0xE0
    ::System::Single RimShadowIntensity; // 0xF0
    ::UnityEngine::Color RimShadowColor; // 0xF4
    ::System::Boolean LevelAdjustEnable; // 0x104
    ::std::uint8_t _pad_0x105[0x3];
    ::UnityEngine::Color LevelSkinLightColor; // 0x108
    ::UnityEngine::Color LevelSkinShadowColor; // 0x118
    ::UnityEngine::Color LevelHighLightColor; // 0x128
    ::UnityEngine::Color LevelShadowColor; // 0x138
    ::System::Single LevelShadow; // 0x148
    ::System::Single LevelMid; // 0x14C
    ::System::Single LevelHighLight; // 0x150
    ::System::Boolean EnableSelfShadowEnable; // 0x154
    ::System::Boolean EnableSelfShadow; // 0x155
    ::std::uint8_t _pad_0x156[0x2];
    ::System::Single SelfShadowLerpCamera; // 0x158
    ::System::Single SelfShadowLerpHair; // 0x15C
    ::System::Single SelfShadowBoundsClip; // 0x160
    ::System::Boolean m_IsSyncSceneLight; // 0x164
    ::System::Boolean m_EnableRotation; // 0x165
    ::std::uint8_t _pad_0x166[0x2];
    ::UnityEngine::Vector3 m_Rotation; // 0x168
    ::System::Boolean EnableCharacterGroup; // 0x174
    ::std::uint8_t _pad_0x175[0x3];
    ::Il2CppList<::RPGTools::Timeline::StoryLightCharacterGroup>* CharacterGroupList; // 0x178
    ::System::Boolean m_OriIsSyncSceneLight; // 0x180
    ::std::uint8_t _pad_0x181[0x7];
    ::RPG::Client::EnvironmentSystem* m_EnvSystem; // 0x188
    ::System::Int32 m_TargetPriority; // 0x190
    ::System::Boolean m_FirstFrame; // 0x194
    ::System::Boolean AutoReset; // 0x195
    ::System::Boolean KeepMainLightDirOnGraphStopInPerformance; // 0x196
    ::std::uint8_t _tail_pad_0x197[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDF4B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDEF070u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnPlayableCreate = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableCreate { static constexpr ::std::uintptr_t rva = 0xFDEF450u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnPlayableCreate"; using Fn = Fn_OnPlayableCreate; };
    ::System::Void OnPlayableCreate(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_ONPLAYABLECREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_ONPLAYABLECREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableCreate(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0xFDEF4B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xFDEF510u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDF1010u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_FBICIDBOIFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBICIDBOIFE { static constexpr ::std::uintptr_t rva = 0xFDF44D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBICIDBOIFE"; using Fn = Fn_FBICIDBOIFE; };
    ::System::Void FBICIDBOIFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_FBICIDBOIFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_FBICIDBOIFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBODHFJOGKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBODHFJOGKC { static constexpr ::std::uintptr_t rva = 0xFDEF1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBODHFJOGKC"; using Fn = Fn_LBODHFJOGKC; };
    ::System::Void LBODHFJOGKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_LBODHFJOGKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_LBODHFJOGKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCPKJLDGCBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCPKJLDGCBE { static constexpr ::std::uintptr_t rva = 0xFDEF280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCPKJLDGCBE"; using Fn = Fn_BCPKJLDGCBE; };
    ::System::Void BCPKJLDGCBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_BCPKJLDGCBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_BCPKJLDGCBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIAMOCDNPLG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIAMOCDNPLG { static constexpr ::std::uintptr_t rva = 0xFDF4750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIAMOCDNPLG"; using Fn = Fn_BIAMOCDNPLG; };
    ::System::Void BIAMOCDNPLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_BIAMOCDNPLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_BIAMOCDNPLG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFBPHEONJAB = ::System::Boolean (*)(::RPG::Client::EnvironmentSystem*, ::RPG::Client::MainlightSwitchType, const ::MethodInfo*);
    struct Hook_LFBPHEONJAB { static constexpr ::std::uintptr_t rva = 0xFDF46F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFBPHEONJAB"; using Fn = Fn_LFBPHEONJAB; };
    static ::System::Boolean LFBPHEONJAB(::RPG::Client::EnvironmentSystem* a1, ::RPG::Client::MainlightSwitchType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_LFBPHEONJAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::EnvironmentSystem*, ::RPG::Client::MainlightSwitchType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_LFBPHEONJAB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MMOCAFDLOBH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MMOCAFDLOBH { static constexpr ::std::uintptr_t rva = 0xFDF0F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMOCAFDLOBH"; using Fn = Fn_MMOCAFDLOBH; };
    ::System::Boolean MMOCAFDLOBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_MMOCAFDLOBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_MMOCAFDLOBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGHMIDNKOEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGHMIDNKOEM { static constexpr ::std::uintptr_t rva = 0xFDEF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGHMIDNKOEM"; using Fn = Fn_IGHMIDNKOEM; };
    ::System::Void IGHMIDNKOEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_IGHMIDNKOEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_IGHMIDNKOEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDPJEEMGHMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDPJEEMGHMM { static constexpr ::std::uintptr_t rva = 0xFDEF330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDPJEEMGHMM"; using Fn = Fn_PDPJEEMGHMM; };
    ::System::Void PDPJEEMGHMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_PDPJEEMGHMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYLIGHTCONTROLBEHAVIOUR_PDPJEEMGHMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryLightControlBehaviour) == 0x198, "StoryLightControlBehaviour size mismatch");
static_assert(offsetof(StoryLightControlBehaviour, MainLightColorEnable) == 0x10, "StoryLightControlBehaviour.MainLightColorEnable offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, MainLightColor) == 0x14, "StoryLightControlBehaviour.MainLightColor offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, MainLightIntensityEnable) == 0x24, "StoryLightControlBehaviour.MainLightIntensityEnable offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, MainLightIntensity) == 0x28, "StoryLightControlBehaviour.MainLightIntensity offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, MainLightRotationEnable) == 0x2C, "StoryLightControlBehaviour.MainLightRotationEnable offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, MainLightRotation) == 0x30, "StoryLightControlBehaviour.MainLightRotation offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, DisableLocalMainLightEnable) == 0x3C, "StoryLightControlBehaviour.DisableLocalMainLightEnable offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, DisableLocalMainLight) == 0x40, "StoryLightControlBehaviour.DisableLocalMainLight offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, DisableLocalLightLerpEnable) == 0x44, "StoryLightControlBehaviour.DisableLocalLightLerpEnable offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, DisableLocalLightLerp) == 0x45, "StoryLightControlBehaviour.DisableLocalLightLerp offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, EnvColorEnable) == 0x46, "StoryLightControlBehaviour.EnvColorEnable offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, EnvColor) == 0x48, "StoryLightControlBehaviour.EnvColor offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, AddColorEnable) == 0x58, "StoryLightControlBehaviour.AddColorEnable offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, AddColor) == 0x5C, "StoryLightControlBehaviour.AddColor offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, SPColorEnable) == 0x6C, "StoryLightControlBehaviour.SPColorEnable offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, SPColor) == 0x70, "StoryLightControlBehaviour.SPColor offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, SPIntensityEnable) == 0x80, "StoryLightControlBehaviour.SPIntensityEnable offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, SPIntensity) == 0x84, "StoryLightControlBehaviour.SPIntensity offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, CharacterShadowFactorEnable) == 0x88, "StoryLightControlBehaviour.CharacterShadowFactorEnable offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, CharacterShadowFactor) == 0x8C, "StoryLightControlBehaviour.CharacterShadowFactor offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, CharacterShadowFactorEnableInShaowProbe) == 0x90, "StoryLightControlBehaviour.CharacterShadowFactorEnableInShaowProbe offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, HeightLerpEnable) == 0x91, "StoryLightControlBehaviour.HeightLerpEnable offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, HeightLerpTop) == 0x94, "StoryLightControlBehaviour.HeightLerpTop offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, HeightLerpBottom) == 0x98, "StoryLightControlBehaviour.HeightLerpBottom offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, HeightLerpTopColor) == 0x9C, "StoryLightControlBehaviour.HeightLerpTopColor offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, HeightLerpMiddleColor) == 0xAC, "StoryLightControlBehaviour.HeightLerpMiddleColor offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, HeightLerpBottomColor) == 0xBC, "StoryLightControlBehaviour.HeightLerpBottomColor offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, RimLightEnable) == 0xCC, "StoryLightControlBehaviour.RimLightEnable offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, RimLightOffset) == 0xD0, "StoryLightControlBehaviour.RimLightOffset offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, RimLightWidth) == 0xD8, "StoryLightControlBehaviour.RimLightWidth offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, RimLightIntensity) == 0xDC, "StoryLightControlBehaviour.RimLightIntensity offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, RimLightColor) == 0xE0, "StoryLightControlBehaviour.RimLightColor offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, RimShadowIntensity) == 0xF0, "StoryLightControlBehaviour.RimShadowIntensity offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, RimShadowColor) == 0xF4, "StoryLightControlBehaviour.RimShadowColor offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, LevelAdjustEnable) == 0x104, "StoryLightControlBehaviour.LevelAdjustEnable offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, LevelSkinLightColor) == 0x108, "StoryLightControlBehaviour.LevelSkinLightColor offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, LevelSkinShadowColor) == 0x118, "StoryLightControlBehaviour.LevelSkinShadowColor offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, LevelHighLightColor) == 0x128, "StoryLightControlBehaviour.LevelHighLightColor offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, LevelShadowColor) == 0x138, "StoryLightControlBehaviour.LevelShadowColor offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, LevelShadow) == 0x148, "StoryLightControlBehaviour.LevelShadow offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, LevelMid) == 0x14C, "StoryLightControlBehaviour.LevelMid offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, LevelHighLight) == 0x150, "StoryLightControlBehaviour.LevelHighLight offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, EnableSelfShadowEnable) == 0x154, "StoryLightControlBehaviour.EnableSelfShadowEnable offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, EnableSelfShadow) == 0x155, "StoryLightControlBehaviour.EnableSelfShadow offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, SelfShadowLerpCamera) == 0x158, "StoryLightControlBehaviour.SelfShadowLerpCamera offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, SelfShadowLerpHair) == 0x15C, "StoryLightControlBehaviour.SelfShadowLerpHair offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, SelfShadowBoundsClip) == 0x160, "StoryLightControlBehaviour.SelfShadowBoundsClip offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, m_IsSyncSceneLight) == 0x164, "StoryLightControlBehaviour.m_IsSyncSceneLight offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, m_EnableRotation) == 0x165, "StoryLightControlBehaviour.m_EnableRotation offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, m_Rotation) == 0x168, "StoryLightControlBehaviour.m_Rotation offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, EnableCharacterGroup) == 0x174, "StoryLightControlBehaviour.EnableCharacterGroup offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, CharacterGroupList) == 0x178, "StoryLightControlBehaviour.CharacterGroupList offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, m_OriIsSyncSceneLight) == 0x180, "StoryLightControlBehaviour.m_OriIsSyncSceneLight offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, m_EnvSystem) == 0x188, "StoryLightControlBehaviour.m_EnvSystem offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, m_TargetPriority) == 0x190, "StoryLightControlBehaviour.m_TargetPriority offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, m_FirstFrame) == 0x194, "StoryLightControlBehaviour.m_FirstFrame offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, AutoReset) == 0x195, "StoryLightControlBehaviour.AutoReset offset mismatch");
static_assert(offsetof(StoryLightControlBehaviour, KeepMainLightDirOnGraphStopInPerformance) == 0x196, "StoryLightControlBehaviour.KeepMainLightDirOnGraphStopInPerformance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
