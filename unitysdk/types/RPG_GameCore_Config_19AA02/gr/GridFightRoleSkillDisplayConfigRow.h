#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightPreset.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTROLESKILLDISPLAYCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E0280)
#define RPG_GAMECORE_GRIDFIGHTROLESKILLDISPLAYCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7E0010)

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleSkillDisplayConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13984u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CategoryTagList = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_RoleID = 0x30u;
    static constexpr ::std::size_t kField_FrontBackType = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7E0280u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7E0010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleSkillDisplayConfigRow_TypeDefinitionIndex = 13984u;
#pragma pack(push, 1)
class GridFightRoleSkillDisplayConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::GridFightRoleSkillTag>* CategoryTagList; // 0x10
    ::System::String* IconPath; // 0x18
    ::RPG::Client::TextID Name; // 0x20
    ::System::UInt32 RoleID; // 0x30
    ::RPG::GameCore::GridFightPreset FrontBackType; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7E0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLESKILLDISPLAYCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLESKILLDISPLAYCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleSkillDisplayConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7E0010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRoleSkillDisplayConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLESKILLDISPLAYCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleSkillDisplayConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLESKILLDISPLAYCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleSkillDisplayConfigRow) == 0x38, "GridFightRoleSkillDisplayConfigRow size mismatch");
static_assert(offsetof(GridFightRoleSkillDisplayConfigRow, CategoryTagList) == 0x10, "GridFightRoleSkillDisplayConfigRow.CategoryTagList offset mismatch");
static_assert(offsetof(GridFightRoleSkillDisplayConfigRow, IconPath) == 0x18, "GridFightRoleSkillDisplayConfigRow.IconPath offset mismatch");
static_assert(offsetof(GridFightRoleSkillDisplayConfigRow, Name) == 0x20, "GridFightRoleSkillDisplayConfigRow.Name offset mismatch");
static_assert(offsetof(GridFightRoleSkillDisplayConfigRow, RoleID) == 0x30, "GridFightRoleSkillDisplayConfigRow.RoleID offset mismatch");
static_assert(offsetof(GridFightRoleSkillDisplayConfigRow, FrontBackType) == 0x34, "GridFightRoleSkillDisplayConfigRow.FrontBackType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
