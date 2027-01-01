#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTROLEBACKENDRANKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DE0A0)
#define RPG_GAMECORE_GRIDFIGHTROLEBACKENDRANKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7DDA30)

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleBackendRankConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13973u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AllMemberGeneralPropertyList = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_RankAbility = 0x20u;
    static constexpr ::std::size_t kField_DescParamList = 0x28u;
    static constexpr ::std::size_t kField_OwnerGeneralPropertyList = 0x30u;
    static constexpr ::std::size_t kField_Param = 0x38u;
    static constexpr ::std::size_t kField_ModifySkillList = 0x40u;
    static constexpr ::std::size_t kField_ExtraEffectIDList = 0x48u;
    static constexpr ::std::size_t kField_ModifyEnergyBar = 0x50u;
    static constexpr ::std::size_t kField_Rank = 0x58u;
    static constexpr ::std::size_t kField_RankID = 0x5Cu;
    static constexpr ::std::size_t kField_Trigger = 0x60u;
    static constexpr ::std::size_t kField_Name = 0x68u;
    static constexpr ::std::size_t kField_ModifyInitialEnergyBar = 0x78u;
    static constexpr ::std::size_t kField_Desc = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DE0A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7DDA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleBackendRankConfigRow_TypeDefinitionIndex = 13973u;
#pragma pack(push, 1)
class GridFightRoleBackendRankConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* AllMemberGeneralPropertyList; // 0x10
    ::System::String* IconPath; // 0x18
    ::Il2CppArray<::System::String*>* RankAbility; // 0x20
    ::Il2CppArray<::System::Double>* DescParamList; // 0x28
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* OwnerGeneralPropertyList; // 0x30
    ::Il2CppArray<::RPG::GameCore::FixPoint>* Param; // 0x38
    ::Il2CppArray<::System::UInt32>* ModifySkillList; // 0x40
    ::Il2CppArray<::System::UInt32>* ExtraEffectIDList; // 0x48
    ::RPG::GameCore::FixPoint ModifyEnergyBar; // 0x50
    ::System::UInt32 Rank; // 0x58
    ::System::UInt32 RankID; // 0x5C
    ::RPG::GameCore::StringHash Trigger; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::RPG::Client::TextID Name; // 0x68
    ::RPG::GameCore::FixPoint ModifyInitialEnergyBar; // 0x78
    ::RPG::Client::TextID Desc; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DE0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLEBACKENDRANKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLEBACKENDRANKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleBackendRankConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7DDA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRoleBackendRankConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLEBACKENDRANKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleBackendRankConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLEBACKENDRANKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleBackendRankConfigRow) == 0x90, "GridFightRoleBackendRankConfigRow size mismatch");
static_assert(offsetof(GridFightRoleBackendRankConfigRow, AllMemberGeneralPropertyList) == 0x10, "GridFightRoleBackendRankConfigRow.AllMemberGeneralPropertyList offset mismatch");
static_assert(offsetof(GridFightRoleBackendRankConfigRow, IconPath) == 0x18, "GridFightRoleBackendRankConfigRow.IconPath offset mismatch");
static_assert(offsetof(GridFightRoleBackendRankConfigRow, RankAbility) == 0x20, "GridFightRoleBackendRankConfigRow.RankAbility offset mismatch");
static_assert(offsetof(GridFightRoleBackendRankConfigRow, DescParamList) == 0x28, "GridFightRoleBackendRankConfigRow.DescParamList offset mismatch");
static_assert(offsetof(GridFightRoleBackendRankConfigRow, OwnerGeneralPropertyList) == 0x30, "GridFightRoleBackendRankConfigRow.OwnerGeneralPropertyList offset mismatch");
static_assert(offsetof(GridFightRoleBackendRankConfigRow, Param) == 0x38, "GridFightRoleBackendRankConfigRow.Param offset mismatch");
static_assert(offsetof(GridFightRoleBackendRankConfigRow, ModifySkillList) == 0x40, "GridFightRoleBackendRankConfigRow.ModifySkillList offset mismatch");
static_assert(offsetof(GridFightRoleBackendRankConfigRow, ExtraEffectIDList) == 0x48, "GridFightRoleBackendRankConfigRow.ExtraEffectIDList offset mismatch");
static_assert(offsetof(GridFightRoleBackendRankConfigRow, ModifyEnergyBar) == 0x50, "GridFightRoleBackendRankConfigRow.ModifyEnergyBar offset mismatch");
static_assert(offsetof(GridFightRoleBackendRankConfigRow, Rank) == 0x58, "GridFightRoleBackendRankConfigRow.Rank offset mismatch");
static_assert(offsetof(GridFightRoleBackendRankConfigRow, RankID) == 0x5C, "GridFightRoleBackendRankConfigRow.RankID offset mismatch");
static_assert(offsetof(GridFightRoleBackendRankConfigRow, Trigger) == 0x60, "GridFightRoleBackendRankConfigRow.Trigger offset mismatch");
static_assert(offsetof(GridFightRoleBackendRankConfigRow, Name) == 0x68, "GridFightRoleBackendRankConfigRow.Name offset mismatch");
static_assert(offsetof(GridFightRoleBackendRankConfigRow, ModifyInitialEnergyBar) == 0x78, "GridFightRoleBackendRankConfigRow.ModifyInitialEnergyBar offset mismatch");
static_assert(offsetof(GridFightRoleBackendRankConfigRow, Desc) == 0x80, "GridFightRoleBackendRankConfigRow.Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
