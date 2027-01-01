#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F421000)
#define RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F420350)

namespace RPG::GameCore {
namespace offsets {
struct ActivityRaidCollectionGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12744u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RaidCollectionList = 0x10u;
    static constexpr ::std::size_t kField_GroupEntrancePrefabPath = 0x18u;
    static constexpr ::std::size_t kField_RaidCollectionGroupNextEnable = 0x20u;
    static constexpr ::std::size_t kField_RaidCollectionGroupName = 0x28u;
    static constexpr ::std::size_t kField_RaidCollectionGroupID = 0x38u;
    static constexpr ::std::size_t kField_UnlockGroupID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F421000u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F420350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRaidCollectionGroupRow_TypeDefinitionIndex = 12744u;
#pragma pack(push, 1)
class ActivityRaidCollectionGroupRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* RaidCollectionList; // 0x10
    ::System::String* GroupEntrancePrefabPath; // 0x18
    ::System::Boolean RaidCollectionGroupNextEnable; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::Client::TextID RaidCollectionGroupName; // 0x28
    ::System::UInt32 RaidCollectionGroupID; // 0x38
    ::System::UInt32 UnlockGroupID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F421000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRaidCollectionGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F420350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityRaidCollectionGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRaidCollectionGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRaidCollectionGroupRow) == 0x40, "ActivityRaidCollectionGroupRow size mismatch");
static_assert(offsetof(ActivityRaidCollectionGroupRow, RaidCollectionList) == 0x10, "ActivityRaidCollectionGroupRow.RaidCollectionList offset mismatch");
static_assert(offsetof(ActivityRaidCollectionGroupRow, GroupEntrancePrefabPath) == 0x18, "ActivityRaidCollectionGroupRow.GroupEntrancePrefabPath offset mismatch");
static_assert(offsetof(ActivityRaidCollectionGroupRow, RaidCollectionGroupNextEnable) == 0x20, "ActivityRaidCollectionGroupRow.RaidCollectionGroupNextEnable offset mismatch");
static_assert(offsetof(ActivityRaidCollectionGroupRow, RaidCollectionGroupName) == 0x28, "ActivityRaidCollectionGroupRow.RaidCollectionGroupName offset mismatch");
static_assert(offsetof(ActivityRaidCollectionGroupRow, RaidCollectionGroupID) == 0x38, "ActivityRaidCollectionGroupRow.RaidCollectionGroupID offset mismatch");
static_assert(offsetof(ActivityRaidCollectionGroupRow, UnlockGroupID) == 0x3C, "ActivityRaidCollectionGroupRow.UnlockGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
