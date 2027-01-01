#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueAdventureGameplayType.h"

#define RPG_GAMECORE_ROGUEDLCADVENTUREROOMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAA4950)
#define RPG_GAMECORE_ROGUEDLCADVENTUREROOMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAA47E0)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCAdventureRoomRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15303u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamGroupID = 0x10u;
    static constexpr ::std::size_t kField_RoomID = 0x14u;
    static constexpr ::std::size_t kField_AdventureType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAA4950u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAA47E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCAdventureRoomRow_TypeDefinitionIndex = 15303u;
#pragma pack(push, 1)
class RogueDLCAdventureRoomRow : public ::Il2CppObject {
public:
    ::System::UInt32 ParamGroupID; // 0x10
    ::System::UInt32 RoomID; // 0x14
    ::RPG::GameCore::RogueAdventureGameplayType AdventureType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAA4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCADVENTUREROOMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCADVENTUREROOMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCAdventureRoomRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAA47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCAdventureRoomRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCADVENTUREROOMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCAdventureRoomRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCADVENTUREROOMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCAdventureRoomRow) == 0x20, "RogueDLCAdventureRoomRow size mismatch");
static_assert(offsetof(RogueDLCAdventureRoomRow, ParamGroupID) == 0x10, "RogueDLCAdventureRoomRow.ParamGroupID offset mismatch");
static_assert(offsetof(RogueDLCAdventureRoomRow, RoomID) == 0x14, "RogueDLCAdventureRoomRow.RoomID offset mismatch");
static_assert(offsetof(RogueDLCAdventureRoomRow, AdventureType) == 0x18, "RogueDLCAdventureRoomRow.AdventureType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
