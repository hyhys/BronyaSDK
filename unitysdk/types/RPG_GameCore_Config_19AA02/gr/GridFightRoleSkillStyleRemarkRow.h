#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightRoleSkillRemarkConditionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightRoleSkillRemarkParamSourceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightSkillType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTROLESKILLSTYLEREMARKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E0700)
#define RPG_GAMECORE_GRIDFIGHTROLESKILLSTYLEREMARKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7E0290)

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleSkillStyleRemarkRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14036u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConditionParamList = 0x10u;
    static constexpr ::std::size_t kField_RemarkParamList = 0x18u;
    static constexpr ::std::size_t kField_RoleSkillRemarkTitle = 0x20u;
    static constexpr ::std::size_t kField_RoleSkillRemarkSimple = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x40u;
    static constexpr ::std::size_t kField_ParamSource = 0x44u;
    static constexpr ::std::size_t kField_SkillType = 0x48u;
    static constexpr ::std::size_t kField_RoleSkillRemark = 0x50u;
    static constexpr ::std::size_t kField_ConditionType = 0x60u;
    static constexpr ::std::size_t kField_SkillID = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7E0700u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7E0290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleSkillStyleRemarkRow_TypeDefinitionIndex = 14036u;
#pragma pack(push, 1)
class GridFightRoleSkillStyleRemarkRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ConditionParamList; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* RemarkParamList; // 0x18
    ::RPG::Client::TextID RoleSkillRemarkTitle; // 0x20
    ::RPG::Client::TextID RoleSkillRemarkSimple; // 0x30
    ::System::UInt32 ID; // 0x40
    ::RPG::GameCore::GridFightRoleSkillRemarkParamSourceType ParamSource; // 0x44
    ::RPG::GameCore::GridFightSkillType SkillType; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::TextID RoleSkillRemark; // 0x50
    ::RPG::GameCore::GridFightRoleSkillRemarkConditionType ConditionType; // 0x60
    ::System::UInt32 SkillID; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7E0700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLESKILLSTYLEREMARKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLESKILLSTYLEREMARKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleSkillStyleRemarkRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7E0290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRoleSkillStyleRemarkRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLESKILLSTYLEREMARKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleSkillStyleRemarkRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLESKILLSTYLEREMARKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleSkillStyleRemarkRow) == 0x68, "GridFightRoleSkillStyleRemarkRow size mismatch");
static_assert(offsetof(GridFightRoleSkillStyleRemarkRow, ConditionParamList) == 0x10, "GridFightRoleSkillStyleRemarkRow.ConditionParamList offset mismatch");
static_assert(offsetof(GridFightRoleSkillStyleRemarkRow, RemarkParamList) == 0x18, "GridFightRoleSkillStyleRemarkRow.RemarkParamList offset mismatch");
static_assert(offsetof(GridFightRoleSkillStyleRemarkRow, RoleSkillRemarkTitle) == 0x20, "GridFightRoleSkillStyleRemarkRow.RoleSkillRemarkTitle offset mismatch");
static_assert(offsetof(GridFightRoleSkillStyleRemarkRow, RoleSkillRemarkSimple) == 0x30, "GridFightRoleSkillStyleRemarkRow.RoleSkillRemarkSimple offset mismatch");
static_assert(offsetof(GridFightRoleSkillStyleRemarkRow, ID) == 0x40, "GridFightRoleSkillStyleRemarkRow.ID offset mismatch");
static_assert(offsetof(GridFightRoleSkillStyleRemarkRow, ParamSource) == 0x44, "GridFightRoleSkillStyleRemarkRow.ParamSource offset mismatch");
static_assert(offsetof(GridFightRoleSkillStyleRemarkRow, SkillType) == 0x48, "GridFightRoleSkillStyleRemarkRow.SkillType offset mismatch");
static_assert(offsetof(GridFightRoleSkillStyleRemarkRow, RoleSkillRemark) == 0x50, "GridFightRoleSkillStyleRemarkRow.RoleSkillRemark offset mismatch");
static_assert(offsetof(GridFightRoleSkillStyleRemarkRow, ConditionType) == 0x60, "GridFightRoleSkillStyleRemarkRow.ConditionType offset mismatch");
static_assert(offsetof(GridFightRoleSkillStyleRemarkRow, SkillID) == 0x64, "GridFightRoleSkillStyleRemarkRow.SkillID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
