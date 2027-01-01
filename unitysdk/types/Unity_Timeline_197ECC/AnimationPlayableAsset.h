#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_Timeline_197ECC/AnimationPlayableAsset__LoopMode.h"
#include "unitysdk/types/Unity_Timeline_197ECC/AppliedOffsetMode.h"
#include "unitysdk/types/Unity_Timeline_197ECC/MatchTargetFields.h"

#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x21524210)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_CCTOR_OFFSET UNITYSDK_OFFSET(0x21524290)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x21523090)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x215230B0)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x215230C0)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x21523120)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_EULERANGLES_OFFSET UNITYSDK_OFFSET(0x21523200)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_EULERANGLES_OFFSET UNITYSDK_OFFSET(0x21523220)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_USETRACKMATCHFIELDS_OFFSET UNITYSDK_OFFSET(0x21523230)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_USETRACKMATCHFIELDS_OFFSET UNITYSDK_OFFSET(0x21523240)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_MATCHTARGETFIELDS_OFFSET UNITYSDK_OFFSET(0x21523250)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_MATCHTARGETFIELDS_OFFSET UNITYSDK_OFFSET(0x21523260)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_REMOVESTARTOFFSET_OFFSET UNITYSDK_OFFSET(0x21523270)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_REMOVESTARTOFFSET_OFFSET UNITYSDK_OFFSET(0x21523280)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_APPLYFOOTIK_OFFSET UNITYSDK_OFFSET(0x21523290)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_APPLYFOOTIK_OFFSET UNITYSDK_OFFSET(0x215232A0)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_LOOP_OFFSET UNITYSDK_OFFSET(0x215232B0)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_LOOP_OFFSET UNITYSDK_OFFSET(0x215232C0)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_HASROOTTRANSFORMS_OFFSET UNITYSDK_OFFSET(0x215232D0)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_APPLIEDOFFSETMODE_OFFSET UNITYSDK_OFFSET(0x215233D0)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_APPLIEDOFFSETMODE_OFFSET UNITYSDK_OFFSET(0x215233E0)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_CLIP_OFFSET UNITYSDK_OFFSET(0x215233F0)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_CLIP_OFFSET UNITYSDK_OFFSET(0x21523400)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x21523470)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_OUTPUTS_OFFSET UNITYSDK_OFFSET(0x21523620)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x215236A0)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_CREATEPLAYABLE_OFFSET_2 UNITYSDK_OFFSET(0x215237B0)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SHOULDAPPLYOFFSET_OFFSET UNITYSDK_OFFSET(0x21523C80)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SHOULDAPPLYSCALEREMOVE_OFFSET UNITYSDK_OFFSET(0x21523C60)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x21523D10)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_RESETOFFSETS_OFFSET UNITYSDK_OFFSET(0x21523D70)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GATHERPROPERTIES_OFFSET UNITYSDK_OFFSET(0x21523DA0)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_HASROOTTRANSFORMS_OFFSET UNITYSDK_OFFSET(0x21523360)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x21523ED0)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x21523F00)
#define UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_ONUPGRADEFROMVERSION_OFFSET UNITYSDK_OFFSET(0x21524020)

