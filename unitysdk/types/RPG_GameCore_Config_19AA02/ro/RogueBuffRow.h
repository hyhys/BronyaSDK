#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueBuffAeonType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueBuffCategory.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEBUFFROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA9DBA0)
#define RPG_GAMECORE_ROGUEBUFFROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA9D220)

namespace RPG::GameCore {
namespace offsets {
struct RogueBuffRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15255u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExtraEffectIDList = 0x10u;
    static constexpr ::std::size_t kField_UnlockIDList = 0x18u;
    static constexpr ::std::size_t kField_AeonCrossIcon = 0x20u;
    static constexpr ::std::size_t kField_RogueVersion = 0x28u;
    static constexpr ::std::size_t kField_BattleEventBuffType = 0x2Cu;
    static constexpr ::std::size_t kField_AeonID = 0x30u;
    static constexpr ::std::size_t kField_MazeBuffLevel = 0x34u;
    static constexpr ::std::size_t kField_RogueBuffCategory = 0x38u;
    static constexpr ::std::size_t kField_RogueBuffType = 0x3Cu;
    static constexpr ::std::size_t kField_IsShow = 0x40u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x44u;
    static constexpr ::std::size_t kField_HandbookUnlockDesc = 0x48u;
    static constexpr ::std::size_t kField_MazeBuffID = 0x58u;
    static constexpr ::std::size_t kField_RogueBuffTag = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA9DBA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA9D220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueBuffRow_TypeDefinitionIndex = 15255u;
#pragma pack(push, 1)
class RogueBuffRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ExtraEffectIDList; // 0x10
    ::Il2CppArray<::System::UInt32>* UnlockIDList; // 0x18
    ::System::String* AeonCrossIcon; // 0x20
    ::System::UInt32 RogueVersion; // 0x28
    ::RPG::GameCore::RogueBuffAeonType BattleEventBuffType; // 0x2C
    ::System::UInt32 AeonID; // 0x30
    ::System::UInt32 MazeBuffLevel; // 0x34
    ::RPG::GameCore::RogueBuffCategory RogueBuffCategory; // 0x38
    ::System::UInt32 RogueBuffType; // 0x3C
    ::System::Boolean IsShow; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::UInt32 ActivityModuleID; // 0x44
    ::RPG::Client::TextID HandbookUnlockDesc; // 0x48
    ::System::UInt32 MazeBuffID; // 0x58
    ::System::UInt32 RogueBuffTag; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA9DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEBUFFROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEBUFFROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueBuffRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA9D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueBuffRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEBUFFROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueBuffRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEBUFFROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueBuffRow) == 0x60, "RogueBuffRow size mismatch");
static_assert(offsetof(RogueBuffRow, ExtraEffectIDList) == 0x10, "RogueBuffRow.ExtraEffectIDList offset mismatch");
static_assert(offsetof(RogueBuffRow, UnlockIDList) == 0x18, "RogueBuffRow.UnlockIDList offset mismatch");
static_assert(offsetof(RogueBuffRow, AeonCrossIcon) == 0x20, "RogueBuffRow.AeonCrossIcon offset mismatch");
static_assert(offsetof(RogueBuffRow, RogueVersion) == 0x28, "RogueBuffRow.RogueVersion offset mismatch");
static_assert(offsetof(RogueBuffRow, BattleEventBuffType) == 0x2C, "RogueBuffRow.BattleEventBuffType offset mismatch");
static_assert(offsetof(RogueBuffRow, AeonID) == 0x30, "RogueBuffRow.AeonID offset mismatch");
static_assert(offsetof(RogueBuffRow, MazeBuffLevel) == 0x34, "RogueBuffRow.MazeBuffLevel offset mismatch");
static_assert(offsetof(RogueBuffRow, RogueBuffCategory) == 0x38, "RogueBuffRow.RogueBuffCategory offset mismatch");
static_assert(offsetof(RogueBuffRow, RogueBuffType) == 0x3C, "RogueBuffRow.RogueBuffType offset mismatch");
static_assert(offsetof(RogueBuffRow, IsShow) == 0x40, "RogueBuffRow.IsShow offset mismatch");
static_assert(offsetof(RogueBuffRow, ActivityModuleID) == 0x44, "RogueBuffRow.ActivityModuleID offset mismatch");
static_assert(offsetof(RogueBuffRow, HandbookUnlockDesc) == 0x48, "RogueBuffRow.HandbookUnlockDesc offset mismatch");
static_assert(offsetof(RogueBuffRow, MazeBuffID) == 0x58, "RogueBuffRow.MazeBuffID offset mismatch");
static_assert(offsetof(RogueBuffRow, RogueBuffTag) == 0x5C, "RogueBuffRow.RogueBuffTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
