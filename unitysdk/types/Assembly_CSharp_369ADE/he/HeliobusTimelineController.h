#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE6FB7F0)
#define RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_PAUSETIMELINE_OFFSET UNITYSDK_OFFSET(0xE6FA8C0)
#define RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_PLAYTIMELINE_OFFSET UNITYSDK_OFFSET(0xE6FA920)
#define RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xE6FA980)
#define RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xE6FAC50)
#define RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE6FB260)
#define RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_SETTIMELINETRACK_OFFSET UNITYSDK_OFFSET(0xE6FAD20)
#define RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_SETTIMELINECAMERATRACK_OFFSET UNITYSDK_OFFSET(0xE6FB320)
#define RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_SETTIMELINEANIMTRACK_OFFSET UNITYSDK_OFFSET(0xE6FB480)
#define RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_TRYMUTETRACK_OFFSET UNITYSDK_OFFSET(0xE6FB670)
#define RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_ONSCREENSIZECHANGE_OFFSET UNITYSDK_OFFSET(0xE6FB7A0)

namespace RPG::Client {
namespace offsets {
struct HeliobusTimelineController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76111u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NodeHuohuoWithTail = 0x18u;
    static constexpr ::std::size_t kField_m_NodeHuohuoWithoutTail = 0x20u;
    static constexpr ::std::size_t kField_m_MutedTracks = 0x28u;
    static constexpr ::std::size_t kField_m_Ratio4To3 = 0x30u;
    static constexpr ::std::size_t kField_m_Ratio16To9 = 0x34u;
    static constexpr ::std::size_t kField_m_Director = 0x38u;
    static constexpr ::std::size_t kField_m_Tracks = 0x40u;
    static constexpr ::std::size_t kField_m_SubMissionID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6FB7F0u;
    static constexpr ::std::uintptr_t kRva_PauseTimeline = 0xE6FA8C0u;
    static constexpr ::std::uintptr_t kRva_PlayTimeline = 0xE6FA920u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE6FA980u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE6FAC50u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE6FB260u;
    static constexpr ::std::uintptr_t kRva_m_SetTimelineTrack = 0xE6FAD20u;
    static constexpr ::std::uintptr_t kRva_m_SetTimelineCameraTrack = 0xE6FB320u;
    static constexpr ::std::uintptr_t kRva_m_SetTimelineAnimTrack = 0xE6FB480u;
    static constexpr ::std::uintptr_t kRva_m_TryMuteTrack = 0xE6FB670u;
    static constexpr ::std::uintptr_t kRva_m_OnScreenSizeChange = 0xE6FB7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusTimelineController_TypeDefinitionIndex = 76111u;
#pragma pack(push, 1)
class HeliobusTimelineController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* m_NodeHuohuoWithTail; // 0x18
    ::UnityEngine::Transform* m_NodeHuohuoWithoutTail; // 0x20
    ::Il2CppList<::System::String*>* m_MutedTracks; // 0x28
    ::System::Single m_Ratio4To3; // 0x30
    ::System::Single m_Ratio16To9; // 0x34
    ::UnityEngine::Playables::PlayableDirector* m_Director; // 0x38
    ::Il2CppObject* m_Tracks; // 0x40
    ::System::UInt32 m_SubMissionID; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6FB7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PauseTimeline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PauseTimeline { static constexpr ::std::uintptr_t rva = 0xE6FA8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseTimeline"; using Fn = Fn_PauseTimeline; };
    ::System::Void PauseTimeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_PAUSETIMELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_PAUSETIMELINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayTimeline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayTimeline { static constexpr ::std::uintptr_t rva = 0xE6FA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayTimeline"; using Fn = Fn_PlayTimeline; };
    ::System::Void PlayTimeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_PLAYTIMELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_PLAYTIMELINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE6FA980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE6FAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE6FB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetTimelineTrack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetTimelineTrack { static constexpr ::std::uintptr_t rva = 0xE6FAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTimelineTrack"; using Fn = Fn_m_SetTimelineTrack; };
    ::System::Void m_SetTimelineTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_SETTIMELINETRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_SETTIMELINETRACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetTimelineCameraTrack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetTimelineCameraTrack { static constexpr ::std::uintptr_t rva = 0xE6FB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTimelineCameraTrack"; using Fn = Fn_m_SetTimelineCameraTrack; };
    ::System::Void m_SetTimelineCameraTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_SETTIMELINECAMERATRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_SETTIMELINECAMERATRACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetTimelineAnimTrack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetTimelineAnimTrack { static constexpr ::std::uintptr_t rva = 0xE6FB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTimelineAnimTrack"; using Fn = Fn_m_SetTimelineAnimTrack; };
    ::System::Void m_SetTimelineAnimTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_SETTIMELINEANIMTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_SETTIMELINEANIMTRACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryMuteTrack = ::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*);
    struct Hook_m_TryMuteTrack { static constexpr ::std::uintptr_t rva = 0xE6FB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryMuteTrack"; using Fn = Fn_m_TryMuteTrack; };
    ::System::Void m_TryMuteTrack(::UnityEngine::Timeline::TrackAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_TRYMUTETRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_TRYMUTETRACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnScreenSizeChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnScreenSizeChange { static constexpr ::std::uintptr_t rva = 0xE6FB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScreenSizeChange"; using Fn = Fn_m_OnScreenSizeChange; };
    ::System::Void m_OnScreenSizeChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_ONSCREENSIZECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSTIMELINECONTROLLER_ONSCREENSIZECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusTimelineController) == 0x50, "HeliobusTimelineController size mismatch");
static_assert(offsetof(HeliobusTimelineController, m_NodeHuohuoWithTail) == 0x18, "HeliobusTimelineController.m_NodeHuohuoWithTail offset mismatch");
static_assert(offsetof(HeliobusTimelineController, m_NodeHuohuoWithoutTail) == 0x20, "HeliobusTimelineController.m_NodeHuohuoWithoutTail offset mismatch");
static_assert(offsetof(HeliobusTimelineController, m_MutedTracks) == 0x28, "HeliobusTimelineController.m_MutedTracks offset mismatch");
static_assert(offsetof(HeliobusTimelineController, m_Ratio4To3) == 0x30, "HeliobusTimelineController.m_Ratio4To3 offset mismatch");
static_assert(offsetof(HeliobusTimelineController, m_Ratio16To9) == 0x34, "HeliobusTimelineController.m_Ratio16To9 offset mismatch");
static_assert(offsetof(HeliobusTimelineController, m_Director) == 0x38, "HeliobusTimelineController.m_Director offset mismatch");
static_assert(offsetof(HeliobusTimelineController, m_Tracks) == 0x40, "HeliobusTimelineController.m_Tracks offset mismatch");
static_assert(offsetof(HeliobusTimelineController, m_SubMissionID) == 0x48, "HeliobusTimelineController.m_SubMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
