#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pu/PunkLordGroupType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pu/PunkLordMonsterRare.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYPUNKLORDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F41AC10)
#define RPG_GAMECORE_ACTIVITYPUNKLORDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F41A6A0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityPunkLordConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12711u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ManikinConfig = 0x10u;
    static constexpr ::std::size_t kField_ShowMonster = 0x18u;
    static constexpr ::std::size_t kField_MonsterPic = 0x20u;
    static constexpr ::std::size_t kField_GroupType = 0x28u;
    static constexpr ::std::size_t kField_MonsterLevel = 0x2Cu;
    static constexpr ::std::size_t kField_SummonPoint = 0x30u;
    static constexpr ::std::size_t kField_AssistPoint = 0x34u;
    static constexpr ::std::size_t kField_MonsterHP = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x3Cu;
    static constexpr ::std::size_t kField_MonsterBuff = 0x40u;
    static constexpr ::std::size_t kField_MonsterRare = 0x50u;
    static constexpr ::std::size_t kField_WorldLevel = 0x54u;
    static constexpr ::std::size_t kField_KillPoint = 0x58u;
    static constexpr ::std::size_t kField_TurnLimit = 0x5Cu;
    static constexpr ::std::size_t kField_ExistTime = 0x60u;
    static constexpr ::std::size_t kField_PluralHP = 0x64u;
    static constexpr ::std::size_t kField_RaidID = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F41AC10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F41A6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPunkLordConfigRow_TypeDefinitionIndex = 12711u;
#pragma pack(push, 1)
class ActivityPunkLordConfigRow : public ::Il2CppObject {
public:
    ::System::String* ManikinConfig; // 0x10
    ::System::String* ShowMonster; // 0x18
    ::System::String* MonsterPic; // 0x20
    ::RPG::GameCore::PunkLordGroupType GroupType; // 0x28
    ::System::UInt32 MonsterLevel; // 0x2C
    ::System::UInt32 SummonPoint; // 0x30
    ::System::UInt32 AssistPoint; // 0x34
    ::System::UInt32 MonsterHP; // 0x38
    ::System::UInt32 ID; // 0x3C
    ::RPG::Client::TextID MonsterBuff; // 0x40
    ::RPG::GameCore::PunkLordMonsterRare MonsterRare; // 0x50
    ::System::UInt32 WorldLevel; // 0x54
    ::System::UInt32 KillPoint; // 0x58
    ::System::UInt32 TurnLimit; // 0x5C
    ::System::UInt32 ExistTime; // 0x60
    ::System::UInt32 PluralHP; // 0x64
    ::System::UInt32 RaidID; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F41AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYPUNKLORDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYPUNKLORDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityPunkLordConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F41A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityPunkLordConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYPUNKLORDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityPunkLordConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYPUNKLORDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPunkLordConfigRow) == 0x70, "ActivityPunkLordConfigRow size mismatch");
static_assert(offsetof(ActivityPunkLordConfigRow, ManikinConfig) == 0x10, "ActivityPunkLordConfigRow.ManikinConfig offset mismatch");
static_assert(offsetof(ActivityPunkLordConfigRow, ShowMonster) == 0x18, "ActivityPunkLordConfigRow.ShowMonster offset mismatch");
static_assert(offsetof(ActivityPunkLordConfigRow, MonsterPic) == 0x20, "ActivityPunkLordConfigRow.MonsterPic offset mismatch");
static_assert(offsetof(ActivityPunkLordConfigRow, GroupType) == 0x28, "ActivityPunkLordConfigRow.GroupType offset mismatch");
static_assert(offsetof(ActivityPunkLordConfigRow, MonsterLevel) == 0x2C, "ActivityPunkLordConfigRow.MonsterLevel offset mismatch");
static_assert(offsetof(ActivityPunkLordConfigRow, SummonPoint) == 0x30, "ActivityPunkLordConfigRow.SummonPoint offset mismatch");
static_assert(offsetof(ActivityPunkLordConfigRow, AssistPoint) == 0x34, "ActivityPunkLordConfigRow.AssistPoint offset mismatch");
static_assert(offsetof(ActivityPunkLordConfigRow, MonsterHP) == 0x38, "ActivityPunkLordConfigRow.MonsterHP offset mismatch");
static_assert(offsetof(ActivityPunkLordConfigRow, ID) == 0x3C, "ActivityPunkLordConfigRow.ID offset mismatch");
static_assert(offsetof(ActivityPunkLordConfigRow, MonsterBuff) == 0x40, "ActivityPunkLordConfigRow.MonsterBuff offset mismatch");
static_assert(offsetof(ActivityPunkLordConfigRow, MonsterRare) == 0x50, "ActivityPunkLordConfigRow.MonsterRare offset mismatch");
static_assert(offsetof(ActivityPunkLordConfigRow, WorldLevel) == 0x54, "ActivityPunkLordConfigRow.WorldLevel offset mismatch");
static_assert(offsetof(ActivityPunkLordConfigRow, KillPoint) == 0x58, "ActivityPunkLordConfigRow.KillPoint offset mismatch");
static_assert(offsetof(ActivityPunkLordConfigRow, TurnLimit) == 0x5C, "ActivityPunkLordConfigRow.TurnLimit offset mismatch");
static_assert(offsetof(ActivityPunkLordConfigRow, ExistTime) == 0x60, "ActivityPunkLordConfigRow.ExistTime offset mismatch");
static_assert(offsetof(ActivityPunkLordConfigRow, PluralHP) == 0x64, "ActivityPunkLordConfigRow.PluralHP offset mismatch");
static_assert(offsetof(ActivityPunkLordConfigRow, RaidID) == 0x68, "ActivityPunkLordConfigRow.RaidID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
