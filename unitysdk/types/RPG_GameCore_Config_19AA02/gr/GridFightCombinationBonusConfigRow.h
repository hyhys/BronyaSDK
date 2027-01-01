#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTCOMBINATIONBONUSCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C36E0)
#define RPG_GAMECORE_GRIDFIGHTCOMBINATIONBONUSCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C3540)

namespace RPG::GameCore {
namespace offsets {
struct GridFightCombinationBonusConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13856u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BonusNumberList = 0x10u;
    static constexpr ::std::size_t kField_CombinationBonusList = 0x18u;
    static constexpr ::std::size_t kField_BonusID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C36E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C3540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightCombinationBonusConfigRow_TypeDefinitionIndex = 13856u;
#pragma pack(push, 1)
class GridFightCombinationBonusConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BonusNumberList; // 0x10
    ::Il2CppArray<::System::UInt32>* CombinationBonusList; // 0x18
    ::System::UInt32 BonusID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C36E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCOMBINATIONBONUSCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCOMBINATIONBONUSCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightCombinationBonusConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightCombinationBonusConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCOMBINATIONBONUSCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightCombinationBonusConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCOMBINATIONBONUSCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightCombinationBonusConfigRow) == 0x28, "GridFightCombinationBonusConfigRow size mismatch");
static_assert(offsetof(GridFightCombinationBonusConfigRow, BonusNumberList) == 0x10, "GridFightCombinationBonusConfigRow.BonusNumberList offset mismatch");
static_assert(offsetof(GridFightCombinationBonusConfigRow, CombinationBonusList) == 0x18, "GridFightCombinationBonusConfigRow.CombinationBonusList offset mismatch");
static_assert(offsetof(GridFightCombinationBonusConfigRow, BonusID) == 0x20, "GridFightCombinationBonusConfigRow.BonusID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
