#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightRoleSkillRemarkActivateType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightRoleSkillTagType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightSkillType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTROLESPECSKILLREMCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E0A00)
#define RPG_GAMECORE_GRIDFIGHTROLESPECSKILLREMCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7E0710)

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleSpecSkillRemConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14030u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Params = 0x10u;
    static constexpr ::std::size_t kField_SkillID = 0x18u;
    static constexpr ::std::size_t kField_RoleID = 0x1Cu;
    static constexpr ::std::size_t kField_ActivateType = 0x20u;
    static constexpr ::std::size_t kField_SkillType = 0x24u;
    static constexpr ::std::size_t kField_SkillTag = 0x28u;
    static constexpr ::std::size_t kField_Desc = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7E0A00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7E0710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleSpecSkillRemConfigRow_TypeDefinitionIndex = 14030u;
#pragma pack(push, 1)
class GridFightRoleSpecSkillRemConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* Params; // 0x10
    ::System::UInt32 SkillID; // 0x18
    ::System::UInt32 RoleID; // 0x1C
    ::RPG::GameCore::GridFightRoleSkillRemarkActivateType ActivateType; // 0x20
    ::RPG::GameCore::GridFightSkillType SkillType; // 0x24
    ::RPG::GameCore::GridFightRoleSkillTagType SkillTag; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID Desc; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7E0A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLESPECSKILLREMCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLESPECSKILLREMCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleSpecSkillRemConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7E0710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRoleSpecSkillRemConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLESPECSKILLREMCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleSpecSkillRemConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLESPECSKILLREMCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleSpecSkillRemConfigRow) == 0x40, "GridFightRoleSpecSkillRemConfigRow size mismatch");
static_assert(offsetof(GridFightRoleSpecSkillRemConfigRow, Params) == 0x10, "GridFightRoleSpecSkillRemConfigRow.Params offset mismatch");
static_assert(offsetof(GridFightRoleSpecSkillRemConfigRow, SkillID) == 0x18, "GridFightRoleSpecSkillRemConfigRow.SkillID offset mismatch");
static_assert(offsetof(GridFightRoleSpecSkillRemConfigRow, RoleID) == 0x1C, "GridFightRoleSpecSkillRemConfigRow.RoleID offset mismatch");
static_assert(offsetof(GridFightRoleSpecSkillRemConfigRow, ActivateType) == 0x20, "GridFightRoleSpecSkillRemConfigRow.ActivateType offset mismatch");
static_assert(offsetof(GridFightRoleSpecSkillRemConfigRow, SkillType) == 0x24, "GridFightRoleSpecSkillRemConfigRow.SkillType offset mismatch");
static_assert(offsetof(GridFightRoleSpecSkillRemConfigRow, SkillTag) == 0x28, "GridFightRoleSpecSkillRemConfigRow.SkillTag offset mismatch");
static_assert(offsetof(GridFightRoleSpecSkillRemConfigRow, Desc) == 0x30, "GridFightRoleSpecSkillRemConfigRow.Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
