#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/Unity_Timeline_197ECC/ActivationControlPlayable__PostPlaybackState.h"

#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x21531B00)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CCTOR_OFFSET UNITYSDK_OFFSET(0x21531B50)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GET_CONTROLLINGDIRECTORS_OFFSET UNITYSDK_OFFSET(0x2152C610)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SET_CONTROLLINGDIRECTORS_OFFSET UNITYSDK_OFFSET(0x2152C620)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GET_CONTROLLINGPARTICLES_OFFSET UNITYSDK_OFFSET(0x2152C630)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SET_CONTROLLINGPARTICLES_OFFSET UNITYSDK_OFFSET(0x2152C640)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_ONENABLE_OFFSET UNITYSDK_OFFSET(0x2152C650)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x2152C680)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x2152C690)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x2152C6A0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CONNECTPLAYABLESTOMIXER_OFFSET UNITYSDK_OFFSET(0x2152F800)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CREATEACTIVATIONPLAYABLE_OFFSET UNITYSDK_OFFSET(0x2152E600)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SEARCHHIEARCHYANDCONNECTPARTICLESYSTEM_OFFSET UNITYSDK_OFFSET(0x2152ED10)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SEARCHHIERARCHYANDCONNECTDIRECTOR_OFFSET UNITYSDK_OFFSET(0x2152E6F0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SEARCHHIERARCHYANDCONNECTCONTROLABLESCRIPTS_OFFSET UNITYSDK_OFFSET(0x2152F2B0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CONNECTMIXERANDPLAYABLE_OFFSET UNITYSDK_OFFSET(0x2152FA80)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GETCONTROLABLESCRIPTS_OFFSET UNITYSDK_OFFSET(0x2152F250)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_UPDATEDURATIONANDLOOPFLAG_OFFSET UNITYSDK_OFFSET(0x2152D4D0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GETPARTICLESYSTEMROOTS_OFFSET UNITYSDK_OFFSET(0x2152D420)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GETPARTICLESYSTEMROOTS_OFFSET_2 UNITYSDK_OFFSET(0x215300D0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GATHERPROPERTIES_OFFSET UNITYSDK_OFFSET(0x215302F0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SETCONTROLDATAS_OFFSET UNITYSDK_OFFSET(0x21531820)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GETCONTROLDATAS_OFFSET UNITYSDK_OFFSET(0x21531930)

