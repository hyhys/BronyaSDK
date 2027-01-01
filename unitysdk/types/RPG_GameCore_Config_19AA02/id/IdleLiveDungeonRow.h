#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVEDUNGEONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F866EA0)
#define RPG_GAMECORE_IDLELIVEDUNGEONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8668C0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveDungeonRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12157u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterFigure = 0x10u;
    static constexpr ::std::size_t kField_BossFigurePath = 0x18u;
    static constexpr ::std::size_t kField_BGMState = 0x20u;
    static constexpr ::std::size_t kField_RecommondTagList = 0x28u;
    static constexpr ::std::size_t kField_BossIconPath = 0x30u;
    static constexpr ::std::size_t kField_TicketPerHourIncrease = 0x38u;
    static constexpr ::std::size_t kField_IncomeHpProgress = 0x3Cu;
    static constexpr ::std::size_t kField_Name = 0x40u;
    static constexpr ::std::size_t kField_ChestPerHourIncrease = 0x50u;
    static constexpr ::std::size_t kField_ChatPhase = 0x54u;
    static constexpr ::std::size_t kField_UnlockChapterIndex = 0x58u;
    static constexpr ::std::size_t kField_CrystalPerHourIncrease = 0x5Cu;
    static constexpr ::std::size_t kField_MaxHpProgress = 0x60u;
    static constexpr ::std::size_t kField_Desc = 0x68u;
    static constexpr ::std::size_t kField_RewardID = 0x78u;
    static constexpr ::std::size_t kField_ID = 0x7Cu;
    static constexpr ::std::size_t kField_StageID = 0x80u;
    static constexpr ::std::size_t kField_BattleTime = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F866EA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8668C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDungeonRow_TypeDefinitionIndex = 12157u;
#pragma pack(push, 1)
class IdleLiveDungeonRow : public ::Il2CppObject {
public:
    ::System::String* MonsterFigure; // 0x10
    ::System::String* BossFigurePath; // 0x18
    ::System::String* BGMState; // 0x20
    ::Il2CppArray<::RPG::GameCore::ILBattleAvatarTag>* RecommondTagList; // 0x28
    ::System::String* BossIconPath; // 0x30
    ::System::UInt32 TicketPerHourIncrease; // 0x38
    ::System::UInt32 IncomeHpProgress; // 0x3C
    ::RPG::Client::TextID Name; // 0x40
    ::System::UInt32 ChestPerHourIncrease; // 0x50
    ::System::UInt32 ChatPhase; // 0x54
    ::System::UInt32 UnlockChapterIndex; // 0x58
    ::System::UInt32 CrystalPerHourIncrease; // 0x5C
    ::System::UInt32 MaxHpProgress; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::RPG::Client::TextID Desc; // 0x68
    ::System::UInt32 RewardID; // 0x78
    ::System::UInt32 ID; // 0x7C
    ::System::UInt32 StageID; // 0x80
    ::System::UInt32 BattleTime; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F866EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEDUNGEONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEDUNGEONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveDungeonRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8668C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveDungeonRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEDUNGEONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveDungeonRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEDUNGEONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDungeonRow) == 0x88, "IdleLiveDungeonRow size mismatch");
static_assert(offsetof(IdleLiveDungeonRow, MonsterFigure) == 0x10, "IdleLiveDungeonRow.MonsterFigure offset mismatch");
static_assert(offsetof(IdleLiveDungeonRow, BossFigurePath) == 0x18, "IdleLiveDungeonRow.BossFigurePath offset mismatch");
static_assert(offsetof(IdleLiveDungeonRow, BGMState) == 0x20, "IdleLiveDungeonRow.BGMState offset mismatch");
static_assert(offsetof(IdleLiveDungeonRow, RecommondTagList) == 0x28, "IdleLiveDungeonRow.RecommondTagList offset mismatch");
static_assert(offsetof(IdleLiveDungeonRow, BossIconPath) == 0x30, "IdleLiveDungeonRow.BossIconPath offset mismatch");
static_assert(offsetof(IdleLiveDungeonRow, TicketPerHourIncrease) == 0x38, "IdleLiveDungeonRow.TicketPerHourIncrease offset mismatch");
static_assert(offsetof(IdleLiveDungeonRow, IncomeHpProgress) == 0x3C, "IdleLiveDungeonRow.IncomeHpProgress offset mismatch");
static_assert(offsetof(IdleLiveDungeonRow, Name) == 0x40, "IdleLiveDungeonRow.Name offset mismatch");
static_assert(offsetof(IdleLiveDungeonRow, ChestPerHourIncrease) == 0x50, "IdleLiveDungeonRow.ChestPerHourIncrease offset mismatch");
static_assert(offsetof(IdleLiveDungeonRow, ChatPhase) == 0x54, "IdleLiveDungeonRow.ChatPhase offset mismatch");
static_assert(offsetof(IdleLiveDungeonRow, UnlockChapterIndex) == 0x58, "IdleLiveDungeonRow.UnlockChapterIndex offset mismatch");
static_assert(offsetof(IdleLiveDungeonRow, CrystalPerHourIncrease) == 0x5C, "IdleLiveDungeonRow.CrystalPerHourIncrease offset mismatch");
static_assert(offsetof(IdleLiveDungeonRow, MaxHpProgress) == 0x60, "IdleLiveDungeonRow.MaxHpProgress offset mismatch");
static_assert(offsetof(IdleLiveDungeonRow, Desc) == 0x68, "IdleLiveDungeonRow.Desc offset mismatch");
static_assert(offsetof(IdleLiveDungeonRow, RewardID) == 0x78, "IdleLiveDungeonRow.RewardID offset mismatch");
static_assert(offsetof(IdleLiveDungeonRow, ID) == 0x7C, "IdleLiveDungeonRow.ID offset mismatch");
static_assert(offsetof(IdleLiveDungeonRow, StageID) == 0x80, "IdleLiveDungeonRow.StageID offset mismatch");
static_assert(offsetof(IdleLiveDungeonRow, BattleTime) == 0x84, "IdleLiveDungeonRow.BattleTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
