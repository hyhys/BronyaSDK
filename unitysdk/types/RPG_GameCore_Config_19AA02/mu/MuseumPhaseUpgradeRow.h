#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MUSEUMPHASEUPGRADEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F98C160)
#define RPG_GAMECORE_MUSEUMPHASEUPGRADEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F98BF60)

namespace RPG::GameCore {
namespace offsets {
struct MuseumPhaseUpgradeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14739u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RequireStatsC = 0x10u;
    static constexpr ::std::size_t kField_AreaID = 0x14u;
    static constexpr ::std::size_t kField_RequireStatsA = 0x18u;
    static constexpr ::std::size_t kField_RequireStatsB = 0x1Cu;
    static constexpr ::std::size_t kField_MuseumPhaseID = 0x20u;
    static constexpr ::std::size_t kField_RenewPoint = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F98C160u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F98BF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumPhaseUpgradeRow_TypeDefinitionIndex = 14739u;
#pragma pack(push, 1)
class MuseumPhaseUpgradeRow : public ::Il2CppObject {
public:
    ::System::UInt32 RequireStatsC; // 0x10
    ::System::UInt32 AreaID; // 0x14
    ::System::UInt32 RequireStatsA; // 0x18
    ::System::UInt32 RequireStatsB; // 0x1C
    ::System::UInt32 MuseumPhaseID; // 0x20
    ::System::UInt32 RenewPoint; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F98C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMPHASEUPGRADEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMPHASEUPGRADEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumPhaseUpgradeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F98BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MuseumPhaseUpgradeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMPHASEUPGRADEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumPhaseUpgradeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMPHASEUPGRADEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumPhaseUpgradeRow) == 0x28, "MuseumPhaseUpgradeRow size mismatch");
static_assert(offsetof(MuseumPhaseUpgradeRow, RequireStatsC) == 0x10, "MuseumPhaseUpgradeRow.RequireStatsC offset mismatch");
static_assert(offsetof(MuseumPhaseUpgradeRow, AreaID) == 0x14, "MuseumPhaseUpgradeRow.AreaID offset mismatch");
static_assert(offsetof(MuseumPhaseUpgradeRow, RequireStatsA) == 0x18, "MuseumPhaseUpgradeRow.RequireStatsA offset mismatch");
static_assert(offsetof(MuseumPhaseUpgradeRow, RequireStatsB) == 0x1C, "MuseumPhaseUpgradeRow.RequireStatsB offset mismatch");
static_assert(offsetof(MuseumPhaseUpgradeRow, MuseumPhaseID) == 0x20, "MuseumPhaseUpgradeRow.MuseumPhaseID offset mismatch");
static_assert(offsetof(MuseumPhaseUpgradeRow, RenewPoint) == 0x24, "MuseumPhaseUpgradeRow.RenewPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
