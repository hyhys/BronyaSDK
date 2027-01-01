#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_CTOR_OFFSET UNITYSDK_OFFSET(0xEB04DC0)
#define RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_INIT_OFFSET UNITYSDK_OFFSET(0xEB03A90)
#define RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_INIT_OFFSET_2 UNITYSDK_OFFSET(0xEB03C50)
#define RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_GET_EXECUTEFORMISSIONREFRESHED_OFFSET UNITYSDK_OFFSET(0xEB03BA0)
#define RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_GET_EXECUTEFORASSISTWAYPOINTREFRESHED_OFFSET UNITYSDK_OFFSET(0xEB03CB0)
#define RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_EXECUTEFORMISSIONREFRESHEDIMPL_OFFSET UNITYSDK_OFFSET(0xEB049A0)
#define RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_EXECUTEFORASSISTWAYPOINTREFRESHEDIMPL_OFFSET UNITYSDK_OFFSET(0xEB04C50)
#define RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_CLEAR_OFFSET UNITYSDK_OFFSET(0xEB04D50)

namespace RPG::Client {
namespace offsets {
struct MiniMapManager__PropDeferLoadCallbackClosure_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63196u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__context = 0x10u;
    static constexpr ::std::size_t kField__execute2Callback = 0x18u;
    static constexpr ::std::size_t kField__executeCallback = 0x20u;
    static constexpr ::std::size_t kField_subMission = 0x28u;
    static constexpr ::std::size_t kField_fWayPointShowRangeMax = 0x30u;
    static constexpr ::std::size_t kField_fWayPointShowRangeMin = 0x34u;
    static constexpr ::std::size_t kField_circleColor = 0x38u;
    static constexpr ::std::size_t kField_bIsTrackingMission = 0x48u;
    static constexpr ::std::size_t kField_fShowRangeRadius = 0x4Cu;
    static constexpr ::std::size_t kField_nIconID = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB04DC0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEB03A90u;
    static constexpr ::std::uintptr_t kRva_Init_2 = 0xEB03C50u;
    static constexpr ::std::uintptr_t kRva_get_ExecuteForMissionRefreshed = 0xEB03BA0u;
    static constexpr ::std::uintptr_t kRva_get_ExecuteForAssistWaypointRefreshed = 0xEB03CB0u;
    static constexpr ::std::uintptr_t kRva_ExecuteForMissionRefreshedImpl = 0xEB049A0u;
    static constexpr ::std::uintptr_t kRva_ExecuteForAssistWaypointRefreshedImpl = 0xEB04C50u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEB04D50u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiniMapManager__PropDeferLoadCallbackClosure_TypeDefinitionIndex = 63196u;
#pragma pack(push, 1)
class MiniMapManager__PropDeferLoadCallbackClosure : public ::Il2CppObject {
public:
    ::RPG::Client::MiniMapManager* _context; // 0x10
    ::Il2CppObject* _execute2Callback; // 0x18
    ::Il2CppObject* _executeCallback; // 0x20
    ::RPG::Client::SubMissionData* subMission; // 0x28
    ::System::Single fWayPointShowRangeMax; // 0x30
    ::System::Single fWayPointShowRangeMin; // 0x34
    ::UnityEngine::Color circleColor; // 0x38
    ::System::Boolean bIsTrackingMission; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single fShowRangeRadius; // 0x4C
    ::System::UInt32 nIconID; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB04DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::MiniMapManager*, ::System::UInt32, ::System::Boolean, ::System::Single, ::RPG::Client::SubMissionData*, ::System::Single, ::System::Single, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEB03A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::MiniMapManager* a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Single a4, ::RPG::Client::SubMissionData* a5, ::System::Single a6, ::System::Single a7, ::UnityEngine::Color a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MiniMapManager*, ::System::UInt32, ::System::Boolean, ::System::Single, ::RPG::Client::SubMissionData*, ::System::Single, ::System::Single, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Init_2 = ::System::Void (*)(void*, ::RPG::Client::MiniMapManager*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init_2 { static constexpr ::std::uintptr_t rva = 0xEB03C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init_2; };
    ::System::Void Init_2(::RPG::Client::MiniMapManager* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_INIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MiniMapManager*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_INIT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ExecuteForMissionRefreshed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExecuteForMissionRefreshed { static constexpr ::std::uintptr_t rva = 0xEB03BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExecuteForMissionRefreshed"; using Fn = Fn_get_ExecuteForMissionRefreshed; };
    ::Il2CppObject* get_ExecuteForMissionRefreshed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_GET_EXECUTEFORMISSIONREFRESHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_GET_EXECUTEFORMISSIONREFRESHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExecuteForAssistWaypointRefreshed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExecuteForAssistWaypointRefreshed { static constexpr ::std::uintptr_t rva = 0xEB03CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExecuteForAssistWaypointRefreshed"; using Fn = Fn_get_ExecuteForAssistWaypointRefreshed; };
    ::Il2CppObject* get_ExecuteForAssistWaypointRefreshed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_GET_EXECUTEFORASSISTWAYPOINTREFRESHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_GET_EXECUTEFORASSISTWAYPOINTREFRESHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ExecuteForMissionRefreshedImpl = ::System::Void (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*);
    struct Hook_ExecuteForMissionRefreshedImpl { static constexpr ::std::uintptr_t rva = 0xEB049A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteForMissionRefreshedImpl"; using Fn = Fn_ExecuteForMissionRefreshedImpl; };
    ::System::Void ExecuteForMissionRefreshedImpl(::RPG::Client::MapProp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_EXECUTEFORMISSIONREFRESHEDIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_EXECUTEFORMISSIONREFRESHEDIMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExecuteForAssistWaypointRefreshedImpl = ::System::Void (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*);
    struct Hook_ExecuteForAssistWaypointRefreshedImpl { static constexpr ::std::uintptr_t rva = 0xEB04C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteForAssistWaypointRefreshedImpl"; using Fn = Fn_ExecuteForAssistWaypointRefreshedImpl; };
    ::System::Void ExecuteForAssistWaypointRefreshedImpl(::RPG::Client::MapProp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_EXECUTEFORASSISTWAYPOINTREFRESHEDIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_EXECUTEFORASSISTWAYPOINTREFRESHEDIMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEB04D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_PROPDEFERLOADCALLBACKCLOSURE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiniMapManager__PropDeferLoadCallbackClosure) == 0x58, "MiniMapManager__PropDeferLoadCallbackClosure size mismatch");
static_assert(offsetof(MiniMapManager__PropDeferLoadCallbackClosure, _context) == 0x10, "MiniMapManager__PropDeferLoadCallbackClosure._context offset mismatch");
static_assert(offsetof(MiniMapManager__PropDeferLoadCallbackClosure, _execute2Callback) == 0x18, "MiniMapManager__PropDeferLoadCallbackClosure._execute2Callback offset mismatch");
static_assert(offsetof(MiniMapManager__PropDeferLoadCallbackClosure, _executeCallback) == 0x20, "MiniMapManager__PropDeferLoadCallbackClosure._executeCallback offset mismatch");
static_assert(offsetof(MiniMapManager__PropDeferLoadCallbackClosure, subMission) == 0x28, "MiniMapManager__PropDeferLoadCallbackClosure.subMission offset mismatch");
static_assert(offsetof(MiniMapManager__PropDeferLoadCallbackClosure, fWayPointShowRangeMax) == 0x30, "MiniMapManager__PropDeferLoadCallbackClosure.fWayPointShowRangeMax offset mismatch");
static_assert(offsetof(MiniMapManager__PropDeferLoadCallbackClosure, fWayPointShowRangeMin) == 0x34, "MiniMapManager__PropDeferLoadCallbackClosure.fWayPointShowRangeMin offset mismatch");
static_assert(offsetof(MiniMapManager__PropDeferLoadCallbackClosure, circleColor) == 0x38, "MiniMapManager__PropDeferLoadCallbackClosure.circleColor offset mismatch");
static_assert(offsetof(MiniMapManager__PropDeferLoadCallbackClosure, bIsTrackingMission) == 0x48, "MiniMapManager__PropDeferLoadCallbackClosure.bIsTrackingMission offset mismatch");
static_assert(offsetof(MiniMapManager__PropDeferLoadCallbackClosure, fShowRangeRadius) == 0x4C, "MiniMapManager__PropDeferLoadCallbackClosure.fShowRangeRadius offset mismatch");
static_assert(offsetof(MiniMapManager__PropDeferLoadCallbackClosure, nIconID) == 0x50, "MiniMapManager__PropDeferLoadCallbackClosure.nIconID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
