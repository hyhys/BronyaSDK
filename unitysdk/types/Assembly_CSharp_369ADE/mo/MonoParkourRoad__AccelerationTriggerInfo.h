#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoParkourRoad__TriggerInfo.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_ACCELERATIONTRIGGERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEE87E50)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourRoad__AccelerationTriggerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77551u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Priority = 0x10u;
    static constexpr ::std::size_t kField_AddEngineValue = 0x14u;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE87E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourRoad__AccelerationTriggerInfo_TypeDefinitionIndex = 77551u;
#pragma pack(push, 1)
class MonoParkourRoad__AccelerationTriggerInfo : public ::RPG::Client::ParkourGame::MonoParkourRoad__TriggerInfo {
public:
    ::System::Int32 Priority; // 0x10
    ::System::Int32 AddEngineValue; // 0x14
    ::System::Single Duration; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE87E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_ACCELERATIONTRIGGERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_ACCELERATIONTRIGGERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourRoad__AccelerationTriggerInfo) == 0x20, "MonoParkourRoad__AccelerationTriggerInfo size mismatch");
static_assert(offsetof(MonoParkourRoad__AccelerationTriggerInfo, Priority) == 0x10, "MonoParkourRoad__AccelerationTriggerInfo.Priority offset mismatch");
static_assert(offsetof(MonoParkourRoad__AccelerationTriggerInfo, AddEngineValue) == 0x14, "MonoParkourRoad__AccelerationTriggerInfo.AddEngineValue offset mismatch");
static_assert(offsetof(MonoParkourRoad__AccelerationTriggerInfo, Duration) == 0x18, "MonoParkourRoad__AccelerationTriggerInfo.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
