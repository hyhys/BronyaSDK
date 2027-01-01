#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoParkourItem.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMOBSTACLE_CTOR_OFFSET UNITYSDK_OFFSET(0xEE819F0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMOBSTACLE_ONTRIGGERED_OFFSET UNITYSDK_OFFSET(0xEE81960)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMOBSTACLE_GET_ITEMTYPE_OFFSET UNITYSDK_OFFSET(0xEE819E0)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourItemObstacle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77535u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DecelPriority = 0xA8u;
    static constexpr ::std::size_t kField_DecelLevel = 0xACu;
    static constexpr ::std::size_t kField_DecelDuration = 0xB0u;
    static constexpr ::std::size_t kField_DelSpeedValue = 0xB4u;
    static constexpr ::std::size_t kField_HitAnimState = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE819F0u;
    static constexpr ::std::uintptr_t kRva_OnTriggered = 0xEE81960u;
    static constexpr int kSlot_OnTriggered = 4;
    static constexpr ::std::uintptr_t kRva_get_ItemType = 0xEE819E0u;
    static constexpr int kSlot_get_ItemType = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourItemObstacle_TypeDefinitionIndex = 77535u;
#pragma pack(push, 1)
class MonoParkourItemObstacle : public ::RPG::Client::ParkourGame::MonoParkourItem {
public:
    ::System::Int32 DecelPriority; // 0xA8
    ::System::Int32 DecelLevel; // 0xAC
    ::System::Single DecelDuration; // 0xB0
    ::System::Single DelSpeedValue; // 0xB4
    ::System::String* HitAnimState; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE819F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMOBSTACLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMOBSTACLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggered = ::System::Void (*)(void*, ::RPG::Client::ParkourGame::MonoParkourCharacter*, const ::MethodInfo*);
    struct Hook_OnTriggered { static constexpr ::std::uintptr_t rva = 0xEE81960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnTriggered"; using Fn = Fn_OnTriggered; };
    ::System::Void OnTriggered(::RPG::Client::ParkourGame::MonoParkourCharacter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMOBSTACLE_ONTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourGame::MonoParkourCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMOBSTACLE_ONTRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTriggered(::RPG::Client::ParkourGame::MonoParkourCharacter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_ItemType = ::RPG::Client::ParkourGame::ItemType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemType { static constexpr ::std::uintptr_t rva = 0xEE819E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ItemType"; using Fn = Fn_get_ItemType; };
    ::RPG::Client::ParkourGame::ItemType get_ItemType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMOBSTACLE_GET_ITEMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGame::ItemType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMOBSTACLE_GET_ITEMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ParkourGame::ItemType CallVirtual_get_ItemType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ParkourGame::ItemType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourItemObstacle) == 0xC0, "MonoParkourItemObstacle size mismatch");
static_assert(offsetof(MonoParkourItemObstacle, DecelPriority) == 0xA8, "MonoParkourItemObstacle.DecelPriority offset mismatch");
static_assert(offsetof(MonoParkourItemObstacle, DecelLevel) == 0xAC, "MonoParkourItemObstacle.DecelLevel offset mismatch");
static_assert(offsetof(MonoParkourItemObstacle, DecelDuration) == 0xB0, "MonoParkourItemObstacle.DecelDuration offset mismatch");
static_assert(offsetof(MonoParkourItemObstacle, DelSpeedValue) == 0xB4, "MonoParkourItemObstacle.DelSpeedValue offset mismatch");
static_assert(offsetof(MonoParkourItemObstacle, HitAnimState) == 0xB8, "MonoParkourItemObstacle.HitAnimState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
