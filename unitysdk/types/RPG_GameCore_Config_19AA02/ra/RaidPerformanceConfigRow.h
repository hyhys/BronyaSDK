#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"

#define RPG_GAMECORE_RAIDPERFORMANCECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA5A1F0)
#define RPG_GAMECORE_RAIDPERFORMANCECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA5A050)

namespace RPG::GameCore {
namespace offsets {
struct RaidPerformanceConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15124u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerformanceID = 0x10u;
    static constexpr ::std::size_t kField_PerformanceType = 0x14u;
    static constexpr ::std::size_t kField_HardLevel = 0x18u;
    static constexpr ::std::size_t kField_RaidID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA5A1F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA5A050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaidPerformanceConfigRow_TypeDefinitionIndex = 15124u;
#pragma pack(push, 1)
class RaidPerformanceConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 PerformanceID; // 0x10
    ::RPG::GameCore::ELevelPerformanceType PerformanceType; // 0x14
    ::System::UInt32 HardLevel; // 0x18
    ::System::UInt32 RaidID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA5A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RAIDPERFORMANCECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RAIDPERFORMANCECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RaidPerformanceConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA5A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RaidPerformanceConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RAIDPERFORMANCECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RaidPerformanceConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RAIDPERFORMANCECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaidPerformanceConfigRow) == 0x20, "RaidPerformanceConfigRow size mismatch");
static_assert(offsetof(RaidPerformanceConfigRow, PerformanceID) == 0x10, "RaidPerformanceConfigRow.PerformanceID offset mismatch");
static_assert(offsetof(RaidPerformanceConfigRow, PerformanceType) == 0x14, "RaidPerformanceConfigRow.PerformanceType offset mismatch");
static_assert(offsetof(RaidPerformanceConfigRow, HardLevel) == 0x18, "RaidPerformanceConfigRow.HardLevel offset mismatch");
static_assert(offsetof(RaidPerformanceConfigRow, RaidID) == 0x1C, "RaidPerformanceConfigRow.RaidID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
