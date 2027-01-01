#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightSkillType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTSKILLDESCMODCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F82E8B0)
#define RPG_GAMECORE_GRIDFIGHTSKILLDESCMODCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F82E650)

namespace RPG::GameCore {
namespace offsets {
struct GridFightSkillDescModConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14020u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModifySkillType = 0x10u;
    static constexpr ::std::size_t kField_ModifySkillID = 0x14u;
    static constexpr ::std::size_t kField_ModifySkillSimpleDesc = 0x18u;
    static constexpr ::std::size_t kField_ModifySkillDesc = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F82E8B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F82E650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSkillDescModConfigRow_TypeDefinitionIndex = 14020u;
#pragma pack(push, 1)
class GridFightSkillDescModConfigRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightSkillType ModifySkillType; // 0x10
    ::System::UInt32 ModifySkillID; // 0x14
    ::RPG::Client::TextID ModifySkillSimpleDesc; // 0x18
    ::RPG::Client::TextID ModifySkillDesc; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F82E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSKILLDESCMODCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSKILLDESCMODCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSkillDescModConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F82E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightSkillDescModConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSKILLDESCMODCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSkillDescModConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSKILLDESCMODCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSkillDescModConfigRow) == 0x38, "GridFightSkillDescModConfigRow size mismatch");
static_assert(offsetof(GridFightSkillDescModConfigRow, ModifySkillType) == 0x10, "GridFightSkillDescModConfigRow.ModifySkillType offset mismatch");
static_assert(offsetof(GridFightSkillDescModConfigRow, ModifySkillID) == 0x14, "GridFightSkillDescModConfigRow.ModifySkillID offset mismatch");
static_assert(offsetof(GridFightSkillDescModConfigRow, ModifySkillSimpleDesc) == 0x18, "GridFightSkillDescModConfigRow.ModifySkillSimpleDesc offset mismatch");
static_assert(offsetof(GridFightSkillDescModConfigRow, ModifySkillDesc) == 0x28, "GridFightSkillDescModConfigRow.ModifySkillDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
