#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xF3506F0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESETTINGS_COLLECTALLREFASSETPATH_OFFSET UNITYSDK_OFFSET(0xF34F580)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESETTINGS_DANOANIAGNA_OFFSET UNITYSDK_OFFSET(0xF34F610)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESETTINGS_DANOANIAGNA_OFFSET_2 UNITYSDK_OFFSET(0xF34F6A0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESETTINGS_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xF34FC50)

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashGameSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79442u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Configure = 0x18u;
    static constexpr ::std::size_t kField_CinematicCameraRoot = 0x20u;
    static constexpr ::std::size_t kField_Cars = 0x28u;
    static constexpr ::std::size_t kField_PlayerCarIndex = 0x30u;
    static constexpr ::std::size_t kField_RoadHalfWidth = 0x34u;
    static constexpr ::std::size_t kField_Roads = 0x38u;
    static constexpr ::std::size_t kField_StartPoints = 0x40u;
    static constexpr ::std::size_t kField_RoadEvents = 0x48u;
    static constexpr ::std::size_t kField_AccelerationRings = 0x50u;
    static constexpr ::std::size_t kField_RoadObstacles = 0x58u;
    static constexpr ::std::size_t kField_Boundary = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3506F0u;
    static constexpr ::std::uintptr_t kRva_CollectAllRefAssetPath = 0xF34F580u;
    static constexpr int kSlot_CollectAllRefAssetPath = 4;
    static constexpr ::std::uintptr_t kRva_DANOANIAGNA = 0xF34F610u;
    static constexpr ::std::uintptr_t kRva_DANOANIAGNA_2 = 0xF34F6A0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xF34FC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashGameSettings_TypeDefinitionIndex = 79442u;
#pragma pack(push, 1)
class MonoRoadRashGameSettings : public ::UnityEngine::MonoBehaviour {
public:
    using RoadEventInfo = ::RPG::Client::RoadRash::MonoRoadRashGameSettings__RoadEventInfo;
    using AccelerationRingInfo = ::RPG::Client::RoadRash::MonoRoadRashGameSettings__AccelerationRingInfo;
    using RoadObstacleInfo = ::RPG::Client::RoadRash::MonoRoadRashGameSettings__RoadObstacleInfo;
    using CarInfo = ::RPG::Client::RoadRash::MonoRoadRashGameSettings__CarInfo;
    using StartPointInfo = ::RPG::Client::RoadRash::MonoRoadRashGameSettings__StartPointInfo;
    using m_CollectAllRefAssetPath_d_u_11 = ::RPG::Client::RoadRash::MonoRoadRashGameSettings__m_CollectAllRefAssetPath_d_u_11;
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure* Configure; // 0x18
    ::UnityEngine::Transform* CinematicCameraRoot; // 0x20
    ::Il2CppArray<::RPG::Client::RoadRash::MonoRoadRashGameSettings__CarInfo>* Cars; // 0x28
    ::System::UInt32 PlayerCarIndex; // 0x30
    ::System::Single RoadHalfWidth; // 0x34
    ::Il2CppArray<::RPG::Client::RoadRash::MonoRoadRashGameRoad*>* Roads; // 0x38
    ::Il2CppArray<::RPG::Client::RoadRash::MonoRoadRashGameSettings__StartPointInfo>* StartPoints; // 0x40
    ::Il2CppArray<::RPG::Client::RoadRash::MonoRoadRashGameSettings__RoadEventInfo>* RoadEvents; // 0x48
    ::Il2CppArray<::RPG::Client::RoadRash::MonoRoadRashGameSettings__AccelerationRingInfo>* AccelerationRings; // 0x50
    ::Il2CppArray<::RPG::Client::RoadRash::MonoRoadRashGameSettings__RoadObstacleInfo>* RoadObstacles; // 0x58
    ::UnityEngine::Bounds Boundary; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3506F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectAllRefAssetPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CollectAllRefAssetPath { static constexpr ::std::uintptr_t rva = 0xF34F580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CollectAllRefAssetPath"; using Fn = Fn_CollectAllRefAssetPath; };
    ::Il2CppObject* CollectAllRefAssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESETTINGS_COLLECTALLREFASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESETTINGS_COLLECTALLREFASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CollectAllRefAssetPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DANOANIAGNA = ::System::Boolean (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameRoad*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_DANOANIAGNA { static constexpr ::std::uintptr_t rva = 0xF34F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DANOANIAGNA"; using Fn = Fn_DANOANIAGNA; };
    ::System::Boolean DANOANIAGNA(::RPG::Client::RoadRash::MonoRoadRashGameRoad* a1, ::System::Single a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Quaternion* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESETTINGS_DANOANIAGNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameRoad*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESETTINGS_DANOANIAGNA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DANOANIAGNA_2 = ::System::Boolean (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameRoad*, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_DANOANIAGNA_2 { static constexpr ::std::uintptr_t rva = 0xF34F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DANOANIAGNA"; using Fn = Fn_DANOANIAGNA_2; };
    ::System::Boolean DANOANIAGNA_2(::RPG::Client::RoadRash::MonoRoadRashGameRoad* a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Vector3* a4, ::UnityEngine::Quaternion* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESETTINGS_DANOANIAGNA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameRoad*, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESETTINGS_DANOANIAGNA_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xF34FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESETTINGS_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESETTINGS_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashGameSettings) == 0x78, "MonoRoadRashGameSettings size mismatch");
static_assert(offsetof(MonoRoadRashGameSettings, Configure) == 0x18, "MonoRoadRashGameSettings.Configure offset mismatch");
static_assert(offsetof(MonoRoadRashGameSettings, CinematicCameraRoot) == 0x20, "MonoRoadRashGameSettings.CinematicCameraRoot offset mismatch");
static_assert(offsetof(MonoRoadRashGameSettings, Cars) == 0x28, "MonoRoadRashGameSettings.Cars offset mismatch");
static_assert(offsetof(MonoRoadRashGameSettings, PlayerCarIndex) == 0x30, "MonoRoadRashGameSettings.PlayerCarIndex offset mismatch");
static_assert(offsetof(MonoRoadRashGameSettings, RoadHalfWidth) == 0x34, "MonoRoadRashGameSettings.RoadHalfWidth offset mismatch");
static_assert(offsetof(MonoRoadRashGameSettings, Roads) == 0x38, "MonoRoadRashGameSettings.Roads offset mismatch");
static_assert(offsetof(MonoRoadRashGameSettings, StartPoints) == 0x40, "MonoRoadRashGameSettings.StartPoints offset mismatch");
static_assert(offsetof(MonoRoadRashGameSettings, RoadEvents) == 0x48, "MonoRoadRashGameSettings.RoadEvents offset mismatch");
static_assert(offsetof(MonoRoadRashGameSettings, AccelerationRings) == 0x50, "MonoRoadRashGameSettings.AccelerationRings offset mismatch");
static_assert(offsetof(MonoRoadRashGameSettings, RoadObstacles) == 0x58, "MonoRoadRashGameSettings.RoadObstacles offset mismatch");
static_assert(offsetof(MonoRoadRashGameSettings, Boundary) == 0x60, "MonoRoadRashGameSettings.Boundary offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
