#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PLANETFESRECOMMENDTEAMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9EE4F0)
#define RPG_GAMECORE_PLANETFESRECOMMENDTEAMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9EE2C0)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesRecommendTeamRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12684u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Business = 0x10u;
    static constexpr ::std::size_t kField_Game = 0x18u;
    static constexpr ::std::size_t kField_Exhibition = 0x20u;
    static constexpr ::std::size_t kField_FesLevel = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9EE4F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9EE2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesRecommendTeamRow_TypeDefinitionIndex = 12684u;
#pragma pack(push, 1)
class PlanetFesRecommendTeamRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::EBDMAALKMGN*>* Business; // 0x10
    ::Il2CppArray<::EBDMAALKMGN*>* Game; // 0x18
    ::Il2CppArray<::EBDMAALKMGN*>* Exhibition; // 0x20
    ::System::UInt32 FesLevel; // 0x28
    ::System::UInt32 ID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9EE4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESRECOMMENDTEAMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESRECOMMENDTEAMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesRecommendTeamRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9EE2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesRecommendTeamRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESRECOMMENDTEAMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesRecommendTeamRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESRECOMMENDTEAMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesRecommendTeamRow) == 0x30, "PlanetFesRecommendTeamRow size mismatch");
static_assert(offsetof(PlanetFesRecommendTeamRow, Business) == 0x10, "PlanetFesRecommendTeamRow.Business offset mismatch");
static_assert(offsetof(PlanetFesRecommendTeamRow, Game) == 0x18, "PlanetFesRecommendTeamRow.Game offset mismatch");
static_assert(offsetof(PlanetFesRecommendTeamRow, Exhibition) == 0x20, "PlanetFesRecommendTeamRow.Exhibition offset mismatch");
static_assert(offsetof(PlanetFesRecommendTeamRow, FesLevel) == 0x28, "PlanetFesRecommendTeamRow.FesLevel offset mismatch");
static_assert(offsetof(PlanetFesRecommendTeamRow, ID) == 0x2C, "PlanetFesRecommendTeamRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
