#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoParkourItemObstacle.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMOBSTACLEMOVABLE_CTOR_OFFSET UNITYSDK_OFFSET(0xEE81A60)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMOBSTACLEMOVABLE_ONTRIGGERED_OFFSET UNITYSDK_OFFSET(0xEE81A00)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMOBSTACLEMOVABLE_GET_ITEMTYPE_OFFSET UNITYSDK_OFFSET(0xEE81A50)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourItemObstacleMovable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77536u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveSpeed = 0xC0u;
    static constexpr ::std::size_t kField_MoveStopWaitTime = 0xC4u;
    static constexpr ::std::size_t kField_RecoverWaitTime = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE81A60u;
    static constexpr ::std::uintptr_t kRva_OnTriggered = 0xEE81A00u;
    static constexpr int kSlot_OnTriggered = 4;
    static constexpr ::std::uintptr_t kRva_get_ItemType = 0xEE81A50u;
    static constexpr int kSlot_get_ItemType = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourItemObstacleMovable_TypeDefinitionIndex = 77536u;
#pragma pack(push, 1)
class MonoParkourItemObstacleMovable : public ::RPG::Client::ParkourGame::MonoParkourItemObstacle {
public:
    ::System::Single MoveSpeed; // 0xC0
    ::System::Single MoveStopWaitTime; // 0xC4
    ::System::Single RecoverWaitTime; // 0xC8
    ::std::uint8_t _tail_pad_0xCC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE81A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMOBSTACLEMOVABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMOBSTACLEMOVABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggered = ::System::Void (*)(void*, ::RPG::Client::ParkourGame::MonoParkourCharacter*, const ::MethodInfo*);
    struct Hook_OnTriggered { static constexpr ::std::uintptr_t rva = 0xEE81A00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnTriggered"; using Fn = Fn_OnTriggered; };
    ::System::Void OnTriggered(::RPG::Client::ParkourGame::MonoParkourCharacter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMOBSTACLEMOVABLE_ONTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourGame::MonoParkourCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMOBSTACLEMOVABLE_ONTRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTriggered(::RPG::Client::ParkourGame::MonoParkourCharacter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_ItemType = ::RPG::Client::ParkourGame::ItemType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemType { static constexpr ::std::uintptr_t rva = 0xEE81A50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ItemType"; using Fn = Fn_get_ItemType; };
    ::RPG::Client::ParkourGame::ItemType get_ItemType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMOBSTACLEMOVABLE_GET_ITEMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGame::ItemType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMOBSTACLEMOVABLE_GET_ITEMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ParkourGame::ItemType CallVirtual_get_ItemType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ParkourGame::ItemType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourItemObstacleMovable) == 0xD0, "MonoParkourItemObstacleMovable size mismatch");
static_assert(offsetof(MonoParkourItemObstacleMovable, MoveSpeed) == 0xC0, "MonoParkourItemObstacleMovable.MoveSpeed offset mismatch");
static_assert(offsetof(MonoParkourItemObstacleMovable, MoveStopWaitTime) == 0xC4, "MonoParkourItemObstacleMovable.MoveStopWaitTime offset mismatch");
static_assert(offsetof(MonoParkourItemObstacleMovable, RecoverWaitTime) == 0xC8, "MonoParkourItemObstacleMovable.RecoverWaitTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
