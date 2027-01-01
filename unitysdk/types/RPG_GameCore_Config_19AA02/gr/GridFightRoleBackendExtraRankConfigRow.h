#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTROLEBACKENDEXTRARANKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DDA20)
#define RPG_GAMECORE_GRIDFIGHTROLEBACKENDEXTRARANKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7DD570)

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleBackendExtraRankConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13975u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RankAbility = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_DescParamList = 0x20u;
    static constexpr ::std::size_t kField_ExtraEffectIDList = 0x28u;
    static constexpr ::std::size_t kField_Comment = 0x30u;
    static constexpr ::std::size_t kField_ParamList = 0x38u;
    static constexpr ::std::size_t kField_Name = 0x40u;
    static constexpr ::std::size_t kField_RoleID = 0x50u;
    static constexpr ::std::size_t kField_Desc = 0x58u;
    static constexpr ::std::size_t kField_ExRankID = 0x68u;
    static constexpr ::std::size_t kField_TriggerKey = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DDA20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7DD570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleBackendExtraRankConfigRow_TypeDefinitionIndex = 13975u;
#pragma pack(push, 1)
class GridFightRoleBackendExtraRankConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* RankAbility; // 0x10
    ::System::String* IconPath; // 0x18
    ::Il2CppArray<::System::Double>* DescParamList; // 0x20
    ::Il2CppArray<::System::UInt32>* ExtraEffectIDList; // 0x28
    ::System::String* Comment; // 0x30
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x38
    ::RPG::Client::TextID Name; // 0x40
    ::System::UInt32 RoleID; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::TextID Desc; // 0x58
    ::System::UInt32 ExRankID; // 0x68
    ::RPG::GameCore::StringHash TriggerKey; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DDA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLEBACKENDEXTRARANKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLEBACKENDEXTRARANKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleBackendExtraRankConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7DD570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRoleBackendExtraRankConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLEBACKENDEXTRARANKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleBackendExtraRankConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLEBACKENDEXTRARANKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleBackendExtraRankConfigRow) == 0x70, "GridFightRoleBackendExtraRankConfigRow size mismatch");
static_assert(offsetof(GridFightRoleBackendExtraRankConfigRow, RankAbility) == 0x10, "GridFightRoleBackendExtraRankConfigRow.RankAbility offset mismatch");
static_assert(offsetof(GridFightRoleBackendExtraRankConfigRow, IconPath) == 0x18, "GridFightRoleBackendExtraRankConfigRow.IconPath offset mismatch");
static_assert(offsetof(GridFightRoleBackendExtraRankConfigRow, DescParamList) == 0x20, "GridFightRoleBackendExtraRankConfigRow.DescParamList offset mismatch");
static_assert(offsetof(GridFightRoleBackendExtraRankConfigRow, ExtraEffectIDList) == 0x28, "GridFightRoleBackendExtraRankConfigRow.ExtraEffectIDList offset mismatch");
static_assert(offsetof(GridFightRoleBackendExtraRankConfigRow, Comment) == 0x30, "GridFightRoleBackendExtraRankConfigRow.Comment offset mismatch");
static_assert(offsetof(GridFightRoleBackendExtraRankConfigRow, ParamList) == 0x38, "GridFightRoleBackendExtraRankConfigRow.ParamList offset mismatch");
static_assert(offsetof(GridFightRoleBackendExtraRankConfigRow, Name) == 0x40, "GridFightRoleBackendExtraRankConfigRow.Name offset mismatch");
static_assert(offsetof(GridFightRoleBackendExtraRankConfigRow, RoleID) == 0x50, "GridFightRoleBackendExtraRankConfigRow.RoleID offset mismatch");
static_assert(offsetof(GridFightRoleBackendExtraRankConfigRow, Desc) == 0x58, "GridFightRoleBackendExtraRankConfigRow.Desc offset mismatch");
static_assert(offsetof(GridFightRoleBackendExtraRankConfigRow, ExRankID) == 0x68, "GridFightRoleBackendExtraRankConfigRow.ExRankID offset mismatch");
static_assert(offsetof(GridFightRoleBackendExtraRankConfigRow, TriggerKey) == 0x6C, "GridFightRoleBackendExtraRankConfigRow.TriggerKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
