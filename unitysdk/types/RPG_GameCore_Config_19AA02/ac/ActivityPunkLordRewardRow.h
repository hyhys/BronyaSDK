#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYPUNKLORDREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F41BB90)
#define RPG_GAMECORE_ACTIVITYPUNKLORDREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F41B490)

namespace RPG::GameCore {
namespace offsets {
struct ActivityPunkLordRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12713u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RewardLevel = 0x10u;
    static constexpr ::std::size_t kField_RewardLevelName = 0x18u;
    static constexpr ::std::size_t kField_RewardID = 0x28u;
    static constexpr ::std::size_t kField_RewardPoint = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F41BB90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F41B490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPunkLordRewardRow_TypeDefinitionIndex = 12713u;
#pragma pack(push, 1)
class ActivityPunkLordRewardRow : public ::Il2CppObject {
public:
    ::System::UInt32 RewardLevel; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID RewardLevelName; // 0x18
    ::System::UInt32 RewardID; // 0x28
    ::System::UInt32 RewardPoint; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F41BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYPUNKLORDREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYPUNKLORDREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityPunkLordRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F41B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityPunkLordRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYPUNKLORDREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityPunkLordRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYPUNKLORDREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPunkLordRewardRow) == 0x30, "ActivityPunkLordRewardRow size mismatch");
static_assert(offsetof(ActivityPunkLordRewardRow, RewardLevel) == 0x10, "ActivityPunkLordRewardRow.RewardLevel offset mismatch");
static_assert(offsetof(ActivityPunkLordRewardRow, RewardLevelName) == 0x18, "ActivityPunkLordRewardRow.RewardLevelName offset mismatch");
static_assert(offsetof(ActivityPunkLordRewardRow, RewardID) == 0x28, "ActivityPunkLordRewardRow.RewardID offset mismatch");
static_assert(offsetof(ActivityPunkLordRewardRow, RewardPoint) == 0x2C, "ActivityPunkLordRewardRow.RewardPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
