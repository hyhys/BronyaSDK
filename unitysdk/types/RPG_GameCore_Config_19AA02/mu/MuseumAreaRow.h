#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MUSEUMAREAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F989300)
#define RPG_GAMECORE_MUSEUMAREAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F987C20)

namespace RPG::GameCore {
namespace offsets {
struct MuseumAreaRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14741u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaID = 0x10u;
    static constexpr ::std::size_t kField_RequireStatsB = 0x14u;
    static constexpr ::std::size_t kField_Level = 0x18u;
    static constexpr ::std::size_t kField_FundCost = 0x1Cu;
    static constexpr ::std::size_t kField_RenewPoint = 0x20u;
    static constexpr ::std::size_t kField_PhaseLimit = 0x24u;
    static constexpr ::std::size_t kField_RequireStatsA = 0x28u;
    static constexpr ::std::size_t kField_RequireStatsC = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F989300u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F987C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumAreaRow_TypeDefinitionIndex = 14741u;
#pragma pack(push, 1)
class MuseumAreaRow : public ::Il2CppObject {
public:
    ::System::UInt32 AreaID; // 0x10
    ::System::UInt32 RequireStatsB; // 0x14
    ::System::UInt32 Level; // 0x18
    ::System::UInt32 FundCost; // 0x1C
    ::System::UInt32 RenewPoint; // 0x20
    ::System::UInt32 PhaseLimit; // 0x24
    ::System::UInt32 RequireStatsA; // 0x28
    ::System::UInt32 RequireStatsC; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F989300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMAREAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMAREAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumAreaRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F987C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MuseumAreaRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMAREAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumAreaRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMAREAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumAreaRow) == 0x30, "MuseumAreaRow size mismatch");
static_assert(offsetof(MuseumAreaRow, AreaID) == 0x10, "MuseumAreaRow.AreaID offset mismatch");
static_assert(offsetof(MuseumAreaRow, RequireStatsB) == 0x14, "MuseumAreaRow.RequireStatsB offset mismatch");
static_assert(offsetof(MuseumAreaRow, Level) == 0x18, "MuseumAreaRow.Level offset mismatch");
static_assert(offsetof(MuseumAreaRow, FundCost) == 0x1C, "MuseumAreaRow.FundCost offset mismatch");
static_assert(offsetof(MuseumAreaRow, RenewPoint) == 0x20, "MuseumAreaRow.RenewPoint offset mismatch");
static_assert(offsetof(MuseumAreaRow, PhaseLimit) == 0x24, "MuseumAreaRow.PhaseLimit offset mismatch");
static_assert(offsetof(MuseumAreaRow, RequireStatsA) == 0x28, "MuseumAreaRow.RequireStatsA offset mismatch");
static_assert(offsetof(MuseumAreaRow, RequireStatsC) == 0x2C, "MuseumAreaRow.RequireStatsC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
