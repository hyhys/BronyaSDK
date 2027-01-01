#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_WOLFBROGUNPLAYENDLESS_CTOR_OFFSET UNITYSDK_OFFSET(0xF91DB50)
#define RPG_CLIENT_WOLFBROGUNPLAYENDLESS_GET_PUZZLE_OFFSET UNITYSDK_OFFSET(0xF91D570)
#define RPG_CLIENT_WOLFBROGUNPLAYENDLESS_SET_PUZZLE_OFFSET UNITYSDK_OFFSET(0xF91D580)
#define RPG_CLIENT_WOLFBROGUNPLAYENDLESS_CREATEROADMAP_OFFSET UNITYSDK_OFFSET(0xF91D590)
#define RPG_CLIENT_WOLFBROGUNPLAYENDLESS_GETRANDOMROADMAPCONFIG_OFFSET UNITYSDK_OFFSET(0xF91D620)
#define RPG_CLIENT_WOLFBROGUNPLAYENDLESS_STARTUP_OFFSET UNITYSDK_OFFSET(0xF91D8C0)
#define RPG_CLIENT_WOLFBROGUNPLAYENDLESS_ONFINISHONCETIMELINE_OFFSET UNITYSDK_OFFSET(0xF91D9E0)
#define RPG_CLIENT_WOLFBROGUNPLAYENDLESS_REFRESH_OFFSET UNITYSDK_OFFSET(0xF91DA40)
#define RPG_CLIENT_WOLFBROGUNPLAYENDLESS_GET_MAXMISSTARGETCOUNT_OFFSET UNITYSDK_OFFSET(0xF91DAE0)
#define RPG_CLIENT_WOLFBROGUNPLAYENDLESS_SET_MAXMISSTARGETCOUNT_OFFSET UNITYSDK_OFFSET(0xF91DAF0)
#define RPG_CLIENT_WOLFBROGUNPLAYENDLESS_GET_CURRENTTIMELINECOUNT_OFFSET UNITYSDK_OFFSET(0xF91DB00)
#define RPG_CLIENT_WOLFBROGUNPLAYENDLESS_SET_CURRENTTIMELINECOUNT_OFFSET UNITYSDK_OFFSET(0xF91DB10)
#define RPG_CLIENT_WOLFBROGUNPLAYENDLESS_GET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0xF91DB20)
#define RPG_CLIENT_WOLFBROGUNPLAYENDLESS_GET_ACCELTIMESCALEVALUE_OFFSET UNITYSDK_OFFSET(0xF91DB30)
#define RPG_CLIENT_WOLFBROGUNPLAYENDLESS_SET_ACCELTIMESCALEVALUE_OFFSET UNITYSDK_OFFSET(0xF91DB40)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayEndLess_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71891u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Puzzle_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MaxMissTargetCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentTimelineCount_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_AccelTimeScaleValue_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_beginAccelTimelineCount = 0x2Cu;
    static constexpr ::std::size_t kField_accelValue = 0x30u;
    static constexpr ::std::size_t kField_maxAccelValue = 0x34u;
    static constexpr ::std::size_t kField_timelinePool = 0x38u;
    static constexpr ::std::size_t kField_HMFGGHLIGCC = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF91DB50u;
    static constexpr ::std::uintptr_t kRva_get_Puzzle = 0xF91D570u;
    static constexpr int kSlot_get_Puzzle = 4;
    static constexpr ::std::uintptr_t kRva_set_Puzzle = 0xF91D580u;
    static constexpr int kSlot_set_Puzzle = 5;
    static constexpr ::std::uintptr_t kRva_CreateRoadMap = 0xF91D590u;
    static constexpr int kSlot_CreateRoadMap = 10;
    static constexpr ::std::uintptr_t kRva_GetRandomRoadMapConfig = 0xF91D620u;
    static constexpr ::std::uintptr_t kRva_Startup = 0xF91D8C0u;
    static constexpr int kSlot_Startup = 8;
    static constexpr ::std::uintptr_t kRva_OnFinishOnceTimeline = 0xF91D9E0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF91DA40u;
    static constexpr int kSlot_Refresh = 9;
    static constexpr ::std::uintptr_t kRva_get_MaxMissTargetCount = 0xF91DAE0u;
    static constexpr ::std::uintptr_t kRva_set_MaxMissTargetCount = 0xF91DAF0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTimelineCount = 0xF91DB00u;
    static constexpr ::std::uintptr_t kRva_set_CurrentTimelineCount = 0xF91DB10u;
    static constexpr ::std::uintptr_t kRva_get_TimeScale = 0xF91DB20u;
    static constexpr int kSlot_get_TimeScale = 7;
    static constexpr ::std::uintptr_t kRva_get_AccelTimeScaleValue = 0xF91DB30u;
    static constexpr int kSlot_get_AccelTimeScaleValue = 6;
    static constexpr ::std::uintptr_t kRva_set_AccelTimeScaleValue = 0xF91DB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayEndLess_TypeDefinitionIndex = 71891u;