namespace UnityEngine::Timeline {
namespace offsets {
struct ControlPlayableAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40401u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sourceGameObject = 0x18u;
    static constexpr ::std::size_t kField_prefabGameObject = 0x28u;
    static constexpr ::std::size_t kField_updateParticle = 0x30u;
    static constexpr ::std::size_t kField_particleRandomSeed = 0x34u;
    static constexpr ::std::size_t kField_updateDirector = 0x38u;
    static constexpr ::std::size_t kField_updateITimeControl = 0x39u;
    static constexpr ::std::size_t kField_searchHierarchy = 0x3Au;
    static constexpr ::std::size_t kField_active = 0x3Bu;
    static constexpr ::std::size_t kField_postPlayback = 0x3Cu;
    static constexpr ::std::size_t kField_m_controlDatas = 0x40u;
    static constexpr ::std::size_t kField_m_ControlDirectorAsset = 0x48u;
    static constexpr ::std::size_t kField_m_Duration = 0x50u;
    static constexpr ::std::size_t kField_m_SupportLoop = 0x58u;
    static constexpr ::std::size_t kField__controllingDirectors_k_u_BackingField = 0x59u;
    static constexpr ::std::size_t kField__controllingParticles_k_u_BackingField = 0x5Au;
    static constexpr ::std::uint32_t kStatic_s_ProcessedDirectors = 0x12490u;
    static constexpr ::std::uint32_t kStatic_k_EmptyParticlesList = 0x12498u;
    static constexpr ::std::uint32_t kStatic_k_EmptyDirectorsList = 0x124A0u;
    static constexpr ::std::uint32_t kStatic_s_CreatedPrefabs = 0x124A8u;
    static constexpr ::std::uint32_t kStatic_OnAddControlDatas = 0x124B0u;
    static constexpr ::std::uint32_t kStatic_OnModifyPlayables = 0x124B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21531B00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21531B50u;
    static constexpr ::std::uintptr_t kRva_get_controllingDirectors = 0x2152C610u;
    static constexpr ::std::uintptr_t kRva_set_controllingDirectors = 0x2152C620u;
    static constexpr ::std::uintptr_t kRva_get_controllingParticles = 0x2152C630u;
    static constexpr ::std::uintptr_t kRva_set_controllingParticles = 0x2152C640u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x2152C650u;
    static constexpr ::std::uintptr_t kRva_get_duration = 0x2152C680u;
    static constexpr int kSlot_get_duration = 7;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0x2152C690u;
    static constexpr int kSlot_get_clipCaps = 10;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0x2152C6A0u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_ConnectPlayablesToMixer = 0x2152F800u;
    static constexpr ::std::uintptr_t kRva_CreateActivationPlayable = 0x2152E600u;
    static constexpr ::std::uintptr_t kRva_SearchHiearchyAndConnectParticleSystem = 0x2152ED10u;
    static constexpr ::std::uintptr_t kRva_SearchHierarchyAndConnectDirector = 0x2152E6F0u;
    static constexpr ::std::uintptr_t kRva_SearchHierarchyAndConnectControlableScripts = 0x2152F2B0u;
    static constexpr ::std::uintptr_t kRva_ConnectMixerAndPlayable = 0x2152FA80u;
    static constexpr ::std::uintptr_t kRva_GetControlableScripts = 0x2152F250u;
    static constexpr ::std::uintptr_t kRva_UpdateDurationAndLoopFlag = 0x2152D4D0u;
    static constexpr ::std::uintptr_t kRva_GetParticleSystemRoots = 0x2152D420u;
    static constexpr ::std::uintptr_t kRva_GetParticleSystemRoots_2 = 0x215300D0u;
    static constexpr ::std::uintptr_t kRva_GatherProperties = 0x215302F0u;
    static constexpr int kSlot_GatherProperties = 9;
    static constexpr ::std::uintptr_t kRva_SetControlDatas = 0x21531820u;
    static constexpr ::std::uintptr_t kRva_GetControlDatas = 0x21531930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ControlPlayableAsset_TypeDefinitionIndex = 40401u;
#pragma pack(push, 1)
class ControlPlayableAsset : public ::UnityEngine::Playables::PlayableAsset {
public:
    using m_GetControlableScripts_d_u_41 = ::UnityEngine::Timeline::ControlPlayableAsset__m_GetControlableScripts_d_u_41;
    ::std::uint8_t sourceGameObject[0x10]; // 0x18 (opaque: UnityEngine.ExposedReference<UnityEngine.GameObject>)
    ::UnityEngine::GameObject* prefabGameObject; // 0x28
    ::System::Boolean updateParticle; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 particleRandomSeed; // 0x34
    ::System::Boolean updateDirector; // 0x38
    ::System::Boolean updateITimeControl; // 0x39
    ::System::Boolean searchHierarchy; // 0x3A
    ::System::Boolean active; // 0x3B
    ::UnityEngine::Timeline::ActivationControlPlayable__PostPlaybackState postPlayback; // 0x3C
    ::Il2CppArray<::UnityEngine::ScriptableObject*>* m_controlDatas; // 0x40
    ::UnityEngine::Playables::PlayableAsset* m_ControlDirectorAsset; // 0x48
    ::System::Double m_Duration; // 0x50
    ::System::Boolean m_SupportLoop; // 0x58
    ::System::Boolean _controllingDirectors_k_u_BackingField; // 0x59
    ::System::Boolean _controllingParticles_k_u_BackingField; // 0x5A
    ::std::uint8_t _tail_pad_0x5B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_ProcessedDirectors() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ControlPlayableAsset_TypeDefinitionIndex, 0x12490u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::ParticleSystem*>** StaticGet_k_EmptyParticlesList() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::ParticleSystem*>**>(::Il2CppClass::GetStaticFieldFromIndex(ControlPlayableAsset_TypeDefinitionIndex, 0x12498u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Playables::PlayableDirector*>** StaticGet_k_EmptyDirectorsList() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Playables::PlayableDirector*>**>(::Il2CppClass::GetStaticFieldFromIndex(ControlPlayableAsset_TypeDefinitionIndex, 0x124A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_CreatedPrefabs() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ControlPlayableAsset_TypeDefinitionIndex, 0x124A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnAddControlDatas() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ControlPlayableAsset_TypeDefinitionIndex, 0x124B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnModifyPlayables() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ControlPlayableAsset_TypeDefinitionIndex, 0x124B8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21531B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21531B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_controllingDirectors = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_controllingDirectors { static constexpr ::std::uintptr_t rva = 0x2152C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_controllingDirectors"; using Fn = Fn_get_controllingDirectors; };
    ::System::Boolean get_controllingDirectors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GET_CONTROLLINGDIRECTORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GET_CONTROLLINGDIRECTORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_controllingDirectors = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_controllingDirectors { static constexpr ::std::uintptr_t rva = 0x2152C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_controllingDirectors"; using Fn = Fn_set_controllingDirectors; };
    ::System::Void set_controllingDirectors(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SET_CONTROLLINGDIRECTORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SET_CONTROLLINGDIRECTORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_controllingParticles = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_controllingParticles { static constexpr ::std::uintptr_t rva = 0x2152C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_controllingParticles"; using Fn = Fn_get_controllingParticles; };
    ::System::Boolean get_controllingParticles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GET_CONTROLLINGPARTICLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GET_CONTROLLINGPARTICLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_controllingParticles = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_controllingParticles { static constexpr ::std::uintptr_t rva = 0x2152C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_controllingParticles"; using Fn = Fn_set_controllingParticles; };
    ::System::Void set_controllingParticles(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SET_CONTROLLINGPARTICLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SET_CONTROLLINGPARTICLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x2152C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_duration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_duration { static constexpr ::std::uintptr_t rva = 0x2152C680u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_duration"; using Fn = Fn_get_duration; };
    ::System::Double get_duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_get_duration() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0x2152C690u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0x2152C6A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_ConnectPlayablesToMixer = ::UnityEngine::Playables::Playable (*)(::UnityEngine::Playables::PlayableGraph, ::Il2CppList<::UnityEngine::Playables::Playable>*, const ::MethodInfo*);
    struct Hook_ConnectPlayablesToMixer { static constexpr ::std::uintptr_t rva = 0x2152F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConnectPlayablesToMixer"; using Fn = Fn_ConnectPlayablesToMixer; };
    static ::UnityEngine::Playables::Playable ConnectPlayablesToMixer(::UnityEngine::Playables::PlayableGraph a1, ::Il2CppList<::UnityEngine::Playables::Playable>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CONNECTPLAYABLESTOMIXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(::UnityEngine::Playables::PlayableGraph, ::Il2CppList<::UnityEngine::Playables::Playable>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CONNECTPLAYABLESTOMIXER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateActivationPlayable = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Playables::PlayableGraph, ::Il2CppList<::UnityEngine::Playables::Playable>*, const ::MethodInfo*);
    struct Hook_CreateActivationPlayable { static constexpr ::std::uintptr_t rva = 0x2152E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateActivationPlayable"; using Fn = Fn_CreateActivationPlayable; };
    ::System::Void CreateActivationPlayable(::UnityEngine::GameObject* a1, ::UnityEngine::Playables::PlayableGraph a2, ::Il2CppList<::UnityEngine::Playables::Playable>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CREATEACTIVATIONPLAYABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Playables::PlayableGraph, ::Il2CppList<::UnityEngine::Playables::Playable>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CREATEACTIVATIONPLAYABLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SearchHiearchyAndConnectParticleSystem = ::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Playables::PlayableGraph, ::Il2CppList<::UnityEngine::Playables::Playable>*, const ::MethodInfo*);
    struct Hook_SearchHiearchyAndConnectParticleSystem { static constexpr ::std::uintptr_t rva = 0x2152ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchHiearchyAndConnectParticleSystem"; using Fn = Fn_SearchHiearchyAndConnectParticleSystem; };
    ::System::Void SearchHiearchyAndConnectParticleSystem(::Il2CppObject* a1, ::UnityEngine::Playables::PlayableGraph a2, ::Il2CppList<::UnityEngine::Playables::Playable>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SEARCHHIEARCHYANDCONNECTPARTICLESYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Playables::PlayableGraph, ::Il2CppList<::UnityEngine::Playables::Playable>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SEARCHHIEARCHYANDCONNECTPARTICLESYSTEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SearchHierarchyAndConnectDirector = ::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Playables::PlayableGraph, ::Il2CppList<::UnityEngine::Playables::Playable>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SearchHierarchyAndConnectDirector { static constexpr ::std::uintptr_t rva = 0x2152E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchHierarchyAndConnectDirector"; using Fn = Fn_SearchHierarchyAndConnectDirector; };
    ::System::Void SearchHierarchyAndConnectDirector(::Il2CppObject* a1, ::UnityEngine::Playables::PlayableGraph a2, ::Il2CppList<::UnityEngine::Playables::Playable>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SEARCHHIERARCHYANDCONNECTDIRECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Playables::PlayableGraph, ::Il2CppList<::UnityEngine::Playables::Playable>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SEARCHHIERARCHYANDCONNECTDIRECTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SearchHierarchyAndConnectControlableScripts = ::System::Void (*)(::Il2CppObject*, ::UnityEngine::Playables::PlayableGraph, ::Il2CppList<::UnityEngine::Playables::Playable>*, const ::MethodInfo*);
    struct Hook_SearchHierarchyAndConnectControlableScripts { static constexpr ::std::uintptr_t rva = 0x2152F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchHierarchyAndConnectControlableScripts"; using Fn = Fn_SearchHierarchyAndConnectControlableScripts; };
    static ::System::Void SearchHierarchyAndConnectControlableScripts(::Il2CppObject* a1, ::UnityEngine::Playables::PlayableGraph a2, ::Il2CppList<::UnityEngine::Playables::Playable>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SEARCHHIERARCHYANDCONNECTCONTROLABLESCRIPTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::UnityEngine::Playables::PlayableGraph, ::Il2CppList<::UnityEngine::Playables::Playable>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SEARCHHIERARCHYANDCONNECTCONTROLABLESCRIPTS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ConnectMixerAndPlayable = ::System::Void (*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, ::System::Int32, const ::MethodInfo*);
    struct Hook_ConnectMixerAndPlayable { static constexpr ::std::uintptr_t rva = 0x2152FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConnectMixerAndPlayable"; using Fn = Fn_ConnectMixerAndPlayable; };
    static ::System::Void ConnectMixerAndPlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::Playables::Playable a2, ::UnityEngine::Playables::Playable a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CONNECTMIXERANDPLAYABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CONNECTMIXERANDPLAYABLE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetControlableScripts = ::Il2CppObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetControlableScripts { static constexpr ::std::uintptr_t rva = 0x2152F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetControlableScripts"; using Fn = Fn_GetControlableScripts; };
    static ::Il2CppObject* GetControlableScripts(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GETCONTROLABLESCRIPTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GETCONTROLABLESCRIPTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateDurationAndLoopFlag = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateDurationAndLoopFlag { static constexpr ::std::uintptr_t rva = 0x2152D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDurationAndLoopFlag"; using Fn = Fn_UpdateDurationAndLoopFlag; };
    ::System::Void UpdateDurationAndLoopFlag(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_UPDATEDURATIONANDLOOPFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_UPDATEDURATIONANDLOOPFLAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetParticleSystemRoots = ::Il2CppObject* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetParticleSystemRoots { static constexpr ::std::uintptr_t rva = 0x2152D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticleSystemRoots"; using Fn = Fn_GetParticleSystemRoots; };
    ::Il2CppObject* GetParticleSystemRoots(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GETPARTICLESYSTEMROOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GETPARTICLESYSTEMROOTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetParticleSystemRoots_2 = ::System::Void (*)(::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetParticleSystemRoots_2 { static constexpr ::std::uintptr_t rva = 0x215300D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticleSystemRoots"; using Fn = Fn_GetParticleSystemRoots_2; };
    static ::System::Void GetParticleSystemRoots_2(::UnityEngine::Transform* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GETPARTICLESYSTEMROOTS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GETPARTICLESYSTEMROOTS_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GatherProperties = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::IPropertyCollector*, const ::MethodInfo*);
    struct Hook_GatherProperties { static constexpr ::std::uintptr_t rva = 0x215302F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GatherProperties"; using Fn = Fn_GatherProperties; };
    ::System::Void GatherProperties(::UnityEngine::Playables::PlayableDirector* a1, ::UnityEngine::Timeline::IPropertyCollector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GATHERPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::IPropertyCollector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GATHERPROPERTIES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GatherProperties(::UnityEngine::Playables::PlayableDirector* a1, ::UnityEngine::Timeline::IPropertyCollector* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_SetControlDatas = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ScriptableObject*>*, const ::MethodInfo*);
    struct Hook_SetControlDatas { static constexpr ::std::uintptr_t rva = 0x21531820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetControlDatas"; using Fn = Fn_SetControlDatas; };
    ::System::Void SetControlDatas(::Il2CppArray<::UnityEngine::ScriptableObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SETCONTROLDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ScriptableObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SETCONTROLDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetControlDatas = ::Il2CppArray<::UnityEngine::ScriptableObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetControlDatas { static constexpr ::std::uintptr_t rva = 0x21531930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetControlDatas"; using Fn = Fn_GetControlDatas; };
    ::Il2CppArray<::UnityEngine::ScriptableObject*>* GetControlDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GETCONTROLDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ScriptableObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GETCONTROLDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ControlPlayableAsset) == 0x60, "ControlPlayableAsset size mismatch");
static_assert(offsetof(ControlPlayableAsset, sourceGameObject) == 0x18, "ControlPlayableAsset.sourceGameObject offset mismatch");
static_assert(offsetof(ControlPlayableAsset, prefabGameObject) == 0x28, "ControlPlayableAsset.prefabGameObject offset mismatch");
static_assert(offsetof(ControlPlayableAsset, updateParticle) == 0x30, "ControlPlayableAsset.updateParticle offset mismatch");
static_assert(offsetof(ControlPlayableAsset, particleRandomSeed) == 0x34, "ControlPlayableAsset.particleRandomSeed offset mismatch");
static_assert(offsetof(ControlPlayableAsset, updateDirector) == 0x38, "ControlPlayableAsset.updateDirector offset mismatch");
static_assert(offsetof(ControlPlayableAsset, updateITimeControl) == 0x39, "ControlPlayableAsset.updateITimeControl offset mismatch");
static_assert(offsetof(ControlPlayableAsset, searchHierarchy) == 0x3A, "ControlPlayableAsset.searchHierarchy offset mismatch");
static_assert(offsetof(ControlPlayableAsset, active) == 0x3B, "ControlPlayableAsset.active offset mismatch");
static_assert(offsetof(ControlPlayableAsset, postPlayback) == 0x3C, "ControlPlayableAsset.postPlayback offset mismatch");
static_assert(offsetof(ControlPlayableAsset, m_controlDatas) == 0x40, "ControlPlayableAsset.m_controlDatas offset mismatch");
static_assert(offsetof(ControlPlayableAsset, m_ControlDirectorAsset) == 0x48, "ControlPlayableAsset.m_ControlDirectorAsset offset mismatch");
static_assert(offsetof(ControlPlayableAsset, m_Duration) == 0x50, "ControlPlayableAsset.m_Duration offset mismatch");
static_assert(offsetof(ControlPlayableAsset, m_SupportLoop) == 0x58, "ControlPlayableAsset.m_SupportLoop offset mismatch");
static_assert(offsetof(ControlPlayableAsset, _controllingDirectors_k_u_BackingField) == 0x59, "ControlPlayableAsset._controllingDirectors_k_u_BackingField offset mismatch");
static_assert(offsetof(ControlPlayableAsset, _controllingParticles_k_u_BackingField) == 0x5A, "ControlPlayableAsset._controllingParticles_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
