#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFE4EF40)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xFE4E510)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xFE4E520)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_GET_OFFSETPOSITION_OFFSET UNITYSDK_OFFSET(0xFE4E530)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_SET_OFFSETPOSITION_OFFSET UNITYSDK_OFFSET(0xFE4E550)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_GET_NEARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0xFE4E560)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_SET_NEARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0xFE4E570)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_GET_FARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0xFE4E580)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_SET_FARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0xFE4E590)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_GET_DIRECTORGO_OFFSET UNITYSDK_OFFSET(0xFE4E5A0)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_SET_DIRECTORGO_OFFSET UNITYSDK_OFFSET(0xFE4E5B0)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFE4E5C0)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFE4ED40)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xFE4EE20)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_JMGOJDGJBPL_OFFSET UNITYSDK_OFFSET(0xFE4E8D0)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_AMCINKGGPHP_OFFSET UNITYSDK_OFFSET(0xFE4EB10)
#define RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_JBCMHLFABEM_OFFSET UNITYSDK_OFFSET(0xFE4EED0)

namespace RPGTools::Timeline {
namespace offsets {
struct VirtualCameraSampleAnimationBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49713u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OffsetPosition_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_NearClipPlane_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_FarClipPlane_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DirectorGo_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TargetVCam = 0x38u;
    static constexpr ::std::size_t kField_m_SampleCam = 0x40u;
    static constexpr ::std::size_t kField_m_FirstFrame = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE4EF40u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xFE4E510u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xFE4E520u;
    static constexpr ::std::uintptr_t kRva_get_OffsetPosition = 0xFE4E530u;
    static constexpr ::std::uintptr_t kRva_set_OffsetPosition = 0xFE4E550u;
    static constexpr ::std::uintptr_t kRva_get_NearClipPlane = 0xFE4E560u;
    static constexpr ::std::uintptr_t kRva_set_NearClipPlane = 0xFE4E570u;
    static constexpr ::std::uintptr_t kRva_get_FarClipPlane = 0xFE4E580u;
    static constexpr ::std::uintptr_t kRva_set_FarClipPlane = 0xFE4E590u;
    static constexpr ::std::uintptr_t kRva_get_DirectorGo = 0xFE4E5A0u;
    static constexpr ::std::uintptr_t kRva_set_DirectorGo = 0xFE4E5B0u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFE4E5C0u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFE4ED40u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0xFE4EE20u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
    static constexpr ::std::uintptr_t kRva_JMGOJDGJBPL = 0xFE4E8D0u;
    static constexpr ::std::uintptr_t kRva_AMCINKGGPHP = 0xFE4EB10u;
    static constexpr ::std::uintptr_t kRva_JBCMHLFABEM = 0xFE4EED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualCameraSampleAnimationBehaviour_TypeDefinitionIndex = 49713u;
#pragma pack(push, 1)
class VirtualCameraSampleAnimationBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::VirtualCameraSampleAnimationConfig* m_Config_k_u_BackingField; // 0x10
    ::UnityEngine::Vector3 m_OffsetPosition_k_u_BackingField; // 0x18
    ::System::Single m_NearClipPlane_k_u_BackingField; // 0x24
    ::System::Single m_FarClipPlane_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::GameObject* m_DirectorGo_k_u_BackingField; // 0x30
    ::Cinemachine::CinemachineVirtualCamera* m_TargetVCam; // 0x38
    ::UnityEngine::Camera* m_SampleCam; // 0x40
    ::System::Boolean m_FirstFrame; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE4EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPGTools::Timeline::VirtualCameraSampleAnimationConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xFE4E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPGTools::Timeline::VirtualCameraSampleAnimationConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::VirtualCameraSampleAnimationConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPGTools::Timeline::VirtualCameraSampleAnimationConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xFE4E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPGTools::Timeline::VirtualCameraSampleAnimationConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::VirtualCameraSampleAnimationConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OffsetPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OffsetPosition { static constexpr ::std::uintptr_t rva = 0xFE4E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OffsetPosition"; using Fn = Fn_get_OffsetPosition; };
    ::UnityEngine::Vector3 get_OffsetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_GET_OFFSETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_GET_OFFSETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OffsetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_OffsetPosition { static constexpr ::std::uintptr_t rva = 0xFE4E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OffsetPosition"; using Fn = Fn_set_OffsetPosition; };
    ::System::Void set_OffsetPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_SET_OFFSETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_SET_OFFSETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NearClipPlane = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_NearClipPlane { static constexpr ::std::uintptr_t rva = 0xFE4E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NearClipPlane"; using Fn = Fn_get_NearClipPlane; };
    ::System::Single get_NearClipPlane(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_GET_NEARCLIPPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_GET_NEARCLIPPLANE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NearClipPlane = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_NearClipPlane { static constexpr ::std::uintptr_t rva = 0xFE4E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NearClipPlane"; using Fn = Fn_set_NearClipPlane; };
    ::System::Void set_NearClipPlane(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_SET_NEARCLIPPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_SET_NEARCLIPPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FarClipPlane = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FarClipPlane { static constexpr ::std::uintptr_t rva = 0xFE4E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FarClipPlane"; using Fn = Fn_get_FarClipPlane; };
    ::System::Single get_FarClipPlane(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_GET_FARCLIPPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_GET_FARCLIPPLANE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FarClipPlane = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FarClipPlane { static constexpr ::std::uintptr_t rva = 0xFE4E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FarClipPlane"; using Fn = Fn_set_FarClipPlane; };
    ::System::Void set_FarClipPlane(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_SET_FARCLIPPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_SET_FARCLIPPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DirectorGo = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DirectorGo { static constexpr ::std::uintptr_t rva = 0xFE4E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DirectorGo"; using Fn = Fn_get_DirectorGo; };
    ::UnityEngine::GameObject* get_DirectorGo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_GET_DIRECTORGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_GET_DIRECTORGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DirectorGo = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_DirectorGo { static constexpr ::std::uintptr_t rva = 0xFE4E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DirectorGo"; using Fn = Fn_set_DirectorGo; };
    ::System::Void set_DirectorGo(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_SET_DIRECTORGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_SET_DIRECTORGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFE4E5C0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFE4ED40u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0xFE4EE20u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_JMGOJDGJBPL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JMGOJDGJBPL { static constexpr ::std::uintptr_t rva = 0xFE4E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMGOJDGJBPL"; using Fn = Fn_JMGOJDGJBPL; };
    ::System::Void JMGOJDGJBPL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_JMGOJDGJBPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_JMGOJDGJBPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMCINKGGPHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AMCINKGGPHP { static constexpr ::std::uintptr_t rva = 0xFE4EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMCINKGGPHP"; using Fn = Fn_AMCINKGGPHP; };
    ::System::Void AMCINKGGPHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_AMCINKGGPHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_AMCINKGGPHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBCMHLFABEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBCMHLFABEM { static constexpr ::std::uintptr_t rva = 0xFE4EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBCMHLFABEM"; using Fn = Fn_JBCMHLFABEM; };
    ::System::Void JBCMHLFABEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_JBCMHLFABEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VIRTUALCAMERASAMPLEANIMATIONBEHAVIOUR_JBCMHLFABEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualCameraSampleAnimationBehaviour) == 0x50, "VirtualCameraSampleAnimationBehaviour size mismatch");
static_assert(offsetof(VirtualCameraSampleAnimationBehaviour, m_Config_k_u_BackingField) == 0x10, "VirtualCameraSampleAnimationBehaviour.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(VirtualCameraSampleAnimationBehaviour, m_OffsetPosition_k_u_BackingField) == 0x18, "VirtualCameraSampleAnimationBehaviour.m_OffsetPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(VirtualCameraSampleAnimationBehaviour, m_NearClipPlane_k_u_BackingField) == 0x24, "VirtualCameraSampleAnimationBehaviour.m_NearClipPlane_k_u_BackingField offset mismatch");
static_assert(offsetof(VirtualCameraSampleAnimationBehaviour, m_FarClipPlane_k_u_BackingField) == 0x28, "VirtualCameraSampleAnimationBehaviour.m_FarClipPlane_k_u_BackingField offset mismatch");
static_assert(offsetof(VirtualCameraSampleAnimationBehaviour, m_DirectorGo_k_u_BackingField) == 0x30, "VirtualCameraSampleAnimationBehaviour.m_DirectorGo_k_u_BackingField offset mismatch");
static_assert(offsetof(VirtualCameraSampleAnimationBehaviour, m_TargetVCam) == 0x38, "VirtualCameraSampleAnimationBehaviour.m_TargetVCam offset mismatch");
static_assert(offsetof(VirtualCameraSampleAnimationBehaviour, m_SampleCam) == 0x40, "VirtualCameraSampleAnimationBehaviour.m_SampleCam offset mismatch");
static_assert(offsetof(VirtualCameraSampleAnimationBehaviour, m_FirstFrame) == 0x48, "VirtualCameraSampleAnimationBehaviour.m_FirstFrame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
