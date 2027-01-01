#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYLOCALLEGENDGROUPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F413F90)
#define RPG_GAMECORE_ACTIVITYLOCALLEGENDGROUPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F413B30)

namespace RPG::GameCore {
namespace offsets {
struct ActivityLocalLegendGroupConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12262u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupPicPath = 0x10u;
    static constexpr ::std::size_t kField_StageMechanism = 0x18u;
    static constexpr ::std::size_t kField_GroupTitle = 0x28u;
    static constexpr ::std::size_t kField_StageMechanismTitle = 0x38u;
    static constexpr ::std::size_t kField_TutorialGuideID = 0x48u;
    static constexpr ::std::size_t kField_ChallengeStrategy = 0x50u;
    static constexpr ::std::size_t kField_TeamBuildTip = 0x60u;
    static constexpr ::std::size_t kField_GroupID = 0x70u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F413F90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F413B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityLocalLegendGroupConfigRow_TypeDefinitionIndex = 12262u;
#pragma pack(push, 1)
class ActivityLocalLegendGroupConfigRow : public ::Il2CppObject {
public:
    ::System::String* GroupPicPath; // 0x10
    ::RPG::Client::TextID StageMechanism; // 0x18
    ::RPG::Client::TextID GroupTitle; // 0x28
    ::RPG::Client::TextID StageMechanismTitle; // 0x38
    ::System::UInt32 TutorialGuideID; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::TextID ChallengeStrategy; // 0x50
    ::RPG::Client::TextID TeamBuildTip; // 0x60
    ::System::UInt32 GroupID; // 0x70
    ::System::UInt32 ActivityModuleID; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F413F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYLOCALLEGENDGROUPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYLOCALLEGENDGROUPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityLocalLegendGroupConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F413B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityLocalLegendGroupConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYLOCALLEGENDGROUPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityLocalLegendGroupConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYLOCALLEGENDGROUPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityLocalLegendGroupConfigRow) == 0x78, "ActivityLocalLegendGroupConfigRow size mismatch");
static_assert(offsetof(ActivityLocalLegendGroupConfigRow, GroupPicPath) == 0x10, "ActivityLocalLegendGroupConfigRow.GroupPicPath offset mismatch");
static_assert(offsetof(ActivityLocalLegendGroupConfigRow, StageMechanism) == 0x18, "ActivityLocalLegendGroupConfigRow.StageMechanism offset mismatch");
static_assert(offsetof(ActivityLocalLegendGroupConfigRow, GroupTitle) == 0x28, "ActivityLocalLegendGroupConfigRow.GroupTitle offset mismatch");
static_assert(offsetof(ActivityLocalLegendGroupConfigRow, StageMechanismTitle) == 0x38, "ActivityLocalLegendGroupConfigRow.StageMechanismTitle offset mismatch");
static_assert(offsetof(ActivityLocalLegendGroupConfigRow, TutorialGuideID) == 0x48, "ActivityLocalLegendGroupConfigRow.TutorialGuideID offset mismatch");
static_assert(offsetof(ActivityLocalLegendGroupConfigRow, ChallengeStrategy) == 0x50, "ActivityLocalLegendGroupConfigRow.ChallengeStrategy offset mismatch");
static_assert(offsetof(ActivityLocalLegendGroupConfigRow, TeamBuildTip) == 0x60, "ActivityLocalLegendGroupConfigRow.TeamBuildTip offset mismatch");
static_assert(offsetof(ActivityLocalLegendGroupConfigRow, GroupID) == 0x70, "ActivityLocalLegendGroupConfigRow.GroupID offset mismatch");
static_assert(offsetof(ActivityLocalLegendGroupConfigRow, ActivityModuleID) == 0x74, "ActivityLocalLegendGroupConfigRow.ActivityModuleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
