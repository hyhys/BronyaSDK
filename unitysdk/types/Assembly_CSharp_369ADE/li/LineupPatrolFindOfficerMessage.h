#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_LINEUPPATROLFINDOFFICERMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xFBCCCC0)
#define RPG_GAMECORE_LINEUPPATROLFINDOFFICERMESSAGE_EMPTY_OFFSET UNITYSDK_OFFSET(0xFBCCC80)

namespace RPG::GameCore {
namespace offsets {
struct LineupPatrolFindOfficerMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54648u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SoldierTask = 0x10u;
    static constexpr ::std::size_t kField_Soldier = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_GroupID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBCCCC0u;
    static constexpr ::std::uintptr_t kRva_Empty = 0xFBCCC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LineupPatrolFindOfficerMessage_TypeDefinitionIndex = 54648u;
#pragma pack(push, 1)
class LineupPatrolFindOfficerMessage : public ::Il2CppObject {
public:
    ::MKENMOHJNCP* SoldierTask; // 0x10
    ::RPG::GameCore::GameEntity* Soldier; // 0x18
    ::System::UInt32 ID; // 0x20
    ::System::UInt32 GroupID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBCCCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPPATROLFINDOFFICERMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPPATROLFINDOFFICERMESSAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Empty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Empty { static constexpr ::std::uintptr_t rva = 0xFBCCC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Empty"; using Fn = Fn_Empty; };
    ::System::Void Empty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPPATROLFINDOFFICERMESSAGE_EMPTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPPATROLFINDOFFICERMESSAGE_EMPTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LineupPatrolFindOfficerMessage) == 0x28, "LineupPatrolFindOfficerMessage size mismatch");
static_assert(offsetof(LineupPatrolFindOfficerMessage, SoldierTask) == 0x10, "LineupPatrolFindOfficerMessage.SoldierTask offset mismatch");
static_assert(offsetof(LineupPatrolFindOfficerMessage, Soldier) == 0x18, "LineupPatrolFindOfficerMessage.Soldier offset mismatch");
static_assert(offsetof(LineupPatrolFindOfficerMessage, ID) == 0x20, "LineupPatrolFindOfficerMessage.ID offset mismatch");
static_assert(offsetof(LineupPatrolFindOfficerMessage, GroupID) == 0x24, "LineupPatrolFindOfficerMessage.GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
