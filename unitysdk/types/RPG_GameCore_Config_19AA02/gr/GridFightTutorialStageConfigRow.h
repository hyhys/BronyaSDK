#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTTUTORIALSTAGECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8365F0)
#define RPG_GAMECORE_GRIDFIGHTTUTORIALSTAGECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8360B0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightTutorialStageConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14136u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ForbiddenAutoOpenShopNodeList = 0x10u;
    static constexpr ::std::size_t kField_ForbiddenSellRoleList = 0x18u;
    static constexpr ::std::size_t kField_JsonPath = 0x20u;
    static constexpr ::std::size_t kField_IsInitialSupply = 0x28u;
    static constexpr ::std::size_t kField_RewardQuest = 0x2Cu;
    static constexpr ::std::size_t kField_IsBossToastShow = 0x30u;
    static constexpr ::std::size_t kField_ForbiddenBattleFail = 0x34u;
    static constexpr ::std::size_t kField_DivisionID = 0x38u;
    static constexpr ::std::size_t kField_IsEquipRecommendShow = 0x3Cu;
    static constexpr ::std::size_t kField_ForbiddenSellRoleBeforeChapterId = 0x40u;
    static constexpr ::std::size_t kField_IsEnemyShow = 0x44u;
    static constexpr ::std::size_t kField_IsRouteShow = 0x48u;
    static constexpr ::std::size_t kField_IsPortal = 0x4Cu;
    static constexpr ::std::size_t kField_TutorialStageName = 0x50u;
    static constexpr ::std::size_t kField_ForbiddenSellRoleBeforeSectionId = 0x60u;
    static constexpr ::std::size_t kField_IsAlltrial = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8365F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8360B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTutorialStageConfigRow_TypeDefinitionIndex = 14136u;
#pragma pack(push, 1)
class GridFightTutorialStageConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::AOBAIBBHDEL*>* ForbiddenAutoOpenShopNodeList; // 0x10
    ::Il2CppArray<::JKFAMDHMLBC*>* ForbiddenSellRoleList; // 0x18
    ::System::String* JsonPath; // 0x20
    ::System::UInt32 IsInitialSupply; // 0x28
    ::System::UInt32 RewardQuest; // 0x2C
    ::System::UInt32 IsBossToastShow; // 0x30
    ::System::UInt32 ForbiddenBattleFail; // 0x34
    ::System::UInt32 DivisionID; // 0x38
    ::System::UInt32 IsEquipRecommendShow; // 0x3C
    ::System::UInt32 ForbiddenSellRoleBeforeChapterId; // 0x40
    ::System::UInt32 IsEnemyShow; // 0x44
    ::System::UInt32 IsRouteShow; // 0x48
    ::System::UInt32 IsPortal; // 0x4C
    ::RPG::Client::TextID TutorialStageName; // 0x50
    ::System::UInt32 ForbiddenSellRoleBeforeSectionId; // 0x60
    ::System::UInt32 IsAlltrial; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8365F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTUTORIALSTAGECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTUTORIALSTAGECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTutorialStageConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8360B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightTutorialStageConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTUTORIALSTAGECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTutorialStageConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTUTORIALSTAGECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTutorialStageConfigRow) == 0x68, "GridFightTutorialStageConfigRow size mismatch");
static_assert(offsetof(GridFightTutorialStageConfigRow, ForbiddenAutoOpenShopNodeList) == 0x10, "GridFightTutorialStageConfigRow.ForbiddenAutoOpenShopNodeList offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfigRow, ForbiddenSellRoleList) == 0x18, "GridFightTutorialStageConfigRow.ForbiddenSellRoleList offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfigRow, JsonPath) == 0x20, "GridFightTutorialStageConfigRow.JsonPath offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfigRow, IsInitialSupply) == 0x28, "GridFightTutorialStageConfigRow.IsInitialSupply offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfigRow, RewardQuest) == 0x2C, "GridFightTutorialStageConfigRow.RewardQuest offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfigRow, IsBossToastShow) == 0x30, "GridFightTutorialStageConfigRow.IsBossToastShow offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfigRow, ForbiddenBattleFail) == 0x34, "GridFightTutorialStageConfigRow.ForbiddenBattleFail offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfigRow, DivisionID) == 0x38, "GridFightTutorialStageConfigRow.DivisionID offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfigRow, IsEquipRecommendShow) == 0x3C, "GridFightTutorialStageConfigRow.IsEquipRecommendShow offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfigRow, ForbiddenSellRoleBeforeChapterId) == 0x40, "GridFightTutorialStageConfigRow.ForbiddenSellRoleBeforeChapterId offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfigRow, IsEnemyShow) == 0x44, "GridFightTutorialStageConfigRow.IsEnemyShow offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfigRow, IsRouteShow) == 0x48, "GridFightTutorialStageConfigRow.IsRouteShow offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfigRow, IsPortal) == 0x4C, "GridFightTutorialStageConfigRow.IsPortal offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfigRow, TutorialStageName) == 0x50, "GridFightTutorialStageConfigRow.TutorialStageName offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfigRow, ForbiddenSellRoleBeforeSectionId) == 0x60, "GridFightTutorialStageConfigRow.ForbiddenSellRoleBeforeSectionId offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfigRow, IsAlltrial) == 0x64, "GridFightTutorialStageConfigRow.IsAlltrial offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
