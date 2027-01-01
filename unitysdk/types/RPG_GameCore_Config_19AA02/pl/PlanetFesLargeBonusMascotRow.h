#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PLANETFESLARGEBONUSMASCOTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9EBA30)
#define RPG_GAMECORE_PLANETFESLARGEBONUSMASCOTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9EB750)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesLargeBonusMascotRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12681u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockIDList = 0x10u;
    static constexpr ::std::size_t kField_TapIncome = 0x18u;
    static constexpr ::std::size_t kField_BaseIncome = 0x20u;
    static constexpr ::std::size_t kField_ComboIncome = 0x24u;
    static constexpr ::std::size_t kField_TapCD = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::size_t kField_TimePerSecond = 0x30u;
    static constexpr ::std::size_t kField_ActivityRewardID = 0x34u;
    static constexpr ::std::size_t kField_Duration = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9EBA30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9EB750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesLargeBonusMascotRow_TypeDefinitionIndex = 12681u;
#pragma pack(push, 1)
class PlanetFesLargeBonusMascotRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* UnlockIDList; // 0x10
    ::RPG::GameCore::RangeConfig* TapIncome; // 0x18
    ::System::UInt32 BaseIncome; // 0x20
    ::System::UInt32 ComboIncome; // 0x24
    ::System::UInt32 TapCD; // 0x28
    ::System::UInt32 ID; // 0x2C
    ::System::UInt32 TimePerSecond; // 0x30
    ::System::UInt32 ActivityRewardID; // 0x34
    ::System::UInt32 Duration; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9EBA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESLARGEBONUSMASCOTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESLARGEBONUSMASCOTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesLargeBonusMascotRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9EB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesLargeBonusMascotRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESLARGEBONUSMASCOTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesLargeBonusMascotRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESLARGEBONUSMASCOTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesLargeBonusMascotRow) == 0x40, "PlanetFesLargeBonusMascotRow size mismatch");
static_assert(offsetof(PlanetFesLargeBonusMascotRow, UnlockIDList) == 0x10, "PlanetFesLargeBonusMascotRow.UnlockIDList offset mismatch");
static_assert(offsetof(PlanetFesLargeBonusMascotRow, TapIncome) == 0x18, "PlanetFesLargeBonusMascotRow.TapIncome offset mismatch");
static_assert(offsetof(PlanetFesLargeBonusMascotRow, BaseIncome) == 0x20, "PlanetFesLargeBonusMascotRow.BaseIncome offset mismatch");
static_assert(offsetof(PlanetFesLargeBonusMascotRow, ComboIncome) == 0x24, "PlanetFesLargeBonusMascotRow.ComboIncome offset mismatch");
static_assert(offsetof(PlanetFesLargeBonusMascotRow, TapCD) == 0x28, "PlanetFesLargeBonusMascotRow.TapCD offset mismatch");
static_assert(offsetof(PlanetFesLargeBonusMascotRow, ID) == 0x2C, "PlanetFesLargeBonusMascotRow.ID offset mismatch");
static_assert(offsetof(PlanetFesLargeBonusMascotRow, TimePerSecond) == 0x30, "PlanetFesLargeBonusMascotRow.TimePerSecond offset mismatch");
static_assert(offsetof(PlanetFesLargeBonusMascotRow, ActivityRewardID) == 0x34, "PlanetFesLargeBonusMascotRow.ActivityRewardID offset mismatch");
static_assert(offsetof(PlanetFesLargeBonusMascotRow, Duration) == 0x38, "PlanetFesLargeBonusMascotRow.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
