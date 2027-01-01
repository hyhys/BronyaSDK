#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FIGHTFESTSTAGEINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F748940)
#define RPG_GAMECORE_FIGHTFESTSTAGEINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F747FB0)

namespace RPG::GameCore {
namespace offsets {
struct FightFestStageInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13721u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpecialAvatarList = 0x10u;
    static constexpr ::std::size_t kField_PreviewMonsterList = 0x18u;
    static constexpr ::std::size_t kField_RecommadCoachID = 0x20u;
    static constexpr ::std::size_t kField_RecommadNature = 0x28u;
    static constexpr ::std::size_t kField_HighLightDesc = 0x30u;
    static constexpr ::std::size_t kField_ChallengeName = 0x40u;
    static constexpr ::std::size_t kField_EnvironmentBuffName = 0x50u;
    static constexpr ::std::size_t kField_EventID = 0x60u;
    static constexpr ::std::size_t kField_UIEnterBattleAreaID = 0x64u;
    static constexpr ::std::size_t kField_EnvironmentBuffDes = 0x68u;
    static constexpr ::std::size_t kField_TutorialID = 0x78u;
    static constexpr ::std::size_t kField_EnvironmentBuffID = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F748940u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F747FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestStageInfoRow_TypeDefinitionIndex = 13721u;
#pragma pack(push, 1)
class FightFestStageInfoRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* SpecialAvatarList; // 0x10
    ::Il2CppArray<::System::UInt32>* PreviewMonsterList; // 0x18
    ::Il2CppArray<::System::UInt32>* RecommadCoachID; // 0x20
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* RecommadNature; // 0x28
    ::RPG::Client::TextID HighLightDesc; // 0x30
    ::RPG::Client::TextID ChallengeName; // 0x40
    ::RPG::Client::TextID EnvironmentBuffName; // 0x50
    ::System::UInt32 EventID; // 0x60
    ::System::UInt32 UIEnterBattleAreaID; // 0x64
    ::RPG::Client::TextID EnvironmentBuffDes; // 0x68
    ::System::UInt32 TutorialID; // 0x78
    ::System::UInt32 EnvironmentBuffID; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F748940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTSTAGEINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTSTAGEINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestStageInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F747FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FightFestStageInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTSTAGEINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestStageInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTSTAGEINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestStageInfoRow) == 0x80, "FightFestStageInfoRow size mismatch");
static_assert(offsetof(FightFestStageInfoRow, SpecialAvatarList) == 0x10, "FightFestStageInfoRow.SpecialAvatarList offset mismatch");
static_assert(offsetof(FightFestStageInfoRow, PreviewMonsterList) == 0x18, "FightFestStageInfoRow.PreviewMonsterList offset mismatch");
static_assert(offsetof(FightFestStageInfoRow, RecommadCoachID) == 0x20, "FightFestStageInfoRow.RecommadCoachID offset mismatch");
static_assert(offsetof(FightFestStageInfoRow, RecommadNature) == 0x28, "FightFestStageInfoRow.RecommadNature offset mismatch");
static_assert(offsetof(FightFestStageInfoRow, HighLightDesc) == 0x30, "FightFestStageInfoRow.HighLightDesc offset mismatch");
static_assert(offsetof(FightFestStageInfoRow, ChallengeName) == 0x40, "FightFestStageInfoRow.ChallengeName offset mismatch");
static_assert(offsetof(FightFestStageInfoRow, EnvironmentBuffName) == 0x50, "FightFestStageInfoRow.EnvironmentBuffName offset mismatch");
static_assert(offsetof(FightFestStageInfoRow, EventID) == 0x60, "FightFestStageInfoRow.EventID offset mismatch");
static_assert(offsetof(FightFestStageInfoRow, UIEnterBattleAreaID) == 0x64, "FightFestStageInfoRow.UIEnterBattleAreaID offset mismatch");
static_assert(offsetof(FightFestStageInfoRow, EnvironmentBuffDes) == 0x68, "FightFestStageInfoRow.EnvironmentBuffDes offset mismatch");
static_assert(offsetof(FightFestStageInfoRow, TutorialID) == 0x78, "FightFestStageInfoRow.TutorialID offset mismatch");
static_assert(offsetof(FightFestStageInfoRow, EnvironmentBuffID) == 0x7C, "FightFestStageInfoRow.EnvironmentBuffID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
