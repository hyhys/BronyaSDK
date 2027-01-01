#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightNodeType.h"

#define RPG_GAMECORE_GRIDFIGHTNODETEMPLATECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D60E0)
#define RPG_GAMECORE_GRIDFIGHTNODETEMPLATECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7D5E60)

namespace RPG::GameCore {
namespace offsets {
struct GridFightNodeTemplateConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14101u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_StageID = 0x18u;
    static constexpr ::std::size_t kField_IsAugment = 0x1Cu;
    static constexpr ::std::size_t kField_NodeType = 0x20u;
    static constexpr ::std::size_t kField_PenaltyBonusRuleID = 0x24u;
    static constexpr ::std::size_t kField_BasicGoldRewardNum = 0x28u;
    static constexpr ::std::size_t kField_NodeTemplateID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7D60E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7D5E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightNodeTemplateConfigRow_TypeDefinitionIndex = 14101u;
#pragma pack(push, 1)
class GridFightNodeTemplateConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x10
    ::System::UInt32 StageID; // 0x18
    ::System::UInt32 IsAugment; // 0x1C
    ::RPG::GameCore::GridFightNodeType NodeType; // 0x20
    ::System::UInt32 PenaltyBonusRuleID; // 0x24
    ::System::UInt32 BasicGoldRewardNum; // 0x28
    ::System::UInt32 NodeTemplateID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7D60E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTNODETEMPLATECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTNODETEMPLATECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightNodeTemplateConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7D5E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightNodeTemplateConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTNODETEMPLATECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightNodeTemplateConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTNODETEMPLATECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightNodeTemplateConfigRow) == 0x30, "GridFightNodeTemplateConfigRow size mismatch");
static_assert(offsetof(GridFightNodeTemplateConfigRow, ParamList) == 0x10, "GridFightNodeTemplateConfigRow.ParamList offset mismatch");
static_assert(offsetof(GridFightNodeTemplateConfigRow, StageID) == 0x18, "GridFightNodeTemplateConfigRow.StageID offset mismatch");
static_assert(offsetof(GridFightNodeTemplateConfigRow, IsAugment) == 0x1C, "GridFightNodeTemplateConfigRow.IsAugment offset mismatch");
static_assert(offsetof(GridFightNodeTemplateConfigRow, NodeType) == 0x20, "GridFightNodeTemplateConfigRow.NodeType offset mismatch");
static_assert(offsetof(GridFightNodeTemplateConfigRow, PenaltyBonusRuleID) == 0x24, "GridFightNodeTemplateConfigRow.PenaltyBonusRuleID offset mismatch");
static_assert(offsetof(GridFightNodeTemplateConfigRow, BasicGoldRewardNum) == 0x28, "GridFightNodeTemplateConfigRow.BasicGoldRewardNum offset mismatch");
static_assert(offsetof(GridFightNodeTemplateConfigRow, NodeTemplateID) == 0x2C, "GridFightNodeTemplateConfigRow.NodeTemplateID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
