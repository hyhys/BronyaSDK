#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BATTLECOLLEGECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5124E0)
#define RPG_GAMECORE_BATTLECOLLEGECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F511FD0)

namespace RPG::GameCore {
namespace offsets {
struct BattleCollegeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13274u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VideoCoverPath = 0x10u;
    static constexpr ::std::size_t kField_TrialAvatarList = 0x18u;
    static constexpr ::std::size_t kField_AimList = 0x20u;
    static constexpr ::std::size_t kField_SortID = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::size_t kField_PlaneID = 0x30u;
    static constexpr ::std::size_t kField_TutorialID = 0x34u;
    static constexpr ::std::size_t kField_TutorialTypeGroupID = 0x38u;
    static constexpr ::std::size_t kField_BattleAreaID = 0x3Cu;
    static constexpr ::std::size_t kField_StageID = 0x40u;
    static constexpr ::std::size_t kField_BattleAreaGroupID = 0x44u;
    static constexpr ::std::size_t kField_FloorID = 0x48u;
    static constexpr ::std::size_t kField_VideoAssetID = 0x4Cu;
    static constexpr ::std::size_t kField_StageIntroDescIDList = 0x50u;
    static constexpr ::std::size_t kField_RewardID = 0x54u;
    static constexpr ::std::size_t kField_StageIntroTitle = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5124E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F511FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleCollegeConfigRow_TypeDefinitionIndex = 13274u;
#pragma pack(push, 1)
class BattleCollegeConfigRow : public ::Il2CppObject {
public:
    ::System::String* VideoCoverPath; // 0x10
    ::Il2CppArray<::System::UInt32>* TrialAvatarList; // 0x18
    ::Il2CppArray<::System::UInt32>* AimList; // 0x20
    ::System::UInt32 SortID; // 0x28
    ::System::UInt32 ID; // 0x2C
    ::System::UInt32 PlaneID; // 0x30
    ::System::UInt32 TutorialID; // 0x34
    ::System::UInt32 TutorialTypeGroupID; // 0x38
    ::System::UInt32 BattleAreaID; // 0x3C
    ::System::UInt32 StageID; // 0x40
    ::System::UInt32 BattleAreaGroupID; // 0x44
    ::System::UInt32 FloorID; // 0x48
    ::System::UInt32 VideoAssetID; // 0x4C
    ::System::UInt32 StageIntroDescIDList; // 0x50
    ::System::UInt32 RewardID; // 0x54
    ::RPG::Client::TextID StageIntroTitle; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5124E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECOLLEGECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECOLLEGECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCollegeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F511FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleCollegeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECOLLEGECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCollegeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECOLLEGECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleCollegeConfigRow) == 0x68, "BattleCollegeConfigRow size mismatch");
static_assert(offsetof(BattleCollegeConfigRow, VideoCoverPath) == 0x10, "BattleCollegeConfigRow.VideoCoverPath offset mismatch");
static_assert(offsetof(BattleCollegeConfigRow, TrialAvatarList) == 0x18, "BattleCollegeConfigRow.TrialAvatarList offset mismatch");
static_assert(offsetof(BattleCollegeConfigRow, AimList) == 0x20, "BattleCollegeConfigRow.AimList offset mismatch");
static_assert(offsetof(BattleCollegeConfigRow, SortID) == 0x28, "BattleCollegeConfigRow.SortID offset mismatch");
static_assert(offsetof(BattleCollegeConfigRow, ID) == 0x2C, "BattleCollegeConfigRow.ID offset mismatch");
static_assert(offsetof(BattleCollegeConfigRow, PlaneID) == 0x30, "BattleCollegeConfigRow.PlaneID offset mismatch");
static_assert(offsetof(BattleCollegeConfigRow, TutorialID) == 0x34, "BattleCollegeConfigRow.TutorialID offset mismatch");
static_assert(offsetof(BattleCollegeConfigRow, TutorialTypeGroupID) == 0x38, "BattleCollegeConfigRow.TutorialTypeGroupID offset mismatch");
static_assert(offsetof(BattleCollegeConfigRow, BattleAreaID) == 0x3C, "BattleCollegeConfigRow.BattleAreaID offset mismatch");
static_assert(offsetof(BattleCollegeConfigRow, StageID) == 0x40, "BattleCollegeConfigRow.StageID offset mismatch");
static_assert(offsetof(BattleCollegeConfigRow, BattleAreaGroupID) == 0x44, "BattleCollegeConfigRow.BattleAreaGroupID offset mismatch");
static_assert(offsetof(BattleCollegeConfigRow, FloorID) == 0x48, "BattleCollegeConfigRow.FloorID offset mismatch");
static_assert(offsetof(BattleCollegeConfigRow, VideoAssetID) == 0x4C, "BattleCollegeConfigRow.VideoAssetID offset mismatch");
static_assert(offsetof(BattleCollegeConfigRow, StageIntroDescIDList) == 0x50, "BattleCollegeConfigRow.StageIntroDescIDList offset mismatch");
static_assert(offsetof(BattleCollegeConfigRow, RewardID) == 0x54, "BattleCollegeConfigRow.RewardID offset mismatch");
static_assert(offsetof(BattleCollegeConfigRow, StageIntroTitle) == 0x58, "BattleCollegeConfigRow.StageIntroTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
