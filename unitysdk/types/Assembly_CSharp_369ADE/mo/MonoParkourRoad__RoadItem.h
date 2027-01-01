#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_ROADITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEE87EA0)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourRoad__RoadItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77548u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoadRangeIndex = 0x10u;
    static constexpr ::std::size_t kField_CurveDistance = 0x18u;
    static constexpr ::std::size_t kField_Height = 0x1Cu;
    static constexpr ::std::size_t kField_Item = 0x20u;
    static constexpr ::std::size_t kField_Reverse = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE87EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourRoad__RoadItem_TypeDefinitionIndex = 77548u;
#pragma pack(push, 1)
class MonoParkourRoad__RoadItem : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2Int RoadRangeIndex; // 0x10
    ::System::Single CurveDistance; // 0x18
    ::System::Single Height; // 0x1C
    ::RPG::Client::ParkourGame::MonoParkourItem* Item; // 0x20
    ::System::Boolean Reverse; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE87EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_ROADITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_ROADITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourRoad__RoadItem) == 0x30, "MonoParkourRoad__RoadItem size mismatch");
static_assert(offsetof(MonoParkourRoad__RoadItem, RoadRangeIndex) == 0x10, "MonoParkourRoad__RoadItem.RoadRangeIndex offset mismatch");
static_assert(offsetof(MonoParkourRoad__RoadItem, CurveDistance) == 0x18, "MonoParkourRoad__RoadItem.CurveDistance offset mismatch");
static_assert(offsetof(MonoParkourRoad__RoadItem, Height) == 0x1C, "MonoParkourRoad__RoadItem.Height offset mismatch");
static_assert(offsetof(MonoParkourRoad__RoadItem, Item) == 0x20, "MonoParkourRoad__RoadItem.Item offset mismatch");
static_assert(offsetof(MonoParkourRoad__RoadItem, Reverse) == 0x28, "MonoParkourRoad__RoadItem.Reverse offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
