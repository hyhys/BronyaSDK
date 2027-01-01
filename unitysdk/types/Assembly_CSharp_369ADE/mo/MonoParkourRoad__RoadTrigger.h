#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_ROADTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEE87EB0)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourRoad__RoadTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77549u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoadRangeIndex = 0x10u;
    static constexpr ::std::size_t kField_CurveStartDistance = 0x18u;
    static constexpr ::std::size_t kField_CurveEndDistance = 0x1Cu;
    static constexpr ::std::size_t kField_Height = 0x20u;
    static constexpr ::std::size_t kField_Trigger = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE87EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourRoad__RoadTrigger_TypeDefinitionIndex = 77549u;
#pragma pack(push, 1)
class MonoParkourRoad__RoadTrigger : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2Int RoadRangeIndex; // 0x10
    ::System::Single CurveStartDistance; // 0x18
    ::System::Single CurveEndDistance; // 0x1C
    ::System::Single Height; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::ParkourGame::MonoParkourRoad__TriggerInfo* Trigger; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE87EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_ROADTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_ROADTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourRoad__RoadTrigger) == 0x30, "MonoParkourRoad__RoadTrigger size mismatch");
static_assert(offsetof(MonoParkourRoad__RoadTrigger, RoadRangeIndex) == 0x10, "MonoParkourRoad__RoadTrigger.RoadRangeIndex offset mismatch");
static_assert(offsetof(MonoParkourRoad__RoadTrigger, CurveStartDistance) == 0x18, "MonoParkourRoad__RoadTrigger.CurveStartDistance offset mismatch");
static_assert(offsetof(MonoParkourRoad__RoadTrigger, CurveEndDistance) == 0x1C, "MonoParkourRoad__RoadTrigger.CurveEndDistance offset mismatch");
static_assert(offsetof(MonoParkourRoad__RoadTrigger, Height) == 0x20, "MonoParkourRoad__RoadTrigger.Height offset mismatch");
static_assert(offsetof(MonoParkourRoad__RoadTrigger, Trigger) == 0x28, "MonoParkourRoad__RoadTrigger.Trigger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
