#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightProjectionUnlockType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTPROJECTIONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DC570)
#define RPG_GAMECORE_GRIDFIGHTPROJECTIONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7DC0B0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightProjectionConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13952u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AllMemberGeneralPropertyList = 0x10u;
    static constexpr ::std::size_t kField_ParamList = 0x18u;
    static constexpr ::std::size_t kField_ActivationTraitLayerList = 0x20u;
    static constexpr ::std::size_t kField_TraitListMemberGeneralPropertyList = 0x28u;
    static constexpr ::std::size_t kField_TraitList = 0x30u;
    static constexpr ::std::size_t kField_ProjectionDesc = 0x38u;
    static constexpr ::std::size_t kField_RoleID = 0x48u;
    static constexpr ::std::size_t kField_Rarity = 0x4Cu;
    static constexpr ::std::size_t kField_ProjectionName = 0x50u;
    static constexpr ::std::size_t kField_ID = 0x60u;
    static constexpr ::std::size_t kField_MazebuffID = 0x64u;
    static constexpr ::std::size_t kField_UnlockType = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DC570u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7DC0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightProjectionConfigRow_TypeDefinitionIndex = 13952u;
#pragma pack(push, 1)
class GridFightProjectionConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* AllMemberGeneralPropertyList; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x18
    ::Il2CppArray<::System::UInt32>* ActivationTraitLayerList; // 0x20
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* TraitListMemberGeneralPropertyList; // 0x28
    ::Il2CppArray<::System::UInt32>* TraitList; // 0x30
    ::RPG::Client::TextID ProjectionDesc; // 0x38
    ::System::UInt32 RoleID; // 0x48
    ::System::UInt32 Rarity; // 0x4C
    ::RPG::Client::TextID ProjectionName; // 0x50
    ::System::UInt32 ID; // 0x60
    ::System::UInt32 MazebuffID; // 0x64
    ::RPG::GameCore::GridFightProjectionUnlockType UnlockType; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DC570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPROJECTIONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPROJECTIONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightProjectionConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7DC0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightProjectionConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPROJECTIONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightProjectionConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPROJECTIONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightProjectionConfigRow) == 0x70, "GridFightProjectionConfigRow size mismatch");
static_assert(offsetof(GridFightProjectionConfigRow, AllMemberGeneralPropertyList) == 0x10, "GridFightProjectionConfigRow.AllMemberGeneralPropertyList offset mismatch");
static_assert(offsetof(GridFightProjectionConfigRow, ParamList) == 0x18, "GridFightProjectionConfigRow.ParamList offset mismatch");
static_assert(offsetof(GridFightProjectionConfigRow, ActivationTraitLayerList) == 0x20, "GridFightProjectionConfigRow.ActivationTraitLayerList offset mismatch");
static_assert(offsetof(GridFightProjectionConfigRow, TraitListMemberGeneralPropertyList) == 0x28, "GridFightProjectionConfigRow.TraitListMemberGeneralPropertyList offset mismatch");
static_assert(offsetof(GridFightProjectionConfigRow, TraitList) == 0x30, "GridFightProjectionConfigRow.TraitList offset mismatch");
static_assert(offsetof(GridFightProjectionConfigRow, ProjectionDesc) == 0x38, "GridFightProjectionConfigRow.ProjectionDesc offset mismatch");
static_assert(offsetof(GridFightProjectionConfigRow, RoleID) == 0x48, "GridFightProjectionConfigRow.RoleID offset mismatch");
static_assert(offsetof(GridFightProjectionConfigRow, Rarity) == 0x4C, "GridFightProjectionConfigRow.Rarity offset mismatch");
static_assert(offsetof(GridFightProjectionConfigRow, ProjectionName) == 0x50, "GridFightProjectionConfigRow.ProjectionName offset mismatch");
static_assert(offsetof(GridFightProjectionConfigRow, ID) == 0x60, "GridFightProjectionConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightProjectionConfigRow, MazebuffID) == 0x64, "GridFightProjectionConfigRow.MazebuffID offset mismatch");
static_assert(offsetof(GridFightProjectionConfigRow, UnlockType) == 0x68, "GridFightProjectionConfigRow.UnlockType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
