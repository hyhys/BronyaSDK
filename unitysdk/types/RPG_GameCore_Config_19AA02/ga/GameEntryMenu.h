#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlaneType.h"

#define RPG_GAMECORE_GAMEENTRYMENU_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7B13A0)
#define RPG_GAMECORE_GAMEENTRYMENU_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7A01C0)

namespace RPG::GameCore {
namespace offsets {
struct GameEntryMenu_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17057u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MapID = 0x10u;
    static constexpr ::std::size_t kField_ButtonIndex = 0x14u;
    static constexpr ::std::size_t kField_PlaneID = 0x18u;
    static constexpr ::std::size_t kField_FloorID = 0x1Cu;
    static constexpr ::std::size_t kField_PlaneType = 0x20u;
    static constexpr ::std::size_t kField_CharacterIDList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7B13A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7A01C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameEntryMenu_TypeDefinitionIndex = 17057u;
#pragma pack(push, 1)
class GameEntryMenu : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 MapID; // 0x10
    ::System::UInt32 ButtonIndex; // 0x14
    ::System::UInt32 PlaneID; // 0x18
    ::System::UInt32 FloorID; // 0x1C
    ::RPG::GameCore::PlaneType PlaneType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::System::UInt32>* CharacterIDList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7B13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTRYMENU_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTRYMENU_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameEntryMenu**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7A01C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GameEntryMenu** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTRYMENU_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameEntryMenu**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTRYMENU_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameEntryMenu) == 0x30, "GameEntryMenu size mismatch");
static_assert(offsetof(GameEntryMenu, MapID) == 0x10, "GameEntryMenu.MapID offset mismatch");
static_assert(offsetof(GameEntryMenu, ButtonIndex) == 0x14, "GameEntryMenu.ButtonIndex offset mismatch");
static_assert(offsetof(GameEntryMenu, PlaneID) == 0x18, "GameEntryMenu.PlaneID offset mismatch");
static_assert(offsetof(GameEntryMenu, FloorID) == 0x1C, "GameEntryMenu.FloorID offset mismatch");
static_assert(offsetof(GameEntryMenu, PlaneType) == 0x20, "GameEntryMenu.PlaneType offset mismatch");
static_assert(offsetof(GameEntryMenu, CharacterIDList) == 0x28, "GameEntryMenu.CharacterIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
