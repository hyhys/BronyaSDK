#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightSkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightSpecialModifyCondition.h"

#define RPG_GAMECORE_GRIDFIGHTSPECIALMODIFYCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F82F3E0)
#define RPG_GAMECORE_GRIDFIGHTSPECIALMODIFYCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F82EFF0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightSpecialModifyConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14018u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MultipleValueKey = 0x10u;
    static constexpr ::std::size_t kField_ModifyOps = 0x18u;
    static constexpr ::std::size_t kField_ParamList = 0x20u;
    static constexpr ::std::size_t kField_ModifySkillIndexs = 0x28u;
    static constexpr ::std::size_t kField_DependRoleIDList = 0x30u;
    static constexpr ::std::size_t kField_ModifyValues = 0x38u;
    static constexpr ::std::size_t kField_DependRoleID = 0x40u;
    static constexpr ::std::size_t kField_ModifySkillID = 0x44u;
    static constexpr ::std::size_t kField_ModifySkillType = 0x48u;
    static constexpr ::std::size_t kField_ModifyRoleID = 0x4Cu;
    static constexpr ::std::size_t kField_ConditionType = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F82F3E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F82EFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpecialModifyConfigRow_TypeDefinitionIndex = 14018u;
#pragma pack(push, 1)
class GridFightSpecialModifyConfigRow : public ::Il2CppObject {
public:
    ::System::String* MultipleValueKey; // 0x10
    ::Il2CppArray<::RPG::GameCore::ModifyCalcOpType>* ModifyOps; // 0x18
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x20
    ::Il2CppArray<::System::UInt32>* ModifySkillIndexs; // 0x28
    ::Il2CppArray<::System::UInt32>* DependRoleIDList; // 0x30
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ModifyValues; // 0x38
    ::System::UInt32 DependRoleID; // 0x40
    ::System::UInt32 ModifySkillID; // 0x44
    ::RPG::GameCore::GridFightSkillType ModifySkillType; // 0x48
    ::System::UInt32 ModifyRoleID; // 0x4C
    ::RPG::GameCore::GridFightSpecialModifyCondition ConditionType; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F82F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSPECIALMODIFYCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSPECIALMODIFYCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSpecialModifyConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F82EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightSpecialModifyConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSPECIALMODIFYCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSpecialModifyConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSPECIALMODIFYCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpecialModifyConfigRow) == 0x58, "GridFightSpecialModifyConfigRow size mismatch");
static_assert(offsetof(GridFightSpecialModifyConfigRow, MultipleValueKey) == 0x10, "GridFightSpecialModifyConfigRow.MultipleValueKey offset mismatch");
static_assert(offsetof(GridFightSpecialModifyConfigRow, ModifyOps) == 0x18, "GridFightSpecialModifyConfigRow.ModifyOps offset mismatch");
static_assert(offsetof(GridFightSpecialModifyConfigRow, ParamList) == 0x20, "GridFightSpecialModifyConfigRow.ParamList offset mismatch");
static_assert(offsetof(GridFightSpecialModifyConfigRow, ModifySkillIndexs) == 0x28, "GridFightSpecialModifyConfigRow.ModifySkillIndexs offset mismatch");
static_assert(offsetof(GridFightSpecialModifyConfigRow, DependRoleIDList) == 0x30, "GridFightSpecialModifyConfigRow.DependRoleIDList offset mismatch");
static_assert(offsetof(GridFightSpecialModifyConfigRow, ModifyValues) == 0x38, "GridFightSpecialModifyConfigRow.ModifyValues offset mismatch");
static_assert(offsetof(GridFightSpecialModifyConfigRow, DependRoleID) == 0x40, "GridFightSpecialModifyConfigRow.DependRoleID offset mismatch");
static_assert(offsetof(GridFightSpecialModifyConfigRow, ModifySkillID) == 0x44, "GridFightSpecialModifyConfigRow.ModifySkillID offset mismatch");
static_assert(offsetof(GridFightSpecialModifyConfigRow, ModifySkillType) == 0x48, "GridFightSpecialModifyConfigRow.ModifySkillType offset mismatch");
static_assert(offsetof(GridFightSpecialModifyConfigRow, ModifyRoleID) == 0x4C, "GridFightSpecialModifyConfigRow.ModifyRoleID offset mismatch");
static_assert(offsetof(GridFightSpecialModifyConfigRow, ConditionType) == 0x50, "GridFightSpecialModifyConfigRow.ConditionType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
