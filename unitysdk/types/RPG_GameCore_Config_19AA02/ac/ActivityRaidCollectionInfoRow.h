#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ra/RaidCollectionType.h"

#define RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F421EA0)
#define RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F421800)

namespace RPG::GameCore {
namespace offsets {
struct ActivityRaidCollectionInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12740u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TabIDList = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_RewardID = 0x20u;
    static constexpr ::std::size_t kField_RaidCollectionType = 0x24u;
    static constexpr ::std::size_t kField_ActivityID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F421EA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F421800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRaidCollectionInfoRow_TypeDefinitionIndex = 12740u;
#pragma pack(push, 1)
class ActivityRaidCollectionInfoRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TabIDList; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::UInt32 RewardID; // 0x20
    ::RPG::GameCore::RaidCollectionType RaidCollectionType; // 0x24
    ::System::UInt32 ActivityID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F421EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRaidCollectionInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F421800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityRaidCollectionInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRaidCollectionInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRaidCollectionInfoRow) == 0x30, "ActivityRaidCollectionInfoRow size mismatch");
static_assert(offsetof(ActivityRaidCollectionInfoRow, TabIDList) == 0x10, "ActivityRaidCollectionInfoRow.TabIDList offset mismatch");
static_assert(offsetof(ActivityRaidCollectionInfoRow, IconPath) == 0x18, "ActivityRaidCollectionInfoRow.IconPath offset mismatch");
static_assert(offsetof(ActivityRaidCollectionInfoRow, RewardID) == 0x20, "ActivityRaidCollectionInfoRow.RewardID offset mismatch");
static_assert(offsetof(ActivityRaidCollectionInfoRow, RaidCollectionType) == 0x24, "ActivityRaidCollectionInfoRow.RaidCollectionType offset mismatch");
static_assert(offsetof(ActivityRaidCollectionInfoRow, ActivityID) == 0x28, "ActivityRaidCollectionInfoRow.ActivityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
