#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightRoleSkillComeFrom.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightSkillSubIconType.h"

#define RPG_GAMECORE_GRIDFIGHTSKILLSUBICONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F82EA50)
#define RPG_GAMECORE_GRIDFIGHTSKILLSUBICONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F82E8C0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightSkillSubIconConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14001u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillComeFrom = 0x10u;
    static constexpr ::std::size_t kField_SubIconType = 0x14u;
    static constexpr ::std::size_t kField_SkillID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F82EA50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F82E8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSkillSubIconConfigRow_TypeDefinitionIndex = 14001u;
#pragma pack(push, 1)
class GridFightSkillSubIconConfigRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightRoleSkillComeFrom SkillComeFrom; // 0x10
    ::RPG::GameCore::GridFightSkillSubIconType SubIconType; // 0x14
    ::System::UInt32 SkillID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F82EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSKILLSUBICONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSKILLSUBICONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSkillSubIconConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F82E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightSkillSubIconConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSKILLSUBICONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSkillSubIconConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSKILLSUBICONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSkillSubIconConfigRow) == 0x20, "GridFightSkillSubIconConfigRow size mismatch");
static_assert(offsetof(GridFightSkillSubIconConfigRow, SkillComeFrom) == 0x10, "GridFightSkillSubIconConfigRow.SkillComeFrom offset mismatch");
static_assert(offsetof(GridFightSkillSubIconConfigRow, SubIconType) == 0x14, "GridFightSkillSubIconConfigRow.SubIconType offset mismatch");
static_assert(offsetof(GridFightSkillSubIconConfigRow, SkillID) == 0x18, "GridFightSkillSubIconConfigRow.SkillID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
