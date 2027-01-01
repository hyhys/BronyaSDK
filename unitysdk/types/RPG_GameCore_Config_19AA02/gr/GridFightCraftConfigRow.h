#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTCRAFTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C4A00)
#define RPG_GAMECORE_GRIDFIGHTCRAFTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C4860)

namespace RPG::GameCore {
namespace offsets {
struct GridFightCraftConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13893u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CostEquipList = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_CraftID = 0x1Cu;
    static constexpr ::std::size_t kField_CraftEquipID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C4A00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C4860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightCraftConfigRow_TypeDefinitionIndex = 13893u;
#pragma pack(push, 1)
class GridFightCraftConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* CostEquipList; // 0x10
    ::System::UInt32 ID; // 0x18
    ::System::UInt32 CraftID; // 0x1C
    ::System::UInt32 CraftEquipID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCRAFTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCRAFTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightCraftConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightCraftConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCRAFTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightCraftConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCRAFTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightCraftConfigRow) == 0x28, "GridFightCraftConfigRow size mismatch");
static_assert(offsetof(GridFightCraftConfigRow, CostEquipList) == 0x10, "GridFightCraftConfigRow.CostEquipList offset mismatch");
static_assert(offsetof(GridFightCraftConfigRow, ID) == 0x18, "GridFightCraftConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightCraftConfigRow, CraftID) == 0x1C, "GridFightCraftConfigRow.CraftID offset mismatch");
static_assert(offsetof(GridFightCraftConfigRow, CraftEquipID) == 0x20, "GridFightCraftConfigRow.CraftEquipID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
