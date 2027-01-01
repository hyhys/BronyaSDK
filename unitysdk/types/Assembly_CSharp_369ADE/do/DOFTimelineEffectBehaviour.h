#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/do/DOFEffectParameter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDD3D80)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_GET_ENABLEDOF_OFFSET UNITYSDK_OFFSET(0xFDD2670)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_SET_ENABLEDOF_OFFSET UNITYSDK_OFFSET(0xFDD2680)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_GET_TARGET_OFFSET UNITYSDK_OFFSET(0xFDD2690)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_SET_TARGET_OFFSET UNITYSDK_OFFSET(0xFDD26A0)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_GET_TARGETFAR_OFFSET UNITYSDK_OFFSET(0xFDD26B0)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_SET_TARGETFAR_OFFSET UNITYSDK_OFFSET(0xFDD26C0)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xFDD26D0)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_MMKAFBKKGOB_OFFSET UNITYSDK_OFFSET(0xFDD2810)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_APDPEOBFDMG_OFFSET UNITYSDK_OFFSET(0xFDD28D0)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDD2DC0)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct DOFTimelineEffectBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50469u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DepthOfFieldParamter = 0x10u;
    static constexpr ::std::size_t kField__dof = 0x20u;
    static constexpr ::std::size_t kField_m_EnableDof_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_HiendOnly = 0x29u;
    static constexpr ::std::size_t kField_m_Target_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TargetFar_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_useCustomRegion = 0x40u;
    static constexpr ::std::size_t kField_customRegionNearPos = 0x44u;
    static constexpr ::std::size_t kField_customRegionFarPos = 0x50u;
    static constexpr ::std::size_t kField_recordedFormationCenterWorldPos = 0x5Cu;
    static constexpr ::std::size_t kField_recordedFormationRotation = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDD3D80u;
    static constexpr ::std::uintptr_t kRva_get_EnableDof = 0xFDD2670u;
    static constexpr ::std::uintptr_t kRva_set_EnableDof = 0xFDD2680u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0xFDD2690u;
    static constexpr ::std::uintptr_t kRva_set_Target = 0xFDD26A0u;
    static constexpr ::std::uintptr_t kRva_get_TargetFar = 0xFDD26B0u;
    static constexpr ::std::uintptr_t kRva_set_TargetFar = 0xFDD26C0u;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0xFDD26D0u;
    static constexpr int kSlot_OnGraphStart = 13;
    static constexpr ::std::uintptr_t kRva_MMKAFBKKGOB = 0xFDD2810u;
    static constexpr ::std::uintptr_t kRva_APDPEOBFDMG = 0xFDD28D0u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDD2DC0u;
    static constexpr int kSlot_ProcessFrame = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOFTimelineEffectBehaviour_TypeDefinitionIndex = 50469u;
