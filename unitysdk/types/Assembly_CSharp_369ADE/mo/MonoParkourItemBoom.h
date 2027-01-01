#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoParkourItem.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMBOOM_CTOR_OFFSET UNITYSDK_OFFSET(0xEE81930)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMBOOM_ONTRIGGERED_OFFSET UNITYSDK_OFFSET(0xEE818A0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMBOOM_GET_ITEMTYPE_OFFSET UNITYSDK_OFFSET(0xEE81920)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourItemBoom_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77534u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DecelPriority = 0xA8u;
    static constexpr ::std::size_t kField_DecelLevel = 0xACu;
    static constexpr ::std::size_t kField_DecelDuration = 0xB0u;
    static constexpr ::std::size_t kField_DelSpeedValue = 0xB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE81930u;
    static constexpr ::std::uintptr_t kRva_OnTriggered = 0xEE818A0u;
    static constexpr int kSlot_OnTriggered = 4;
    static constexpr ::std::uintptr_t kRva_get_ItemType = 0xEE81920u;
    static constexpr int kSlot_get_ItemType = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourItemBoom_TypeDefinitionIndex = 77534u;
#pragma pack(push, 1)
class MonoParkourItemBoom : public ::RPG::Client::ParkourGame::MonoParkourItem {
public:
    ::System::Int32 DecelPriority; // 0xA8
    ::System::Int32 DecelLevel; // 0xAC
    ::System::Single DecelDuration; // 0xB0
    ::System::Single DelSpeedValue; // 0xB4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE81930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMBOOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMBOOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggered = ::System::Void (*)(void*, ::RPG::Client::ParkourGame::MonoParkourCharacter*, const ::MethodInfo*);
    struct Hook_OnTriggered { static constexpr ::std::uintptr_t rva = 0xEE818A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnTriggered"; using Fn = Fn_OnTriggered; };
    ::System::Void OnTriggered(::RPG::Client::ParkourGame::MonoParkourCharacter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMBOOM_ONTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourGame::MonoParkourCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMBOOM_ONTRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTriggered(::RPG::Client::ParkourGame::MonoParkourCharacter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_ItemType = ::RPG::Client::ParkourGame::ItemType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemType { static constexpr ::std::uintptr_t rva = 0xEE81920u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ItemType"; using Fn = Fn_get_ItemType; };
    ::RPG::Client::ParkourGame::ItemType get_ItemType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMBOOM_GET_ITEMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGame::ItemType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURITEMBOOM_GET_ITEMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ParkourGame::ItemType CallVirtual_get_ItemType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ParkourGame::ItemType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourItemBoom) == 0xB8, "MonoParkourItemBoom size mismatch");
static_assert(offsetof(MonoParkourItemBoom, DecelPriority) == 0xA8, "MonoParkourItemBoom.DecelPriority offset mismatch");
static_assert(offsetof(MonoParkourItemBoom, DecelLevel) == 0xAC, "MonoParkourItemBoom.DecelLevel offset mismatch");
static_assert(offsetof(MonoParkourItemBoom, DecelDuration) == 0xB0, "MonoParkourItemBoom.DecelDuration offset mismatch");
static_assert(offsetof(MonoParkourItemBoom, DelSpeedValue) == 0xB4, "MonoParkourItemBoom.DelSpeedValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
