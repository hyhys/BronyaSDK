#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_GRIDFIGHTROLESERVANTSTARCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E0000)
#define RPG_GAMECORE_GRIDFIGHTROLESERVANTSTARCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7DFB00)

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleServantStarConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13979u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpeedBase = 0x10u;
    static constexpr ::std::size_t kField_AIPath = 0x18u;
    static constexpr ::std::size_t kField_SkillOverrideDest = 0x20u;
    static constexpr ::std::size_t kField_ServantShowSkiilIDList = 0x28u;
    static constexpr ::std::size_t kField_HPBase = 0x30u;
    static constexpr ::std::size_t kField_SpeedInherit = 0x38u;
    static constexpr ::std::size_t kField_HPInherit = 0x40u;
    static constexpr ::std::size_t kField_SkillOverrideSrc = 0x48u;
    static constexpr ::std::size_t kField_JsonOverrideConfig = 0x50u;
    static constexpr ::std::size_t kField_Star = 0x58u;
    static constexpr ::std::size_t kField_SpeedSkill = 0x5Cu;
    static constexpr ::std::size_t kField_ServantID = 0x60u;
    static constexpr ::std::size_t kField_HPSkill = 0x64u;
    static constexpr ::std::size_t kField_Aggro = 0x68u;
    static constexpr ::std::size_t kField_ID = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7E0000u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7DFB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleServantStarConfigRow_TypeDefinitionIndex = 13979u;
#pragma pack(push, 1)
class GridFightRoleServantStarConfigRow : public ::Il2CppObject {
public:
    ::System::String* SpeedBase; // 0x10
    ::System::String* AIPath; // 0x18
    ::Il2CppArray<::System::UInt32>* SkillOverrideDest; // 0x20
    ::Il2CppArray<::System::UInt32>* ServantShowSkiilIDList; // 0x28
    ::System::String* HPBase; // 0x30
    ::System::String* SpeedInherit; // 0x38
    ::System::String* HPInherit; // 0x40
    ::Il2CppArray<::System::UInt32>* SkillOverrideSrc; // 0x48
    ::System::String* JsonOverrideConfig; // 0x50
    ::System::UInt32 Star; // 0x58
    ::System::UInt32 SpeedSkill; // 0x5C
    ::System::UInt32 ServantID; // 0x60
    ::System::UInt32 HPSkill; // 0x64
    ::RPG::GameCore::FixPoint Aggro; // 0x68
    ::System::UInt32 ID; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7E0000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLESERVANTSTARCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLESERVANTSTARCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleServantStarConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7DFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRoleServantStarConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLESERVANTSTARCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleServantStarConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLESERVANTSTARCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleServantStarConfigRow) == 0x78, "GridFightRoleServantStarConfigRow size mismatch");
static_assert(offsetof(GridFightRoleServantStarConfigRow, SpeedBase) == 0x10, "GridFightRoleServantStarConfigRow.SpeedBase offset mismatch");
static_assert(offsetof(GridFightRoleServantStarConfigRow, AIPath) == 0x18, "GridFightRoleServantStarConfigRow.AIPath offset mismatch");
static_assert(offsetof(GridFightRoleServantStarConfigRow, SkillOverrideDest) == 0x20, "GridFightRoleServantStarConfigRow.SkillOverrideDest offset mismatch");
static_assert(offsetof(GridFightRoleServantStarConfigRow, ServantShowSkiilIDList) == 0x28, "GridFightRoleServantStarConfigRow.ServantShowSkiilIDList offset mismatch");
static_assert(offsetof(GridFightRoleServantStarConfigRow, HPBase) == 0x30, "GridFightRoleServantStarConfigRow.HPBase offset mismatch");
static_assert(offsetof(GridFightRoleServantStarConfigRow, SpeedInherit) == 0x38, "GridFightRoleServantStarConfigRow.SpeedInherit offset mismatch");
static_assert(offsetof(GridFightRoleServantStarConfigRow, HPInherit) == 0x40, "GridFightRoleServantStarConfigRow.HPInherit offset mismatch");
static_assert(offsetof(GridFightRoleServantStarConfigRow, SkillOverrideSrc) == 0x48, "GridFightRoleServantStarConfigRow.SkillOverrideSrc offset mismatch");
static_assert(offsetof(GridFightRoleServantStarConfigRow, JsonOverrideConfig) == 0x50, "GridFightRoleServantStarConfigRow.JsonOverrideConfig offset mismatch");
static_assert(offsetof(GridFightRoleServantStarConfigRow, Star) == 0x58, "GridFightRoleServantStarConfigRow.Star offset mismatch");
static_assert(offsetof(GridFightRoleServantStarConfigRow, SpeedSkill) == 0x5C, "GridFightRoleServantStarConfigRow.SpeedSkill offset mismatch");
static_assert(offsetof(GridFightRoleServantStarConfigRow, ServantID) == 0x60, "GridFightRoleServantStarConfigRow.ServantID offset mismatch");
static_assert(offsetof(GridFightRoleServantStarConfigRow, HPSkill) == 0x64, "GridFightRoleServantStarConfigRow.HPSkill offset mismatch");
static_assert(offsetof(GridFightRoleServantStarConfigRow, Aggro) == 0x68, "GridFightRoleServantStarConfigRow.Aggro offset mismatch");
static_assert(offsetof(GridFightRoleServantStarConfigRow, ID) == 0x70, "GridFightRoleServantStarConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
