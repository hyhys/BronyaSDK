#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightSkillType.h"

#define RPG_GAMECORE_GRIDFIGHTCYRENEMODIFYCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C4CD0)
#define RPG_GAMECORE_GRIDFIGHTCYRENEMODIFYCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C4A10)

namespace RPG::GameCore {
namespace offsets {
struct GridFightCyreneModifyConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14015u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModifySkillIndexs = 0x10u;
    static constexpr ::std::size_t kField_ModifyOps = 0x18u;
    static constexpr ::std::size_t kField_ModifyValues = 0x20u;
    static constexpr ::std::size_t kField_CyreneMultipleValueKey = 0x28u;
    static constexpr ::std::size_t kField_ModifySkillType = 0x30u;
    static constexpr ::std::size_t kField_ModifyRoleID = 0x34u;
    static constexpr ::std::size_t kField_ModifySkillID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C4CD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C4A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightCyreneModifyConfigRow_TypeDefinitionIndex = 14015u;
#pragma pack(push, 1)
class GridFightCyreneModifyConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ModifySkillIndexs; // 0x10
    ::Il2CppArray<::RPG::GameCore::ModifyCalcOpType>* ModifyOps; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ModifyValues; // 0x20
    ::System::String* CyreneMultipleValueKey; // 0x28
    ::RPG::GameCore::GridFightSkillType ModifySkillType; // 0x30
    ::System::UInt32 ModifyRoleID; // 0x34
    ::System::UInt32 ModifySkillID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCYRENEMODIFYCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCYRENEMODIFYCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightCyreneModifyConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightCyreneModifyConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCYRENEMODIFYCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightCyreneModifyConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCYRENEMODIFYCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightCyreneModifyConfigRow) == 0x40, "GridFightCyreneModifyConfigRow size mismatch");
static_assert(offsetof(GridFightCyreneModifyConfigRow, ModifySkillIndexs) == 0x10, "GridFightCyreneModifyConfigRow.ModifySkillIndexs offset mismatch");
static_assert(offsetof(GridFightCyreneModifyConfigRow, ModifyOps) == 0x18, "GridFightCyreneModifyConfigRow.ModifyOps offset mismatch");
static_assert(offsetof(GridFightCyreneModifyConfigRow, ModifyValues) == 0x20, "GridFightCyreneModifyConfigRow.ModifyValues offset mismatch");
static_assert(offsetof(GridFightCyreneModifyConfigRow, CyreneMultipleValueKey) == 0x28, "GridFightCyreneModifyConfigRow.CyreneMultipleValueKey offset mismatch");
static_assert(offsetof(GridFightCyreneModifyConfigRow, ModifySkillType) == 0x30, "GridFightCyreneModifyConfigRow.ModifySkillType offset mismatch");
static_assert(offsetof(GridFightCyreneModifyConfigRow, ModifyRoleID) == 0x34, "GridFightCyreneModifyConfigRow.ModifyRoleID offset mismatch");
static_assert(offsetof(GridFightCyreneModifyConfigRow, ModifySkillID) == 0x38, "GridFightCyreneModifyConfigRow.ModifySkillID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
