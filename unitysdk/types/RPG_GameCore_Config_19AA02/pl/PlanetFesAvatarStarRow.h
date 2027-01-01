#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PLANETFESAVATARSTARROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E7260)
#define RPG_GAMECORE_PLANETFESAVATARSTARROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E6BC0)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesAvatarStarRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12615u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CostItemNumber = 0x10u;
    static constexpr ::std::size_t kField_IncomeParam = 0x14u;
    static constexpr ::std::size_t kField_StarLevel = 0x18u;
    static constexpr ::std::size_t kField_Rarity = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E7260u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E6BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarStarRow_TypeDefinitionIndex = 12615u;
#pragma pack(push, 1)
class PlanetFesAvatarStarRow : public ::Il2CppObject {
public:
    ::System::UInt32 CostItemNumber; // 0x10
    ::System::UInt32 IncomeParam; // 0x14
    ::System::UInt32 StarLevel; // 0x18
    ::System::UInt32 Rarity; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E7260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESAVATARSTARROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESAVATARSTARROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesAvatarStarRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E6BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesAvatarStarRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESAVATARSTARROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesAvatarStarRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESAVATARSTARROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarStarRow) == 0x20, "PlanetFesAvatarStarRow size mismatch");
static_assert(offsetof(PlanetFesAvatarStarRow, CostItemNumber) == 0x10, "PlanetFesAvatarStarRow.CostItemNumber offset mismatch");
static_assert(offsetof(PlanetFesAvatarStarRow, IncomeParam) == 0x14, "PlanetFesAvatarStarRow.IncomeParam offset mismatch");
static_assert(offsetof(PlanetFesAvatarStarRow, StarLevel) == 0x18, "PlanetFesAvatarStarRow.StarLevel offset mismatch");
static_assert(offsetof(PlanetFesAvatarStarRow, Rarity) == 0x1C, "PlanetFesAvatarStarRow.Rarity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
