#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYACTIVEBENEFITCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3F63F0)
#define RPG_GAMECORE_ACTIVITYACTIVEBENEFITCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3F6280)

namespace RPG::GameCore {
namespace offsets {
struct ActivityActiveBenefitConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11206u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BenefitID = 0x10u;
    static constexpr ::std::size_t kField_Reward = 0x14u;
    static constexpr ::std::size_t kField_ActiveItemNum = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3F63F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3F6280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityActiveBenefitConfigRow_TypeDefinitionIndex = 11206u;
#pragma pack(push, 1)
class ActivityActiveBenefitConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 BenefitID; // 0x10
    ::System::UInt32 Reward; // 0x14
    ::System::UInt32 ActiveItemNum; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3F63F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYACTIVEBENEFITCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYACTIVEBENEFITCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityActiveBenefitConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3F6280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityActiveBenefitConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYACTIVEBENEFITCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityActiveBenefitConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYACTIVEBENEFITCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityActiveBenefitConfigRow) == 0x20, "ActivityActiveBenefitConfigRow size mismatch");
static_assert(offsetof(ActivityActiveBenefitConfigRow, BenefitID) == 0x10, "ActivityActiveBenefitConfigRow.BenefitID offset mismatch");
static_assert(offsetof(ActivityActiveBenefitConfigRow, Reward) == 0x14, "ActivityActiveBenefitConfigRow.Reward offset mismatch");
static_assert(offsetof(ActivityActiveBenefitConfigRow, ActiveItemNum) == 0x18, "ActivityActiveBenefitConfigRow.ActiveItemNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
