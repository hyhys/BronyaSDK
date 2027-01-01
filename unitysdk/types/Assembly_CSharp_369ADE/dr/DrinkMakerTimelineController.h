#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_DRINKMAKERTIMELINECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE0520E0)
#define RPG_CLIENT_DRINKMAKERTIMELINECONTROLLER_PLAY_OFFSET UNITYSDK_OFFSET(0xE0513E0)
#define RPG_CLIENT_DRINKMAKERTIMELINECONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xE052060)
#define RPG_CLIENT_DRINKMAKERTIMELINECONTROLLER_INITRANDOMSTARTTIME_OFFSET UNITYSDK_OFFSET(0xE051480)
#define RPG_CLIENT_DRINKMAKERTIMELINECONTROLLER_STARTONRANDOMCLIP_OFFSET UNITYSDK_OFFSET(0xE051F50)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerTimelineController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76068u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RandomStartTrackName = 0x18u;
    static constexpr ::std::size_t kField_m_Director = 0x20u;
    static constexpr ::std::size_t kField_m_StartTimes = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0520E0u;
    static constexpr ::std::uintptr_t kRva_Play = 0xE0513E0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE052060u;
    static constexpr ::std::uintptr_t kRva_m_InitRandomStartTime = 0xE051480u;
    static constexpr ::std::uintptr_t kRva_m_StartOnRandomClip = 0xE051F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerTimelineController_TypeDefinitionIndex = 76068u;
#pragma pack(push, 1)
class DrinkMakerTimelineController : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* RandomStartTrackName; // 0x18
    ::UnityEngine::Playables::PlayableDirector* m_Director; // 0x20
    ::Il2CppList<::System::Double>* m_StartTimes; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0520E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTIMELINECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTIMELINECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE0513E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTIMELINECONTROLLER_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTIMELINECONTROLLER_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE052060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTIMELINECONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTIMELINECONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRandomStartTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRandomStartTime { static constexpr ::std::uintptr_t rva = 0xE051480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRandomStartTime"; using Fn = Fn_m_InitRandomStartTime; };
    ::System::Void m_InitRandomStartTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTIMELINECONTROLLER_INITRANDOMSTARTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTIMELINECONTROLLER_INITRANDOMSTARTTIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartOnRandomClip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartOnRandomClip { static constexpr ::std::uintptr_t rva = 0xE051F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartOnRandomClip"; using Fn = Fn_m_StartOnRandomClip; };
    ::System::Void m_StartOnRandomClip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTIMELINECONTROLLER_STARTONRANDOMCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTIMELINECONTROLLER_STARTONRANDOMCLIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerTimelineController) == 0x30, "DrinkMakerTimelineController size mismatch");
static_assert(offsetof(DrinkMakerTimelineController, RandomStartTrackName) == 0x18, "DrinkMakerTimelineController.RandomStartTrackName offset mismatch");
static_assert(offsetof(DrinkMakerTimelineController, m_Director) == 0x20, "DrinkMakerTimelineController.m_Director offset mismatch");
static_assert(offsetof(DrinkMakerTimelineController, m_StartTimes) == 0x28, "DrinkMakerTimelineController.m_StartTimes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
