#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROAD_CTOR_OFFSET UNITYSDK_OFFSET(0xF34E100)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROAD_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xF34DFA0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROAD_RESET_OFFSET UNITYSDK_OFFSET(0xF34E030)

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashGameRoad_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79435u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Track = 0x18u;
    static constexpr ::std::size_t kField_StartPointIndex = 0x20u;
    static constexpr ::std::size_t kField_EndPointIndex = 0x24u;
    static constexpr ::std::size_t kField_Links = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF34E100u;
    static constexpr ::std::uintptr_t kRva_get_Distance = 0xF34DFA0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF34E030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashGameRoad_TypeDefinitionIndex = 79435u;
#pragma pack(push, 1)
class MonoRoadRashGameRoad : public ::UnityEngine::MonoBehaviour {
public:
    using Link = ::RPG::Client::RoadRash::MonoRoadRashGameRoad__Link;
    ::RPG::Client::TrackExtensionMonoPlugin* Track; // 0x18
    ::System::UInt32 StartPointIndex; // 0x20
    ::System::UInt32 EndPointIndex; // 0x24
    ::Il2CppArray<::RPG::Client::RoadRash::MonoRoadRashGameRoad__Link>* Links; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF34E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Distance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Distance { static constexpr ::std::uintptr_t rva = 0xF34DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Distance"; using Fn = Fn_get_Distance; };
    ::System::Single get_Distance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROAD_GET_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROAD_GET_DISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF34E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROAD_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROAD_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashGameRoad) == 0x30, "MonoRoadRashGameRoad size mismatch");
static_assert(offsetof(MonoRoadRashGameRoad, Track) == 0x18, "MonoRoadRashGameRoad.Track offset mismatch");
static_assert(offsetof(MonoRoadRashGameRoad, StartPointIndex) == 0x20, "MonoRoadRashGameRoad.StartPointIndex offset mismatch");
static_assert(offsetof(MonoRoadRashGameRoad, EndPointIndex) == 0x24, "MonoRoadRashGameRoad.EndPointIndex offset mismatch");
static_assert(offsetof(MonoRoadRashGameRoad, Links) == 0x28, "MonoRoadRashGameRoad.Links offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
