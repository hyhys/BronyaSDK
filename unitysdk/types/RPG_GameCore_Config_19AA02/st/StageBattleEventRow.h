#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageBattleEventType.h"

#define RPG_GAMECORE_STAGEBATTLEEVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC62CD0)
#define RPG_GAMECORE_STAGEBATTLEEVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC62930)

namespace RPG::GameCore {
namespace offsets {
struct StageBattleEventRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15659u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AbilityNameList = 0x10u;
    static constexpr ::std::size_t kField_SelfModifierNameList = 0x18u;
    static constexpr ::std::size_t kField_ModifierNameList = 0x20u;
    static constexpr ::std::size_t kField_ParamList = 0x28u;
    static constexpr ::std::size_t kField_IconPath = 0x30u;
    static constexpr ::std::size_t kField_IncludeMonster = 0x38u;
    static constexpr ::std::size_t kField_IncludeAvatar = 0x39u;
    static constexpr ::std::size_t kField_EventID = 0x3Cu;
    static constexpr ::std::size_t kField_EventType = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC62CD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC62930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageBattleEventRow_TypeDefinitionIndex = 15659u;
#pragma pack(push, 1)
class StageBattleEventRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* AbilityNameList; // 0x10
    ::Il2CppArray<::System::String*>* SelfModifierNameList; // 0x18
    ::Il2CppArray<::System::String*>* ModifierNameList; // 0x20
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x28
    ::System::String* IconPath; // 0x30
    ::System::Boolean IncludeMonster; // 0x38
    ::System::Boolean IncludeAvatar; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::UInt32 EventID; // 0x3C
    ::RPG::GameCore::StageBattleEventType EventType; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC62CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEBATTLEEVENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEBATTLEEVENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageBattleEventRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC62930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageBattleEventRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEBATTLEEVENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageBattleEventRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEBATTLEEVENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageBattleEventRow) == 0x48, "StageBattleEventRow size mismatch");
static_assert(offsetof(StageBattleEventRow, AbilityNameList) == 0x10, "StageBattleEventRow.AbilityNameList offset mismatch");
static_assert(offsetof(StageBattleEventRow, SelfModifierNameList) == 0x18, "StageBattleEventRow.SelfModifierNameList offset mismatch");
static_assert(offsetof(StageBattleEventRow, ModifierNameList) == 0x20, "StageBattleEventRow.ModifierNameList offset mismatch");
static_assert(offsetof(StageBattleEventRow, ParamList) == 0x28, "StageBattleEventRow.ParamList offset mismatch");
static_assert(offsetof(StageBattleEventRow, IconPath) == 0x30, "StageBattleEventRow.IconPath offset mismatch");
static_assert(offsetof(StageBattleEventRow, IncludeMonster) == 0x38, "StageBattleEventRow.IncludeMonster offset mismatch");
static_assert(offsetof(StageBattleEventRow, IncludeAvatar) == 0x39, "StageBattleEventRow.IncludeAvatar offset mismatch");
static_assert(offsetof(StageBattleEventRow, EventID) == 0x3C, "StageBattleEventRow.EventID offset mismatch");
static_assert(offsetof(StageBattleEventRow, EventType) == 0x40, "StageBattleEventRow.EventType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
