#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightEquipCategory.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightForgeFuncType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTFORGECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7CD020)
#define RPG_GAMECORE_GRIDFIGHTFORGECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7CCCF0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightForgeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13891u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_FuncType = 0x18u;
    static constexpr ::std::size_t kField_EquipCategory = 0x1Cu;
    static constexpr ::std::size_t kField_ForgeDesc = 0x20u;
    static constexpr ::std::size_t kField_ForgeTypeDesc = 0x30u;
    static constexpr ::std::size_t kField_EquipNum = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7CD020u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7CCCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightForgeConfigRow_TypeDefinitionIndex = 13891u;
#pragma pack(push, 1)
class GridFightForgeConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x10
    ::RPG::GameCore::GridFightForgeFuncType FuncType; // 0x18
    ::RPG::GameCore::GridFightEquipCategory EquipCategory; // 0x1C
    ::RPG::Client::TextID ForgeDesc; // 0x20
    ::RPG::Client::TextID ForgeTypeDesc; // 0x30
    ::System::UInt32 EquipNum; // 0x40
    ::System::UInt32 ID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7CD020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTFORGECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTFORGECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightForgeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7CCCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightForgeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTFORGECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightForgeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTFORGECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightForgeConfigRow) == 0x48, "GridFightForgeConfigRow size mismatch");
static_assert(offsetof(GridFightForgeConfigRow, ParamList) == 0x10, "GridFightForgeConfigRow.ParamList offset mismatch");
static_assert(offsetof(GridFightForgeConfigRow, FuncType) == 0x18, "GridFightForgeConfigRow.FuncType offset mismatch");
static_assert(offsetof(GridFightForgeConfigRow, EquipCategory) == 0x1C, "GridFightForgeConfigRow.EquipCategory offset mismatch");
static_assert(offsetof(GridFightForgeConfigRow, ForgeDesc) == 0x20, "GridFightForgeConfigRow.ForgeDesc offset mismatch");
static_assert(offsetof(GridFightForgeConfigRow, ForgeTypeDesc) == 0x30, "GridFightForgeConfigRow.ForgeTypeDesc offset mismatch");
static_assert(offsetof(GridFightForgeConfigRow, EquipNum) == 0x40, "GridFightForgeConfigRow.EquipNum offset mismatch");
static_assert(offsetof(GridFightForgeConfigRow, ID) == 0x44, "GridFightForgeConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
