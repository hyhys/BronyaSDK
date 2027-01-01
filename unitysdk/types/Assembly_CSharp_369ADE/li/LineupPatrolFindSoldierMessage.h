#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_LINEUPPATROLFINDSOLDIERMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xFBCCD10)
#define RPG_GAMECORE_LINEUPPATROLFINDSOLDIERMESSAGE_EMPTY_OFFSET UNITYSDK_OFFSET(0xFBCCCD0)

namespace RPG::GameCore {
namespace offsets {
struct LineupPatrolFindSoldierMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54647u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OfficerTask = 0x10u;
    static constexpr ::std::size_t kField_Soldier = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBCCD10u;
    static constexpr ::std::uintptr_t kRva_Empty = 0xFBCCCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LineupPatrolFindSoldierMessage_TypeDefinitionIndex = 54647u;
#pragma pack(push, 1)
class LineupPatrolFindSoldierMessage : public ::Il2CppObject {
public:
    ::FCIHBKGHGJJ* OfficerTask; // 0x10
    ::RPG::GameCore::GameEntity* Soldier; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBCCD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPPATROLFINDSOLDIERMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPPATROLFINDSOLDIERMESSAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Empty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Empty { static constexpr ::std::uintptr_t rva = 0xFBCCCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Empty"; using Fn = Fn_Empty; };
    ::System::Void Empty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPPATROLFINDSOLDIERMESSAGE_EMPTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPPATROLFINDSOLDIERMESSAGE_EMPTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LineupPatrolFindSoldierMessage) == 0x20, "LineupPatrolFindSoldierMessage size mismatch");
static_assert(offsetof(LineupPatrolFindSoldierMessage, OfficerTask) == 0x10, "LineupPatrolFindSoldierMessage.OfficerTask offset mismatch");
static_assert(offsetof(LineupPatrolFindSoldierMessage, Soldier) == 0x18, "LineupPatrolFindSoldierMessage.Soldier offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
