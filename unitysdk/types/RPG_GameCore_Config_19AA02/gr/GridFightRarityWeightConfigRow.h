#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTRARITYWEIGHTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DCE10)
#define RPG_GAMECORE_GRIDFIGHTRARITYWEIGHTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7DCBF0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightRarityWeightConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14075u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Rarity5Weight = 0x10u;
    static constexpr ::std::size_t kField_PlayerLevel = 0x14u;
    static constexpr ::std::size_t kField_Rarity3Weight = 0x18u;
    static constexpr ::std::size_t kField_Rarity2Weight = 0x1Cu;
    static constexpr ::std::size_t kField_Rarity4Weight = 0x20u;
    static constexpr ::std::size_t kField_Rarity1Weight = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DCE10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7DCBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRarityWeightConfigRow_TypeDefinitionIndex = 14075u;
#pragma pack(push, 1)
class GridFightRarityWeightConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 Rarity5Weight; // 0x10
    ::System::UInt32 PlayerLevel; // 0x14
    ::System::UInt32 Rarity3Weight; // 0x18
    ::System::UInt32 Rarity2Weight; // 0x1C
    ::System::UInt32 Rarity4Weight; // 0x20
    ::System::UInt32 Rarity1Weight; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DCE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTRARITYWEIGHTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTRARITYWEIGHTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRarityWeightConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7DCBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRarityWeightConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTRARITYWEIGHTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRarityWeightConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTRARITYWEIGHTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRarityWeightConfigRow) == 0x28, "GridFightRarityWeightConfigRow size mismatch");
static_assert(offsetof(GridFightRarityWeightConfigRow, Rarity5Weight) == 0x10, "GridFightRarityWeightConfigRow.Rarity5Weight offset mismatch");
static_assert(offsetof(GridFightRarityWeightConfigRow, PlayerLevel) == 0x14, "GridFightRarityWeightConfigRow.PlayerLevel offset mismatch");
static_assert(offsetof(GridFightRarityWeightConfigRow, Rarity3Weight) == 0x18, "GridFightRarityWeightConfigRow.Rarity3Weight offset mismatch");
static_assert(offsetof(GridFightRarityWeightConfigRow, Rarity2Weight) == 0x1C, "GridFightRarityWeightConfigRow.Rarity2Weight offset mismatch");
static_assert(offsetof(GridFightRarityWeightConfigRow, Rarity4Weight) == 0x20, "GridFightRarityWeightConfigRow.Rarity4Weight offset mismatch");
static_assert(offsetof(GridFightRarityWeightConfigRow, Rarity1Weight) == 0x24, "GridFightRarityWeightConfigRow.Rarity1Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