#pragma pack(push, 1)
class DOFTimelineEffectBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::PostProcessing::DOFEffectParameter DepthOfFieldParamter; // 0x10
    ::RPG::CustomRP::RPGDepthOfField* _dof; // 0x20
    ::System::Boolean m_EnableDof_k_u_BackingField; // 0x28
    ::System::Boolean HiendOnly; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::UnityEngine::GameObject* m_Target_k_u_BackingField; // 0x30
    ::UnityEngine::GameObject* m_TargetFar_k_u_BackingField; // 0x38
    ::System::Boolean useCustomRegion; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::UnityEngine::Vector3 customRegionNearPos; // 0x44
    ::UnityEngine::Vector3 customRegionFarPos; // 0x50
    ::UnityEngine::Vector3 recordedFormationCenterWorldPos; // 0x5C
    ::UnityEngine::Quaternion recordedFormationRotation; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDD3D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableDof = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableDof { static constexpr ::std::uintptr_t rva = 0xFDD2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableDof"; using Fn = Fn_get_EnableDof; };
    ::System::Boolean get_EnableDof(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_GET_ENABLEDOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_GET_ENABLEDOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableDof = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableDof { static constexpr ::std::uintptr_t rva = 0xFDD2680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableDof"; using Fn = Fn_set_EnableDof; };
    ::System::Void set_EnableDof(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_SET_ENABLEDOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_SET_ENABLEDOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Target = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0xFDD2690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::UnityEngine::GameObject* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Target = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_Target { static constexpr ::std::uintptr_t rva = 0xFDD26A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Target"; using Fn = Fn_set_Target; };
    ::System::Void set_Target(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_SET_TARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_SET_TARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetFar = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetFar { static constexpr ::std::uintptr_t rva = 0xFDD26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetFar"; using Fn = Fn_get_TargetFar; };
    ::UnityEngine::GameObject* get_TargetFar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_GET_TARGETFAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_GET_TARGETFAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetFar = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_TargetFar { static constexpr ::std::uintptr_t rva = 0xFDD26C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetFar"; using Fn = Fn_set_TargetFar; };
    ::System::Void set_TargetFar(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_SET_TARGETFAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_SET_TARGETFAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0xFDD26D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_MMKAFBKKGOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMKAFBKKGOB { static constexpr ::std::uintptr_t rva = 0xFDD2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMKAFBKKGOB"; using Fn = Fn_MMKAFBKKGOB; };
    ::System::Void MMKAFBKKGOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_MMKAFBKKGOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_MMKAFBKKGOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APDPEOBFDMG = ::System::Void (*)(void*, ::RPG::CustomRP::RPGDepthOfField*, ::RPGTools::Timeline::PostProcessing::DOFEffectParameter, const ::MethodInfo*);
    struct Hook_APDPEOBFDMG { static constexpr ::std::uintptr_t rva = 0xFDD28D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APDPEOBFDMG"; using Fn = Fn_APDPEOBFDMG; };
    ::System::Void APDPEOBFDMG(::RPG::CustomRP::RPGDepthOfField* a1, ::RPGTools::Timeline::PostProcessing::DOFEffectParameter a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_APDPEOBFDMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::RPGDepthOfField*, ::RPGTools::Timeline::PostProcessing::DOFEffectParameter, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_APDPEOBFDMG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDD2DC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DOFTIMELINEEFFECTBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOFTimelineEffectBehaviour) == 0x78, "DOFTimelineEffectBehaviour size mismatch");
static_assert(offsetof(DOFTimelineEffectBehaviour, DepthOfFieldParamter) == 0x10, "DOFTimelineEffectBehaviour.DepthOfFieldParamter offset mismatch");
static_assert(offsetof(DOFTimelineEffectBehaviour, _dof) == 0x20, "DOFTimelineEffectBehaviour._dof offset mismatch");
static_assert(offsetof(DOFTimelineEffectBehaviour, m_EnableDof_k_u_BackingField) == 0x28, "DOFTimelineEffectBehaviour.m_EnableDof_k_u_BackingField offset mismatch");
static_assert(offsetof(DOFTimelineEffectBehaviour, HiendOnly) == 0x29, "DOFTimelineEffectBehaviour.HiendOnly offset mismatch");
static_assert(offsetof(DOFTimelineEffectBehaviour, m_Target_k_u_BackingField) == 0x30, "DOFTimelineEffectBehaviour.m_Target_k_u_BackingField offset mismatch");
static_assert(offsetof(DOFTimelineEffectBehaviour, m_TargetFar_k_u_BackingField) == 0x38, "DOFTimelineEffectBehaviour.m_TargetFar_k_u_BackingField offset mismatch");
static_assert(offsetof(DOFTimelineEffectBehaviour, useCustomRegion) == 0x40, "DOFTimelineEffectBehaviour.useCustomRegion offset mismatch");
static_assert(offsetof(DOFTimelineEffectBehaviour, customRegionNearPos) == 0x44, "DOFTimelineEffectBehaviour.customRegionNearPos offset mismatch");
static_assert(offsetof(DOFTimelineEffectBehaviour, customRegionFarPos) == 0x50, "DOFTimelineEffectBehaviour.customRegionFarPos offset mismatch");
static_assert(offsetof(DOFTimelineEffectBehaviour, recordedFormationCenterWorldPos) == 0x5C, "DOFTimelineEffectBehaviour.recordedFormationCenterWorldPos offset mismatch");
static_assert(offsetof(DOFTimelineEffectBehaviour, recordedFormationRotation) == 0x68, "DOFTimelineEffectBehaviour.recordedFormationRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
