#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYDICECOMBATRANKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3FBF20)
#define RPG_GAMECORE_ACTIVITYDICECOMBATRANKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3FB780)

namespace RPG::GameCore {
namespace offsets {
struct ActivityDiceCombatRankConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11660u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RuleGroupMapList = 0x10u;
    static constexpr ::std::size_t kField_IconSmallPath = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::size_t kField_RankMaxScore = 0x38u;
    static constexpr ::std::size_t kField_DiceRankID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3FBF20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3FB780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityDiceCombatRankConfigRow_TypeDefinitionIndex = 11660u;
#pragma pack(push, 1)
class ActivityDiceCombatRankConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::OHIAJFJDKAO*>* RuleGroupMapList; // 0x10
    ::System::String* IconSmallPath; // 0x18
    ::System::String* IconPath; // 0x20
    ::RPG::Client::TextID Name; // 0x28
    ::System::UInt32 RankMaxScore; // 0x38
    ::System::UInt32 DiceRankID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3FBF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYDICECOMBATRANKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYDICECOMBATRANKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityDiceCombatRankConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3FB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityDiceCombatRankConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYDICECOMBATRANKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityDiceCombatRankConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYDICECOMBATRANKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityDiceCombatRankConfigRow) == 0x40, "ActivityDiceCombatRankConfigRow size mismatch");
static_assert(offsetof(ActivityDiceCombatRankConfigRow, RuleGroupMapList) == 0x10, "ActivityDiceCombatRankConfigRow.RuleGroupMapList offset mismatch");
static_assert(offsetof(ActivityDiceCombatRankConfigRow, IconSmallPath) == 0x18, "ActivityDiceCombatRankConfigRow.IconSmallPath offset mismatch");
static_assert(offsetof(ActivityDiceCombatRankConfigRow, IconPath) == 0x20, "ActivityDiceCombatRankConfigRow.IconPath offset mismatch");
static_assert(offsetof(ActivityDiceCombatRankConfigRow, Name) == 0x28, "ActivityDiceCombatRankConfigRow.Name offset mismatch");
static_assert(offsetof(ActivityDiceCombatRankConfigRow, RankMaxScore) == 0x38, "ActivityDiceCombatRankConfigRow.RankMaxScore offset mismatch");
static_assert(offsetof(ActivityDiceCombatRankConfigRow, DiceRankID) == 0x3C, "ActivityDiceCombatRankConfigRow.DiceRankID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
