#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTTRAITGAMEREFCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F834CE0)
#define RPG_GAMECORE_GRIDFIGHTTRAITGAMEREFCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F834AF0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitGameRefConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14190u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PenaltyScore = 0x10u;
    static constexpr ::std::size_t kField_BasicScore = 0x14u;
    static constexpr ::std::size_t kField_BonusScore = 0x18u;
    static constexpr ::std::size_t kField_Season = 0x1Cu;
    static constexpr ::std::size_t kField_TraitID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F834CE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F834AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitGameRefConfigRow_TypeDefinitionIndex = 14190u;
#pragma pack(push, 1)
class GridFightTraitGameRefConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 PenaltyScore; // 0x10
    ::System::UInt32 BasicScore; // 0x14
    ::System::UInt32 BonusScore; // 0x18
    ::System::UInt32 Season; // 0x1C
    ::System::UInt32 TraitID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F834CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITGAMEREFCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITGAMEREFCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitGameRefConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F834AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightTraitGameRefConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITGAMEREFCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitGameRefConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITGAMEREFCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitGameRefConfigRow) == 0x28, "GridFightTraitGameRefConfigRow size mismatch");
static_assert(offsetof(GridFightTraitGameRefConfigRow, PenaltyScore) == 0x10, "GridFightTraitGameRefConfigRow.PenaltyScore offset mismatch");
static_assert(offsetof(GridFightTraitGameRefConfigRow, BasicScore) == 0x14, "GridFightTraitGameRefConfigRow.BasicScore offset mismatch");
static_assert(offsetof(GridFightTraitGameRefConfigRow, BonusScore) == 0x18, "GridFightTraitGameRefConfigRow.BonusScore offset mismatch");
static_assert(offsetof(GridFightTraitGameRefConfigRow, Season) == 0x1C, "GridFightTraitGameRefConfigRow.Season offset mismatch");
static_assert(offsetof(GridFightTraitGameRefConfigRow, TraitID) == 0x20, "GridFightTraitGameRefConfigRow.TraitID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
