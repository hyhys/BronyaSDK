#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cu/CumulativeConsumptionType.h"

#define RPG_GAMECORE_RECHARGEBENEFITCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA60F10)
#define RPG_GAMECORE_RECHARGEBENEFITCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA60D60)

namespace RPG::GameCore {
namespace offsets {
struct RechargeBenefitConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15142u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BenefitIDList = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x1Cu;
    static constexpr ::std::size_t kField_Type = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA60F10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA60D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RechargeBenefitConfigRow_TypeDefinitionIndex = 15142u;
#pragma pack(push, 1)
class RechargeBenefitConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BenefitIDList; // 0x10
    ::System::UInt32 ID; // 0x18
    ::System::UInt32 ActivityModuleID; // 0x1C
    ::RPG::GameCore::CumulativeConsumptionType Type; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA60F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RECHARGEBENEFITCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RECHARGEBENEFITCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RechargeBenefitConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA60D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RechargeBenefitConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RECHARGEBENEFITCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RechargeBenefitConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RECHARGEBENEFITCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RechargeBenefitConfigRow) == 0x28, "RechargeBenefitConfigRow size mismatch");
static_assert(offsetof(RechargeBenefitConfigRow, BenefitIDList) == 0x10, "RechargeBenefitConfigRow.BenefitIDList offset mismatch");
static_assert(offsetof(RechargeBenefitConfigRow, ID) == 0x18, "RechargeBenefitConfigRow.ID offset mismatch");
static_assert(offsetof(RechargeBenefitConfigRow, ActivityModuleID) == 0x1C, "RechargeBenefitConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(RechargeBenefitConfigRow, Type) == 0x20, "RechargeBenefitConfigRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
