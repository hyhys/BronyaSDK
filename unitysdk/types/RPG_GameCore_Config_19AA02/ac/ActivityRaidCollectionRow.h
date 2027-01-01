#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ra/RaidCollectionPrepareType.h"

#define RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F423E80)
#define RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F423CB0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityRaidCollectionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12746u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrepareType = 0x10u;
    static constexpr ::std::size_t kField_RaidID = 0x14u;
    static constexpr ::std::size_t kField_RaidCollectionID = 0x18u;
    static constexpr ::std::size_t kField_SubMissionID = 0x1Cu;
    static constexpr ::std::size_t kField_GuideID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F423E80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F423CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRaidCollectionRow_TypeDefinitionIndex = 12746u;
#pragma pack(push, 1)
class ActivityRaidCollectionRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::RaidCollectionPrepareType PrepareType; // 0x10
    ::System::UInt32 RaidID; // 0x14
    ::System::UInt32 RaidCollectionID; // 0x18
    ::System::UInt32 SubMissionID; // 0x1C
    ::System::UInt32 GuideID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F423E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRaidCollectionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F423CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityRaidCollectionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRaidCollectionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRaidCollectionRow) == 0x28, "ActivityRaidCollectionRow size mismatch");
static_assert(offsetof(ActivityRaidCollectionRow, PrepareType) == 0x10, "ActivityRaidCollectionRow.PrepareType offset mismatch");
static_assert(offsetof(ActivityRaidCollectionRow, RaidID) == 0x14, "ActivityRaidCollectionRow.RaidID offset mismatch");
static_assert(offsetof(ActivityRaidCollectionRow, RaidCollectionID) == 0x18, "ActivityRaidCollectionRow.RaidCollectionID offset mismatch");
static_assert(offsetof(ActivityRaidCollectionRow, SubMissionID) == 0x1C, "ActivityRaidCollectionRow.SubMissionID offset mismatch");
static_assert(offsetof(ActivityRaidCollectionRow, GuideID) == 0x20, "ActivityRaidCollectionRow.GuideID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