#pragma pack(push, 1)
class WolfBroGunPlayEndLess : public ::UnityEngine::MonoBehaviour {
public:
    using EndLessTimelineConfig = ::RPG::Client::WolfBroGunPlayEndLess__EndLessTimelineConfig;
    ::RPG::Client::WolfBroGunPlayPuzzleBoard* m_Puzzle_k_u_BackingField; // 0x18
    ::System::Int32 m_MaxMissTargetCount_k_u_BackingField; // 0x20
    ::System::Int32 m_CurrentTimelineCount_k_u_BackingField; // 0x24
    ::System::Single m_AccelTimeScaleValue_k_u_BackingField; // 0x28
    ::System::Int32 beginAccelTimelineCount; // 0x2C
    ::System::Single accelValue; // 0x30
    ::System::Single maxAccelValue; // 0x34
    ::Il2CppArray<::RPG::Client::WolfBroGunPlayEndLess__EndLessTimelineConfig>* timelinePool; // 0x38
    ::System::Int32 HMFGGHLIGCC; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF91DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYENDLESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYENDLESS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Puzzle = ::RPG::Client::WolfBroGunPlayPuzzleBoard* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Puzzle { static constexpr ::std::uintptr_t rva = 0xF91D570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Puzzle"; using Fn = Fn_get_Puzzle; };
    ::RPG::Client::WolfBroGunPlayPuzzleBoard* get_Puzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYENDLESS_GET_PUZZLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WolfBroGunPlayPuzzleBoard* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYENDLESS_GET_PUZZLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::WolfBroGunPlayPuzzleBoard* CallVirtual_get_Puzzle() {
        return ::unitysdk::invoke_virtual<::RPG::Client::WolfBroGunPlayPuzzleBoard*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Puzzle = ::System::Void (*)(void*, ::RPG::Client::WolfBroGunPlayPuzzleBoard*, const ::MethodInfo*);
    struct Hook_set_Puzzle { static constexpr ::std::uintptr_t rva = 0xF91D580u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Puzzle"; using Fn = Fn_set_Puzzle; };
    ::System::Void set_Puzzle(::RPG::Client::WolfBroGunPlayPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYENDLESS_SET_PUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::WolfBroGunPlayPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYENDLESS_SET_PUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Puzzle(::RPG::Client::WolfBroGunPlayPuzzleBoard* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CreateRoadMap = ::FICJADOJGMF* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateRoadMap { static constexpr ::std::uintptr_t rva = 0xF91D590u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CreateRoadMap"; using Fn = Fn_CreateRoadMap; };
    ::FICJADOJGMF* CreateRoadMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYENDLESS_CREATEROADMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FICJADOJGMF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYENDLESS_CREATEROADMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FICJADOJGMF* CallVirtual_CreateRoadMap() {
        return ::unitysdk::invoke_virtual<::FICJADOJGMF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetRandomRoadMapConfig = ::RPG::Client::WolfBroGunPlayRoadMapConfig* (*)(void*, ::RPG::Client::WolfBroGunPlayRoadMapConfig*, const ::MethodInfo*);
    struct Hook_GetRandomRoadMapConfig { static constexpr ::std::uintptr_t rva = 0xF91D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomRoadMapConfig"; using Fn = Fn_GetRandomRoadMapConfig; };
    ::RPG::Client::WolfBroGunPlayRoadMapConfig* GetRandomRoadMapConfig(::RPG::Client::WolfBroGunPlayRoadMapConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYENDLESS_GETRANDOMROADMAPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WolfBroGunPlayRoadMapConfig* (*)(void*, ::RPG::Client::WolfBroGunPlayRoadMapConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYENDLESS_GETRANDOMROADMAPCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Startup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Startup { static constexpr ::std::uintptr_t rva = 0xF91D8C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Startup"; using Fn = Fn_Startup; };
    ::System::Void Startup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYENDLESS_STARTUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYENDLESS_STARTUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Startup() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnFinishOnceTimeline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFinishOnceTimeline { static constexpr ::std::uintptr_t rva = 0xF91D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFinishOnceTimeline"; using Fn = Fn_OnFinishOnceTimeline; };
    ::System::Void OnFinishOnceTimeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYENDLESS_ONFINISHONCETIMELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYENDLESS_ONFINISHONCETIMELINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::FICJADOJGMF*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF91DA40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::FICJADOJGMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYENDLESS_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FICJADOJGMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYENDLESS_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh(::FICJADOJGMF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_MaxMissTargetCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxMissTargetCount { static constexpr ::std::uintptr_t rva = 0xF91DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxMissTargetCount"; using Fn = Fn_get_MaxMissTargetCount; };
    ::System::Int32 get_MaxMissTargetCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYENDLESS_GET_MAXMISSTARGETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYENDLESS_GET_MAXMISSTARGETCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxMissTargetCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxMissTargetCount { static constexpr ::std::uintptr_t rva = 0xF91DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxMissTargetCount"; using Fn = Fn_set_MaxMissTargetCount; };
    ::System::Void set_MaxMissTargetCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYENDLESS_SET_MAXMISSTARGETCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYENDLESS_SET_MAXMISSTARGETCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentTimelineCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentTimelineCount { static constexpr ::std::uintptr_t rva = 0xF91DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTimelineCount"; using Fn = Fn_get_CurrentTimelineCount; };
    ::System::Int32 get_CurrentTimelineCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYENDLESS_GET_CURRENTTIMELINECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYENDLESS_GET_CURRENTTIMELINECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentTimelineCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentTimelineCount { static constexpr ::std::uintptr_t rva = 0xF91DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentTimelineCount"; using Fn = Fn_set_CurrentTimelineCount; };
    ::System::Void set_CurrentTimelineCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYENDLESS_SET_CURRENTTIMELINECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYENDLESS_SET_CURRENTTIMELINECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeScale { static constexpr ::std::uintptr_t rva = 0xF91DB20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_TimeScale"; using Fn = Fn_get_TimeScale; };
    ::System::Single get_TimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYENDLESS_GET_TIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYENDLESS_GET_TIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_TimeScale() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_AccelTimeScaleValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AccelTimeScaleValue { static constexpr ::std::uintptr_t rva = 0xF91DB30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AccelTimeScaleValue"; using Fn = Fn_get_AccelTimeScaleValue; };
    ::System::Single get_AccelTimeScaleValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYENDLESS_GET_ACCELTIMESCALEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYENDLESS_GET_ACCELTIMESCALEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_AccelTimeScaleValue() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_AccelTimeScaleValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AccelTimeScaleValue { static constexpr ::std::uintptr_t rva = 0xF91DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AccelTimeScaleValue"; using Fn = Fn_set_AccelTimeScaleValue; };
    ::System::Void set_AccelTimeScaleValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYENDLESS_SET_ACCELTIMESCALEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYENDLESS_SET_ACCELTIMESCALEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayEndLess) == 0x48, "WolfBroGunPlayEndLess size mismatch");
static_assert(offsetof(WolfBroGunPlayEndLess, m_Puzzle_k_u_BackingField) == 0x18, "WolfBroGunPlayEndLess.m_Puzzle_k_u_BackingField offset mismatch");
static_assert(offsetof(WolfBroGunPlayEndLess, m_MaxMissTargetCount_k_u_BackingField) == 0x20, "WolfBroGunPlayEndLess.m_MaxMissTargetCount_k_u_BackingField offset mismatch");
static_assert(offsetof(WolfBroGunPlayEndLess, m_CurrentTimelineCount_k_u_BackingField) == 0x24, "WolfBroGunPlayEndLess.m_CurrentTimelineCount_k_u_BackingField offset mismatch");
static_assert(offsetof(WolfBroGunPlayEndLess, m_AccelTimeScaleValue_k_u_BackingField) == 0x28, "WolfBroGunPlayEndLess.m_AccelTimeScaleValue_k_u_BackingField offset mismatch");
static_assert(offsetof(WolfBroGunPlayEndLess, beginAccelTimelineCount) == 0x2C, "WolfBroGunPlayEndLess.beginAccelTimelineCount offset mismatch");
static_assert(offsetof(WolfBroGunPlayEndLess, accelValue) == 0x30, "WolfBroGunPlayEndLess.accelValue offset mismatch");
static_assert(offsetof(WolfBroGunPlayEndLess, maxAccelValue) == 0x34, "WolfBroGunPlayEndLess.maxAccelValue offset mismatch");
static_assert(offsetof(WolfBroGunPlayEndLess, timelinePool) == 0x38, "WolfBroGunPlayEndLess.timelinePool offset mismatch");
static_assert(offsetof(WolfBroGunPlayEndLess, HMFGGHLIGCC) == 0x40, "WolfBroGunPlayEndLess.HMFGGHLIGCC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
