#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHALLENGEPEAKGROUPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F622580)
#define RPG_GAMECORE_CHALLENGEPEAKGROUPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6220E0)

namespace RPG::GameCore {
namespace offsets {
struct ChallengePeakGroupConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13411u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BossUI3DPrefabPath = 0x10u;
    static constexpr ::std::size_t kField_RankIconPathList = 0x18u;
    static constexpr ::std::size_t kField_ThemePosterTabPicPath = 0x20u;
    static constexpr ::std::size_t kField_BossUI3DAnimatorPath = 0x28u;
    static constexpr ::std::size_t kField_ThemeIconPicPath = 0x30u;
    static constexpr ::std::size_t kField_HandBookPanelBannerPath = 0x38u;
    static constexpr ::std::size_t kField_PreLevelIDList = 0x40u;
    static constexpr ::std::size_t kField_Title = 0x48u;
    static constexpr ::std::size_t kField_BossLevelID = 0x58u;
    static constexpr ::std::size_t kField_HintGoodsID = 0x5Cu;
    static constexpr ::std::size_t kField_RewardGroupID = 0x60u;
    static constexpr ::std::size_t kField_ActivityModule = 0x64u;
    static constexpr ::std::size_t kField_ID = 0x68u;
    static constexpr ::std::size_t kField_RecommendID = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F622580u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6220E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakGroupConfigRow_TypeDefinitionIndex = 13411u;
#pragma pack(push, 1)
class ChallengePeakGroupConfigRow : public ::Il2CppObject {
public:
    ::System::String* BossUI3DPrefabPath; // 0x10
    ::Il2CppArray<::System::String*>* RankIconPathList; // 0x18
    ::System::String* ThemePosterTabPicPath; // 0x20
    ::System::String* BossUI3DAnimatorPath; // 0x28
    ::System::String* ThemeIconPicPath; // 0x30
    ::System::String* HandBookPanelBannerPath; // 0x38
    ::Il2CppArray<::System::UInt32>* PreLevelIDList; // 0x40
    ::RPG::Client::TextID Title; // 0x48
    ::System::UInt32 BossLevelID; // 0x58
    ::System::UInt32 HintGoodsID; // 0x5C
    ::System::UInt32 RewardGroupID; // 0x60
    ::System::UInt32 ActivityModule; // 0x64
    ::System::UInt32 ID; // 0x68
    ::System::UInt32 RecommendID; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F622580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEPEAKGROUPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEPEAKGROUPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengePeakGroupConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6220E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChallengePeakGroupConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEPEAKGROUPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengePeakGroupConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEPEAKGROUPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakGroupConfigRow) == 0x70, "ChallengePeakGroupConfigRow size mismatch");
static_assert(offsetof(ChallengePeakGroupConfigRow, BossUI3DPrefabPath) == 0x10, "ChallengePeakGroupConfigRow.BossUI3DPrefabPath offset mismatch");
static_assert(offsetof(ChallengePeakGroupConfigRow, RankIconPathList) == 0x18, "ChallengePeakGroupConfigRow.RankIconPathList offset mismatch");
static_assert(offsetof(ChallengePeakGroupConfigRow, ThemePosterTabPicPath) == 0x20, "ChallengePeakGroupConfigRow.ThemePosterTabPicPath offset mismatch");
static_assert(offsetof(ChallengePeakGroupConfigRow, BossUI3DAnimatorPath) == 0x28, "ChallengePeakGroupConfigRow.BossUI3DAnimatorPath offset mismatch");
static_assert(offsetof(ChallengePeakGroupConfigRow, ThemeIconPicPath) == 0x30, "ChallengePeakGroupConfigRow.ThemeIconPicPath offset mismatch");
static_assert(offsetof(ChallengePeakGroupConfigRow, HandBookPanelBannerPath) == 0x38, "ChallengePeakGroupConfigRow.HandBookPanelBannerPath offset mismatch");
static_assert(offsetof(ChallengePeakGroupConfigRow, PreLevelIDList) == 0x40, "ChallengePeakGroupConfigRow.PreLevelIDList offset mismatch");
static_assert(offsetof(ChallengePeakGroupConfigRow, Title) == 0x48, "ChallengePeakGroupConfigRow.Title offset mismatch");
static_assert(offsetof(ChallengePeakGroupConfigRow, BossLevelID) == 0x58, "ChallengePeakGroupConfigRow.BossLevelID offset mismatch");
static_assert(offsetof(ChallengePeakGroupConfigRow, HintGoodsID) == 0x5C, "ChallengePeakGroupConfigRow.HintGoodsID offset mismatch");
static_assert(offsetof(ChallengePeakGroupConfigRow, RewardGroupID) == 0x60, "ChallengePeakGroupConfigRow.RewardGroupID offset mismatch");
static_assert(offsetof(ChallengePeakGroupConfigRow, ActivityModule) == 0x64, "ChallengePeakGroupConfigRow.ActivityModule offset mismatch");
static_assert(offsetof(ChallengePeakGroupConfigRow, ID) == 0x68, "ChallengePeakGroupConfigRow.ID offset mismatch");
static_assert(offsetof(ChallengePeakGroupConfigRow, RecommendID) == 0x6C, "ChallengePeakGroupConfigRow.RecommendID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
