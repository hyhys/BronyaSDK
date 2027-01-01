#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RECHARGEBENEFITDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA61100)
#define RPG_GAMECORE_RECHARGEBENEFITDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA60F20)

namespace RPG::GameCore {
namespace offsets {
struct RechargeBenefitDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15144u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BenefitID = 0x10u;
    static constexpr ::std::size_t kField_Reward = 0x14u;
    static constexpr ::std::size_t kField_GiftName = 0x18u;
    static constexpr ::std::size_t kField_ConsumeNum = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA61100u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA60F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RechargeBenefitDataRow_TypeDefinitionIndex = 15144u;
#pragma pack(push, 1)
class RechargeBenefitDataRow : public ::Il2CppObject {
public:
    ::System::UInt32 BenefitID; // 0x10
    ::System::UInt32 Reward; // 0x14
    ::RPG::Client::TextID GiftName; // 0x18
    ::System::UInt32 ConsumeNum; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA61100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RECHARGEBENEFITDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RECHARGEBENEFITDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RechargeBenefitDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA60F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RechargeBenefitDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RECHARGEBENEFITDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RechargeBenefitDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RECHARGEBENEFITDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RechargeBenefitDataRow) == 0x30, "RechargeBenefitDataRow size mismatch");
static_assert(offsetof(RechargeBenefitDataRow, BenefitID) == 0x10, "RechargeBenefitDataRow.BenefitID offset mismatch");
static_assert(offsetof(RechargeBenefitDataRow, Reward) == 0x14, "RechargeBenefitDataRow.Reward offset mismatch");
static_assert(offsetof(RechargeBenefitDataRow, GiftName) == 0x18, "RechargeBenefitDataRow.GiftName offset mismatch");
static_assert(offsetof(RechargeBenefitDataRow, ConsumeNum) == 0x28, "RechargeBenefitDataRow.ConsumeNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
