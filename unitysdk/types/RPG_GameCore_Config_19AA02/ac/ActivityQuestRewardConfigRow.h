#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYQUESTREWARDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F41C9F0)
#define RPG_GAMECORE_ACTIVITYQUESTREWARDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F41C3D0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityQuestRewardConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12725u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestTabGroupList = 0x10u;
    static constexpr ::std::size_t kField_FinalRewardQuest = 0x18u;
    static constexpr ::std::size_t kField_ActivityRewardID = 0x1Cu;
    static constexpr ::std::size_t kField_ActivityModule = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F41C9F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F41C3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityQuestRewardConfigRow_TypeDefinitionIndex = 12725u;
#pragma pack(push, 1)
class ActivityQuestRewardConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestTabGroupList; // 0x10
    ::System::UInt32 FinalRewardQuest; // 0x18
    ::System::UInt32 ActivityRewardID; // 0x1C
    ::System::UInt32 ActivityModule; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F41C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYQUESTREWARDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYQUESTREWARDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityQuestRewardConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F41C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityQuestRewardConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYQUESTREWARDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityQuestRewardConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYQUESTREWARDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityQuestRewardConfigRow) == 0x28, "ActivityQuestRewardConfigRow size mismatch");
static_assert(offsetof(ActivityQuestRewardConfigRow, QuestTabGroupList) == 0x10, "ActivityQuestRewardConfigRow.QuestTabGroupList offset mismatch");
static_assert(offsetof(ActivityQuestRewardConfigRow, FinalRewardQuest) == 0x18, "ActivityQuestRewardConfigRow.FinalRewardQuest offset mismatch");
static_assert(offsetof(ActivityQuestRewardConfigRow, ActivityRewardID) == 0x1C, "ActivityQuestRewardConfigRow.ActivityRewardID offset mismatch");
static_assert(offsetof(ActivityQuestRewardConfigRow, ActivityModule) == 0x20, "ActivityQuestRewardConfigRow.ActivityModule offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
