#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueAdventureGameplayType.h"

#define RPG_GAMECORE_ROGUEADVENTUREROOMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA94610)
#define RPG_GAMECORE_ROGUEADVENTUREROOMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA944A0)

namespace RPG::GameCore {
namespace offsets {
struct RogueAdventureRoomRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15235u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamGroupID = 0x10u;
    static constexpr ::std::size_t kField_RoomID = 0x14u;
    static constexpr ::std::size_t kField_AdventureType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA94610u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA944A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueAdventureRoomRow_TypeDefinitionIndex = 15235u;
#pragma pack(push, 1)
class RogueAdventureRoomRow : public ::Il2CppObject {
public:
    ::System::UInt32 ParamGroupID; // 0x10
    ::System::UInt32 RoomID; // 0x14
    ::RPG::GameCore::RogueAdventureGameplayType AdventureType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA94610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEADVENTUREROOMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEADVENTUREROOMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAdventureRoomRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA944A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueAdventureRoomRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEADVENTUREROOMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAdventureRoomRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEADVENTUREROOMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueAdventureRoomRow) == 0x20, "RogueAdventureRoomRow size mismatch");
static_assert(offsetof(RogueAdventureRoomRow, ParamGroupID) == 0x10, "RogueAdventureRoomRow.ParamGroupID offset mismatch");
static_assert(offsetof(RogueAdventureRoomRow, RoomID) == 0x14, "RogueAdventureRoomRow.RoomID offset mismatch");
static_assert(offsetof(RogueAdventureRoomRow, AdventureType) == 0x18, "RogueAdventureRoomRow.AdventureType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
