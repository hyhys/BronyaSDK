#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ti/TimelineControlGameWorld_LevelGroupAction.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define RPG_CLIENT_LITTLEGAME_TIMELINECONTROLGAMEWORLD_LEVELGROUPACTION_MOVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA27500)

namespace RPG::Client::LittleGame {
namespace offsets {
struct TimelineControlGameWorld_LevelGroupAction_Move_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44145u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_deltaMove = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA27500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineControlGameWorld_LevelGroupAction_Move_TypeDefinitionIndex = 44145u;
#pragma pack(push, 1)
class TimelineControlGameWorld_LevelGroupAction_Move : public ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroupAction {
public:
    ::UnityEngine::Vector3Int deltaMove; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA27500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_TIMELINECONTROLGAMEWORLD_LEVELGROUPACTION_MOVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_TIMELINECONTROLGAMEWORLD_LEVELGROUPACTION_MOVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineControlGameWorld_LevelGroupAction_Move) == 0x38, "TimelineControlGameWorld_LevelGroupAction_Move size mismatch");
static_assert(offsetof(TimelineControlGameWorld_LevelGroupAction_Move, deltaMove) == 0x28, "TimelineControlGameWorld_LevelGroupAction_Move.deltaMove offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
