#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLANETFESAVATARRARITYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E5D10)
#define RPG_GAMECORE_PLANETFESAVATARRARITYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E5590)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesAvatarRarityRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12611u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_LevelSkipStarUpDetail = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_CostParam = 0x30u;
    static constexpr ::std::size_t kField_PieceTransferNum = 0x34u;
    static constexpr ::std::size_t kField_Rarity = 0x38u;
    static constexpr ::std::size_t kField_IncomeParam = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E5D10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E5590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarRarityRow_TypeDefinitionIndex = 12611u;
#pragma pack(push, 1)
class PlanetFesAvatarRarityRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::UInt32 LevelSkipStarUpDetail; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID Name; // 0x20
    ::System::UInt32 CostParam; // 0x30
    ::System::UInt32 PieceTransferNum; // 0x34
    ::System::UInt32 Rarity; // 0x38
    ::System::UInt32 IncomeParam; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESAVATARRARITYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESAVATARRARITYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesAvatarRarityRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E5590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesAvatarRarityRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESAVATARRARITYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesAvatarRarityRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESAVATARRARITYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarRarityRow) == 0x40, "PlanetFesAvatarRarityRow size mismatch");
static_assert(offsetof(PlanetFesAvatarRarityRow, IconPath) == 0x10, "PlanetFesAvatarRarityRow.IconPath offset mismatch");
static_assert(offsetof(PlanetFesAvatarRarityRow, LevelSkipStarUpDetail) == 0x18, "PlanetFesAvatarRarityRow.LevelSkipStarUpDetail offset mismatch");
static_assert(offsetof(PlanetFesAvatarRarityRow, Name) == 0x20, "PlanetFesAvatarRarityRow.Name offset mismatch");
static_assert(offsetof(PlanetFesAvatarRarityRow, CostParam) == 0x30, "PlanetFesAvatarRarityRow.CostParam offset mismatch");
static_assert(offsetof(PlanetFesAvatarRarityRow, PieceTransferNum) == 0x34, "PlanetFesAvatarRarityRow.PieceTransferNum offset mismatch");
static_assert(offsetof(PlanetFesAvatarRarityRow, Rarity) == 0x38, "PlanetFesAvatarRarityRow.Rarity offset mismatch");
static_assert(offsetof(PlanetFesAvatarRarityRow, IncomeParam) == 0x3C, "PlanetFesAvatarRarityRow.IncomeParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
