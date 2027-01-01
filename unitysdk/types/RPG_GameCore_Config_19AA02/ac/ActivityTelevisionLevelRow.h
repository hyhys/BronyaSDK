#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYTELEVISIONLEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F42C700)
#define RPG_GAMECORE_ACTIVITYTELEVISIONLEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F42BC80)

namespace RPG::GameCore {
namespace offsets {
struct ActivityTelevisionLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12936u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterPic = 0x10u;
    static constexpr ::std::size_t kField_RecommadNature = 0x18u;
    static constexpr ::std::size_t kField_AvailableBuffList = 0x20u;
    static constexpr ::std::size_t kField_ExtraInfoMonsterIDList = 0x28u;
    static constexpr ::std::size_t kField_MazeBuffMulList = 0x30u;
    static constexpr ::std::size_t kField_AllMonsterList = 0x38u;
    static constexpr ::std::size_t kField_BuffShowLevelList = 0x40u;
    static constexpr ::std::size_t kField_ParmList = 0x48u;
    static constexpr ::std::size_t kField_MonsterList = 0x50u;
    static constexpr ::std::size_t kField_TargetTextList = 0x58u;
    static constexpr ::std::size_t kField_PreTelevisionList = 0x60u;
    static constexpr ::std::size_t kField_SpecialAvatarList = 0x68u;
    static constexpr ::std::size_t kField_MonsterParmList = 0x70u;
    static constexpr ::std::size_t kField_MonsterBuffShortDesc = 0x78u;
    static constexpr ::std::size_t kField_BuffTips = 0x88u;
    static constexpr ::std::size_t kField_BuffShortDesc = 0x98u;
    static constexpr ::std::size_t kField_TelevisionID = 0xA8u;
    static constexpr ::std::size_t kField_FirstMonsterWave = 0xACu;
    static constexpr ::std::size_t kField_MonsterBuffTips = 0xB0u;
    static constexpr ::std::size_t kField_MonsterBuffDesc = 0xC0u;
    static constexpr ::std::size_t kField_ExtraEffectID = 0xD0u;
    static constexpr ::std::size_t kField_UIEnterBattleAreaID = 0xD4u;
    static constexpr ::std::size_t kField_ExtraInfoMonsterWave = 0xD8u;
    static constexpr ::std::size_t kField_EventID = 0xDCu;
    static constexpr ::std::size_t kField_BuffDesc = 0xE0u;
    static constexpr ::std::size_t kField_MazeBuffID = 0xF0u;
    static constexpr ::std::size_t kField_BuffCount = 0xF4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F42C700u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F42BC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityTelevisionLevelRow_TypeDefinitionIndex = 12936u;
#pragma pack(push, 1)
class ActivityTelevisionLevelRow : public ::Il2CppObject {
public:
    ::System::String* MonsterPic; // 0x10
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* RecommadNature; // 0x18
    ::Il2CppArray<::System::UInt32>* AvailableBuffList; // 0x20
    ::Il2CppArray<::System::UInt32>* ExtraInfoMonsterIDList; // 0x28
    ::Il2CppArray<::System::UInt32>* MazeBuffMulList; // 0x30
    ::Il2CppArray<::System::UInt32>* AllMonsterList; // 0x38
    ::Il2CppArray<::System::UInt32>* BuffShowLevelList; // 0x40
    ::Il2CppArray<::System::Single>* ParmList; // 0x48
    ::Il2CppArray<::System::UInt32>* MonsterList; // 0x50
    ::Il2CppArray<::RPG::Client::TextID>* TargetTextList; // 0x58
    ::Il2CppArray<::System::UInt32>* PreTelevisionList; // 0x60
    ::Il2CppArray<::System::UInt32>* SpecialAvatarList; // 0x68
    ::Il2CppArray<::System::Single>* MonsterParmList; // 0x70
    ::RPG::Client::TextID MonsterBuffShortDesc; // 0x78
    ::RPG::Client::TextID BuffTips; // 0x88
    ::RPG::Client::TextID BuffShortDesc; // 0x98
    ::System::UInt32 TelevisionID; // 0xA8
    ::System::UInt32 FirstMonsterWave; // 0xAC
    ::RPG::Client::TextID MonsterBuffTips; // 0xB0
    ::RPG::Client::TextID MonsterBuffDesc; // 0xC0
    ::System::UInt32 ExtraEffectID; // 0xD0
    ::System::UInt32 UIEnterBattleAreaID; // 0xD4
    ::System::UInt32 ExtraInfoMonsterWave; // 0xD8
    ::System::UInt32 EventID; // 0xDC
    ::RPG::Client::TextID BuffDesc; // 0xE0
    ::System::UInt32 MazeBuffID; // 0xF0
    ::System::UInt32 BuffCount; // 0xF4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F42C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYTELEVISIONLEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYTELEVISIONLEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityTelevisionLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F42BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityTelevisionLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYTELEVISIONLEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityTelevisionLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYTELEVISIONLEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityTelevisionLevelRow) == 0xF8, "ActivityTelevisionLevelRow size mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, MonsterPic) == 0x10, "ActivityTelevisionLevelRow.MonsterPic offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, RecommadNature) == 0x18, "ActivityTelevisionLevelRow.RecommadNature offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, AvailableBuffList) == 0x20, "ActivityTelevisionLevelRow.AvailableBuffList offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, ExtraInfoMonsterIDList) == 0x28, "ActivityTelevisionLevelRow.ExtraInfoMonsterIDList offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, MazeBuffMulList) == 0x30, "ActivityTelevisionLevelRow.MazeBuffMulList offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, AllMonsterList) == 0x38, "ActivityTelevisionLevelRow.AllMonsterList offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, BuffShowLevelList) == 0x40, "ActivityTelevisionLevelRow.BuffShowLevelList offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, ParmList) == 0x48, "ActivityTelevisionLevelRow.ParmList offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, MonsterList) == 0x50, "ActivityTelevisionLevelRow.MonsterList offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, TargetTextList) == 0x58, "ActivityTelevisionLevelRow.TargetTextList offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, PreTelevisionList) == 0x60, "ActivityTelevisionLevelRow.PreTelevisionList offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, SpecialAvatarList) == 0x68, "ActivityTelevisionLevelRow.SpecialAvatarList offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, MonsterParmList) == 0x70, "ActivityTelevisionLevelRow.MonsterParmList offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, MonsterBuffShortDesc) == 0x78, "ActivityTelevisionLevelRow.MonsterBuffShortDesc offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, BuffTips) == 0x88, "ActivityTelevisionLevelRow.BuffTips offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, BuffShortDesc) == 0x98, "ActivityTelevisionLevelRow.BuffShortDesc offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, TelevisionID) == 0xA8, "ActivityTelevisionLevelRow.TelevisionID offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, FirstMonsterWave) == 0xAC, "ActivityTelevisionLevelRow.FirstMonsterWave offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, MonsterBuffTips) == 0xB0, "ActivityTelevisionLevelRow.MonsterBuffTips offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, MonsterBuffDesc) == 0xC0, "ActivityTelevisionLevelRow.MonsterBuffDesc offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, ExtraEffectID) == 0xD0, "ActivityTelevisionLevelRow.ExtraEffectID offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, UIEnterBattleAreaID) == 0xD4, "ActivityTelevisionLevelRow.UIEnterBattleAreaID offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, ExtraInfoMonsterWave) == 0xD8, "ActivityTelevisionLevelRow.ExtraInfoMonsterWave offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, EventID) == 0xDC, "ActivityTelevisionLevelRow.EventID offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, BuffDesc) == 0xE0, "ActivityTelevisionLevelRow.BuffDesc offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, MazeBuffID) == 0xF0, "ActivityTelevisionLevelRow.MazeBuffID offset mismatch");
static_assert(offsetof(ActivityTelevisionLevelRow, BuffCount) == 0xF4, "ActivityTelevisionLevelRow.BuffCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