namespace UnityEngine::Timeline {
namespace offsets {
struct AnimationPlayableAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40358u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Clip = 0x18u;
    static constexpr ::std::size_t kField_m_Position = 0x20u;
    static constexpr ::std::size_t kField_m_EulerAngles = 0x2Cu;
    static constexpr ::std::size_t kField_m_UseTrackMatchFields = 0x38u;
    static constexpr ::std::size_t kField_m_MatchTargetFields = 0x3Cu;
    static constexpr ::std::size_t kField_m_RemoveStartOffset = 0x40u;
    static constexpr ::std::size_t kField_m_ApplyFootIK = 0x41u;
    static constexpr ::std::size_t kField_m_Loop = 0x44u;
    static constexpr ::std::size_t kField__appliedOffsetMode_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Version = 0x4Cu;
    static constexpr ::std::size_t kField_m_Rotation = 0x50u;
    static constexpr ::std::uint32_t kStatic_k_LatestVersion = 0x5C50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21524210u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21524290u;
    static constexpr ::std::uintptr_t kRva_get_position = 0x21523090u;
    static constexpr ::std::uintptr_t kRva_set_position = 0x215230B0u;
    static constexpr ::std::uintptr_t kRva_get_rotation = 0x215230C0u;
    static constexpr ::std::uintptr_t kRva_set_rotation = 0x21523120u;
    static constexpr ::std::uintptr_t kRva_get_eulerAngles = 0x21523200u;
    static constexpr ::std::uintptr_t kRva_set_eulerAngles = 0x21523220u;
    static constexpr ::std::uintptr_t kRva_get_useTrackMatchFields = 0x21523230u;
    static constexpr ::std::uintptr_t kRva_set_useTrackMatchFields = 0x21523240u;
    static constexpr ::std::uintptr_t kRva_get_matchTargetFields = 0x21523250u;
    static constexpr ::std::uintptr_t kRva_set_matchTargetFields = 0x21523260u;
    static constexpr ::std::uintptr_t kRva_get_removeStartOffset = 0x21523270u;
    static constexpr ::std::uintptr_t kRva_set_removeStartOffset = 0x21523280u;
    static constexpr ::std::uintptr_t kRva_get_applyFootIK = 0x21523290u;
    static constexpr ::std::uintptr_t kRva_set_applyFootIK = 0x215232A0u;
    static constexpr ::std::uintptr_t kRva_get_loop = 0x215232B0u;
    static constexpr ::std::uintptr_t kRva_set_loop = 0x215232C0u;
    static constexpr ::std::uintptr_t kRva_get_hasRootTransforms = 0x215232D0u;
    static constexpr ::std::uintptr_t kRva_get_appliedOffsetMode = 0x215233D0u;
    static constexpr ::std::uintptr_t kRva_set_appliedOffsetMode = 0x215233E0u;
    static constexpr ::std::uintptr_t kRva_get_clip = 0x215233F0u;
    static constexpr ::std::uintptr_t kRva_set_clip = 0x21523400u;
    static constexpr ::std::uintptr_t kRva_get_duration = 0x21523470u;
    static constexpr int kSlot_get_duration = 7;
    static constexpr ::std::uintptr_t kRva_get_outputs = 0x21523620u;
    static constexpr int kSlot_get_outputs = 8;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0x215236A0u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_CreatePlayable_2 = 0x215237B0u;
    static constexpr ::std::uintptr_t kRva_ShouldApplyOffset = 0x21523C80u;
    static constexpr ::std::uintptr_t kRva_ShouldApplyScaleRemove = 0x21523C60u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0x21523D10u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_ResetOffsets = 0x21523D70u;
    static constexpr ::std::uintptr_t kRva_GatherProperties = 0x21523DA0u;
    static constexpr int kSlot_GatherProperties = 10;
    static constexpr ::std::uintptr_t kRva_HasRootTransforms = 0x21523360u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = 0x21523ED0u;
    static constexpr int kSlot_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = 11;
    static constexpr ::std::uintptr_t kRva_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = 0x21523F00u;
    static constexpr int kSlot_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = 12;
    static constexpr ::std::uintptr_t kRva_OnUpgradeFromVersion = 0x21524020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationPlayableAsset_TypeDefinitionIndex = 40358u;
#pragma pack(push, 1)
class AnimationPlayableAsset : public ::UnityEngine::Playables::PlayableAsset {
public:
    using LoopMode = ::UnityEngine::Timeline::AnimationPlayableAsset__LoopMode;
    using Versions = ::UnityEngine::Timeline::AnimationPlayableAsset__Versions;
    using AnimationPlayableAssetUpgrade = ::UnityEngine::Timeline::AnimationPlayableAsset__AnimationPlayableAssetUpgrade;
    using _get_outputs_d_u_45 = ::UnityEngine::Timeline::AnimationPlayableAsset___get_outputs_d_u_45;
    ::UnityEngine::AnimationClip* m_Clip; // 0x18
    ::UnityEngine::Vector3 m_Position; // 0x20
    ::UnityEngine::Vector3 m_EulerAngles; // 0x2C
    ::System::Boolean m_UseTrackMatchFields; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::UnityEngine::Timeline::MatchTargetFields m_MatchTargetFields; // 0x3C
    ::System::Boolean m_RemoveStartOffset; // 0x40
    ::System::Boolean m_ApplyFootIK; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::UnityEngine::Timeline::AnimationPlayableAsset__LoopMode m_Loop; // 0x44
    ::UnityEngine::Timeline::AppliedOffsetMode _appliedOffsetMode_k_u_BackingField; // 0x48
    ::System::Int32 m_Version; // 0x4C
    ::UnityEngine::Quaternion m_Rotation; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_k_LatestVersion() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AnimationPlayableAsset_TypeDefinitionIndex, 0x5C50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21524210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21524290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_position { static constexpr ::std::uintptr_t rva = 0x21523090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position"; using Fn = Fn_get_position; };
    ::UnityEngine::Vector3 get_position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_position { static constexpr ::std::uintptr_t rva = 0x215230B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position"; using Fn = Fn_set_position; };
    ::System::Void set_position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotation { static constexpr ::std::uintptr_t rva = 0x215230C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation"; using Fn = Fn_get_rotation; };
    ::UnityEngine::Quaternion get_rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_rotation { static constexpr ::std::uintptr_t rva = 0x21523120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotation"; using Fn = Fn_set_rotation; };
    ::System::Void set_rotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_eulerAngles = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_eulerAngles { static constexpr ::std::uintptr_t rva = 0x21523200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eulerAngles"; using Fn = Fn_get_eulerAngles; };
    ::UnityEngine::Vector3 get_eulerAngles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_EULERANGLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_EULERANGLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_eulerAngles = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_eulerAngles { static constexpr ::std::uintptr_t rva = 0x21523220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_eulerAngles"; using Fn = Fn_set_eulerAngles; };
    ::System::Void set_eulerAngles(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_EULERANGLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_EULERANGLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useTrackMatchFields = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useTrackMatchFields { static constexpr ::std::uintptr_t rva = 0x21523230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useTrackMatchFields"; using Fn = Fn_get_useTrackMatchFields; };
    ::System::Boolean get_useTrackMatchFields(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_USETRACKMATCHFIELDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_USETRACKMATCHFIELDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useTrackMatchFields = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useTrackMatchFields { static constexpr ::std::uintptr_t rva = 0x21523240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useTrackMatchFields"; using Fn = Fn_set_useTrackMatchFields; };
    ::System::Void set_useTrackMatchFields(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_USETRACKMATCHFIELDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_USETRACKMATCHFIELDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_matchTargetFields = ::UnityEngine::Timeline::MatchTargetFields (*)(void*, const ::MethodInfo*);
    struct Hook_get_matchTargetFields { static constexpr ::std::uintptr_t rva = 0x21523250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_matchTargetFields"; using Fn = Fn_get_matchTargetFields; };
    ::UnityEngine::Timeline::MatchTargetFields get_matchTargetFields(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_MATCHTARGETFIELDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::MatchTargetFields (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_MATCHTARGETFIELDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_matchTargetFields = ::System::Void (*)(void*, ::UnityEngine::Timeline::MatchTargetFields, const ::MethodInfo*);
    struct Hook_set_matchTargetFields { static constexpr ::std::uintptr_t rva = 0x21523260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_matchTargetFields"; using Fn = Fn_set_matchTargetFields; };
    ::System::Void set_matchTargetFields(::UnityEngine::Timeline::MatchTargetFields a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_MATCHTARGETFIELDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::MatchTargetFields, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_MATCHTARGETFIELDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_removeStartOffset = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_removeStartOffset { static constexpr ::std::uintptr_t rva = 0x21523270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_removeStartOffset"; using Fn = Fn_get_removeStartOffset; };
    ::System::Boolean get_removeStartOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_REMOVESTARTOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_REMOVESTARTOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_removeStartOffset = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_removeStartOffset { static constexpr ::std::uintptr_t rva = 0x21523280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_removeStartOffset"; using Fn = Fn_set_removeStartOffset; };
    ::System::Void set_removeStartOffset(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_REMOVESTARTOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_REMOVESTARTOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_applyFootIK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_applyFootIK { static constexpr ::std::uintptr_t rva = 0x21523290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_applyFootIK"; using Fn = Fn_get_applyFootIK; };
    ::System::Boolean get_applyFootIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_APPLYFOOTIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_APPLYFOOTIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_applyFootIK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_applyFootIK { static constexpr ::std::uintptr_t rva = 0x215232A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_applyFootIK"; using Fn = Fn_set_applyFootIK; };
    ::System::Void set_applyFootIK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_APPLYFOOTIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_APPLYFOOTIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_loop = ::UnityEngine::Timeline::AnimationPlayableAsset__LoopMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_loop { static constexpr ::std::uintptr_t rva = 0x215232B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_loop"; using Fn = Fn_get_loop; };
    ::UnityEngine::Timeline::AnimationPlayableAsset__LoopMode get_loop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_LOOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::AnimationPlayableAsset__LoopMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_LOOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_loop = ::System::Void (*)(void*, ::UnityEngine::Timeline::AnimationPlayableAsset__LoopMode, const ::MethodInfo*);
    struct Hook_set_loop { static constexpr ::std::uintptr_t rva = 0x215232C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_loop"; using Fn = Fn_set_loop; };
    ::System::Void set_loop(::UnityEngine::Timeline::AnimationPlayableAsset__LoopMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_LOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::AnimationPlayableAsset__LoopMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_LOOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hasRootTransforms = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasRootTransforms { static constexpr ::std::uintptr_t rva = 0x215232D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasRootTransforms"; using Fn = Fn_get_hasRootTransforms; };
    ::System::Boolean get_hasRootTransforms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_HASROOTTRANSFORMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_HASROOTTRANSFORMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_appliedOffsetMode = ::UnityEngine::Timeline::AppliedOffsetMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_appliedOffsetMode { static constexpr ::std::uintptr_t rva = 0x215233D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_appliedOffsetMode"; using Fn = Fn_get_appliedOffsetMode; };
    ::UnityEngine::Timeline::AppliedOffsetMode get_appliedOffsetMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_APPLIEDOFFSETMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::AppliedOffsetMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_APPLIEDOFFSETMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_appliedOffsetMode = ::System::Void (*)(void*, ::UnityEngine::Timeline::AppliedOffsetMode, const ::MethodInfo*);
    struct Hook_set_appliedOffsetMode { static constexpr ::std::uintptr_t rva = 0x215233E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_appliedOffsetMode"; using Fn = Fn_set_appliedOffsetMode; };
    ::System::Void set_appliedOffsetMode(::UnityEngine::Timeline::AppliedOffsetMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_APPLIEDOFFSETMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::AppliedOffsetMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_APPLIEDOFFSETMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clip = ::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_clip { static constexpr ::std::uintptr_t rva = 0x215233F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clip"; using Fn = Fn_get_clip; };
    ::UnityEngine::AnimationClip* get_clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_clip = ::System::Void (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_set_clip { static constexpr ::std::uintptr_t rva = 0x21523400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_clip"; using Fn = Fn_set_clip; };
    ::System::Void set_clip(::UnityEngine::AnimationClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_duration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_duration { static constexpr ::std::uintptr_t rva = 0x21523470u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_duration"; using Fn = Fn_get_duration; };
    ::System::Double get_duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_get_duration() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_outputs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_outputs { static constexpr ::std::uintptr_t rva = 0x21523620u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_outputs"; using Fn = Fn_get_outputs; };
    ::Il2CppObject* get_outputs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_OUTPUTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_OUTPUTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_outputs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0x215236A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_CreatePlayable_2 = ::UnityEngine::Playables::Playable (*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::AnimationClip*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::UnityEngine::Timeline::AppliedOffsetMode, ::System::Boolean, ::UnityEngine::Timeline::AnimationPlayableAsset__LoopMode, const ::MethodInfo*);
    struct Hook_CreatePlayable_2 { static constexpr ::std::uintptr_t rva = 0x215237B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable_2; };
    static ::UnityEngine::Playables::Playable CreatePlayable_2(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::AnimationClip* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Boolean a5, ::UnityEngine::Timeline::AppliedOffsetMode a6, ::System::Boolean a7, ::UnityEngine::Timeline::AnimationPlayableAsset__LoopMode a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_CREATEPLAYABLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::AnimationClip*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::UnityEngine::Timeline::AppliedOffsetMode, ::System::Boolean, ::UnityEngine::Timeline::AnimationPlayableAsset__LoopMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_CREATEPLAYABLE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_ShouldApplyOffset = ::System::Boolean (*)(::UnityEngine::Timeline::AppliedOffsetMode, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_ShouldApplyOffset { static constexpr ::std::uintptr_t rva = 0x21523C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldApplyOffset"; using Fn = Fn_ShouldApplyOffset; };
    static ::System::Boolean ShouldApplyOffset(::UnityEngine::Timeline::AppliedOffsetMode a1, ::UnityEngine::AnimationClip* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SHOULDAPPLYOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::AppliedOffsetMode, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SHOULDAPPLYOFFSET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShouldApplyScaleRemove = ::System::Boolean (*)(::UnityEngine::Timeline::AppliedOffsetMode, const ::MethodInfo*);
    struct Hook_ShouldApplyScaleRemove { static constexpr ::std::uintptr_t rva = 0x21523C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldApplyScaleRemove"; using Fn = Fn_ShouldApplyScaleRemove; };
    static ::System::Boolean ShouldApplyScaleRemove(::UnityEngine::Timeline::AppliedOffsetMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SHOULDAPPLYSCALEREMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::AppliedOffsetMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_SHOULDAPPLYSCALEREMOVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0x21523D10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ResetOffsets = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetOffsets { static constexpr ::std::uintptr_t rva = 0x21523D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetOffsets"; using Fn = Fn_ResetOffsets; };
    ::System::Void ResetOffsets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_RESETOFFSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_RESETOFFSETS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GatherProperties = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::IPropertyCollector*, const ::MethodInfo*);
    struct Hook_GatherProperties { static constexpr ::std::uintptr_t rva = 0x21523DA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GatherProperties"; using Fn = Fn_GatherProperties; };
    ::System::Void GatherProperties(::UnityEngine::Playables::PlayableDirector* a1, ::UnityEngine::Timeline::IPropertyCollector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GATHERPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::IPropertyCollector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_GATHERPROPERTIES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GatherProperties(::UnityEngine::Playables::PlayableDirector* a1, ::UnityEngine::Timeline::IPropertyCollector* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_HasRootTransforms = ::System::Boolean (*)(::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_HasRootTransforms { static constexpr ::std::uintptr_t rva = 0x21523360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRootTransforms"; using Fn = Fn_HasRootTransforms; };
    static ::System::Boolean HasRootTransforms(::UnityEngine::AnimationClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_HASROOTTRANSFORMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_HASROOTTRANSFORMS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0x21523ED0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "UnityEngine.ISerializationCallbackReceiver.OnBeforeSerialize"; using Fn = Fn_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize; };
    ::System::Void UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0x21523F00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "UnityEngine.ISerializationCallbackReceiver.OnAfterDeserialize"; using Fn = Fn_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize; };
    ::System::Void UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnUpgradeFromVersion = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnUpgradeFromVersion { static constexpr ::std::uintptr_t rva = 0x21524020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUpgradeFromVersion"; using Fn = Fn_OnUpgradeFromVersion; };
    ::System::Void OnUpgradeFromVersion(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_ONUPGRADEFROMVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_ANIMATIONPLAYABLEASSET_ONUPGRADEFROMVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationPlayableAsset) == 0x60, "AnimationPlayableAsset size mismatch");
static_assert(offsetof(AnimationPlayableAsset, m_Clip) == 0x18, "AnimationPlayableAsset.m_Clip offset mismatch");
static_assert(offsetof(AnimationPlayableAsset, m_Position) == 0x20, "AnimationPlayableAsset.m_Position offset mismatch");
static_assert(offsetof(AnimationPlayableAsset, m_EulerAngles) == 0x2C, "AnimationPlayableAsset.m_EulerAngles offset mismatch");
static_assert(offsetof(AnimationPlayableAsset, m_UseTrackMatchFields) == 0x38, "AnimationPlayableAsset.m_UseTrackMatchFields offset mismatch");
static_assert(offsetof(AnimationPlayableAsset, m_MatchTargetFields) == 0x3C, "AnimationPlayableAsset.m_MatchTargetFields offset mismatch");
static_assert(offsetof(AnimationPlayableAsset, m_RemoveStartOffset) == 0x40, "AnimationPlayableAsset.m_RemoveStartOffset offset mismatch");
static_assert(offsetof(AnimationPlayableAsset, m_ApplyFootIK) == 0x41, "AnimationPlayableAsset.m_ApplyFootIK offset mismatch");
static_assert(offsetof(AnimationPlayableAsset, m_Loop) == 0x44, "AnimationPlayableAsset.m_Loop offset mismatch");
static_assert(offsetof(AnimationPlayableAsset, _appliedOffsetMode_k_u_BackingField) == 0x48, "AnimationPlayableAsset._appliedOffsetMode_k_u_BackingField offset mismatch");
static_assert(offsetof(AnimationPlayableAsset, m_Version) == 0x4C, "AnimationPlayableAsset.m_Version offset mismatch");
static_assert(offsetof(AnimationPlayableAsset, m_Rotation) == 0x50, "AnimationPlayableAsset.m_Rotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
