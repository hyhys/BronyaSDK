#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYFINALITYBATTLEROLEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F40E1B0)
#define RPG_GAMECORE_ACTIVITYFINALITYBATTLEROLEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F40DCE0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityFinalityBattleRoleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12020u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList_ModifiedSkill = 0x10u;
    static constexpr ::std::size_t kField_AvatarEnglishName = 0x18u;
    static constexpr ::std::size_t kField_ParamList_Stage = 0x20u;
    static constexpr ::std::size_t kField_AvatarFeverSimpleDesc = 0x28u;
    static constexpr ::std::size_t kField_StageFeverSimpleDesc = 0x38u;
    static constexpr ::std::size_t kField_StageFeverDesc = 0x48u;
    static constexpr ::std::size_t kField_SpecialAvatarID = 0x58u;
    static constexpr ::std::size_t kField_ID = 0x5Cu;
    static constexpr ::std::size_t kField_StageFeverCond = 0x60u;
    static constexpr ::std::size_t kField_AvatarFeverDesc = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F40E1B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F40DCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityFinalityBattleRoleRow_TypeDefinitionIndex = 12020u;
#pragma pack(push, 1)
class ActivityFinalityBattleRoleRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList_ModifiedSkill; // 0x10
    ::System::String* AvatarEnglishName; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList_Stage; // 0x20
    ::RPG::Client::TextID AvatarFeverSimpleDesc; // 0x28
    ::RPG::Client::TextID StageFeverSimpleDesc; // 0x38
    ::RPG::Client::TextID StageFeverDesc; // 0x48
    ::System::UInt32 SpecialAvatarID; // 0x58
    ::System::UInt32 ID; // 0x5C
    ::RPG::Client::TextID StageFeverCond; // 0x60
    ::RPG::Client::TextID AvatarFeverDesc; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F40E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFINALITYBATTLEROLEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFINALITYBATTLEROLEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFinalityBattleRoleRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F40DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityFinalityBattleRoleRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFINALITYBATTLEROLEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFinalityBattleRoleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFINALITYBATTLEROLEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityFinalityBattleRoleRow) == 0x80, "ActivityFinalityBattleRoleRow size mismatch");
static_assert(offsetof(ActivityFinalityBattleRoleRow, ParamList_ModifiedSkill) == 0x10, "ActivityFinalityBattleRoleRow.ParamList_ModifiedSkill offset mismatch");
static_assert(offsetof(ActivityFinalityBattleRoleRow, AvatarEnglishName) == 0x18, "ActivityFinalityBattleRoleRow.AvatarEnglishName offset mismatch");
static_assert(offsetof(ActivityFinalityBattleRoleRow, ParamList_Stage) == 0x20, "ActivityFinalityBattleRoleRow.ParamList_Stage offset mismatch");
static_assert(offsetof(ActivityFinalityBattleRoleRow, AvatarFeverSimpleDesc) == 0x28, "ActivityFinalityBattleRoleRow.AvatarFeverSimpleDesc offset mismatch");
static_assert(offsetof(ActivityFinalityBattleRoleRow, StageFeverSimpleDesc) == 0x38, "ActivityFinalityBattleRoleRow.StageFeverSimpleDesc offset mismatch");
static_assert(offsetof(ActivityFinalityBattleRoleRow, StageFeverDesc) == 0x48, "ActivityFinalityBattleRoleRow.StageFeverDesc offset mismatch");
static_assert(offsetof(ActivityFinalityBattleRoleRow, SpecialAvatarID) == 0x58, "ActivityFinalityBattleRoleRow.SpecialAvatarID offset mismatch");
static_assert(offsetof(ActivityFinalityBattleRoleRow, ID) == 0x5C, "ActivityFinalityBattleRoleRow.ID offset mismatch");
static_assert(offsetof(ActivityFinalityBattleRoleRow, StageFeverCond) == 0x60, "ActivityFinalityBattleRoleRow.StageFeverCond offset mismatch");
static_assert(offsetof(ActivityFinalityBattleRoleRow, AvatarFeverDesc) == 0x70, "ActivityFinalityBattleRoleRow.AvatarFeverDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
