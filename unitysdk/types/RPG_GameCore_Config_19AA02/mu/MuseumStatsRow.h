#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MUSEUMSTATSROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F98E070)
#define RPG_GAMECORE_MUSEUMSTATSROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F98D9A0)

namespace RPG::GameCore {
namespace offsets {
struct MuseumStatsRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14745u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Level = 0x10u;
    static constexpr ::std::size_t kField_StatsValue = 0x14u;
    static constexpr ::std::size_t kField_StatsType = 0x18u;
    static constexpr ::std::size_t kField_PhaseLimit = 0x1Cu;
    static constexpr ::std::size_t kField_AreaID = 0x20u;
    static constexpr ::std::size_t kField_FundCost = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F98E070u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F98D9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumStatsRow_TypeDefinitionIndex = 14745u;
#pragma pack(push, 1)
class MuseumStatsRow : public ::Il2CppObject {
public:
    ::System::UInt32 Level; // 0x10
    ::System::UInt32 StatsValue; // 0x14
    ::System::UInt32 StatsType; // 0x18
    ::System::UInt32 PhaseLimit; // 0x1C
    ::System::UInt32 AreaID; // 0x20
    ::System::UInt32 FundCost; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F98E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMSTATSROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMSTATSROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumStatsRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F98D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MuseumStatsRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMSTATSROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumStatsRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMSTATSROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumStatsRow) == 0x28, "MuseumStatsRow size mismatch");
static_assert(offsetof(MuseumStatsRow, Level) == 0x10, "MuseumStatsRow.Level offset mismatch");
static_assert(offsetof(MuseumStatsRow, StatsValue) == 0x14, "MuseumStatsRow.StatsValue offset mismatch");
static_assert(offsetof(MuseumStatsRow, StatsType) == 0x18, "MuseumStatsRow.StatsType offset mismatch");
static_assert(offsetof(MuseumStatsRow, PhaseLimit) == 0x1C, "MuseumStatsRow.PhaseLimit offset mismatch");
static_assert(offsetof(MuseumStatsRow, AreaID) == 0x20, "MuseumStatsRow.AreaID offset mismatch");
static_assert(offsetof(MuseumStatsRow, FundCost) == 0x24, "MuseumStatsRow.FundCost offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
