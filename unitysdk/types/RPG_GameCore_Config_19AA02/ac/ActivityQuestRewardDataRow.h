#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYQUESTREWARDDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F41D8E0)
#define RPG_GAMECORE_ACTIVITYQUESTREWARDDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F41D230)

namespace RPG::GameCore {
namespace offsets {
struct ActivityQuestRewardDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12729u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_QuestTabName = 0x18u;
    static constexpr ::std::size_t kField_UnlockQuest = 0x28u;
    static constexpr ::std::size_t kField_QuestTabID = 0x2Cu;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F41D8E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F41D230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityQuestRewardDataRow_TypeDefinitionIndex = 12729u;
#pragma pack(push, 1)
class ActivityQuestRewardDataRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::RPG::Client::TextID QuestTabName; // 0x18
    ::System::UInt32 UnlockQuest; // 0x28
    ::System::UInt32 QuestTabID; // 0x2C
    ::System::UInt32 ActivityModuleID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F41D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYQUESTREWARDDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYQUESTREWARDDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityQuestRewardDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F41D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityQuestRewardDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYQUESTREWARDDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityQuestRewardDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYQUESTREWARDDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityQuestRewardDataRow) == 0x38, "ActivityQuestRewardDataRow size mismatch");
static_assert(offsetof(ActivityQuestRewardDataRow, QuestList) == 0x10, "ActivityQuestRewardDataRow.QuestList offset mismatch");
static_assert(offsetof(ActivityQuestRewardDataRow, QuestTabName) == 0x18, "ActivityQuestRewardDataRow.QuestTabName offset mismatch");
static_assert(offsetof(ActivityQuestRewardDataRow, UnlockQuest) == 0x28, "ActivityQuestRewardDataRow.UnlockQuest offset mismatch");
static_assert(offsetof(ActivityQuestRewardDataRow, QuestTabID) == 0x2C, "ActivityQuestRewardDataRow.QuestTabID offset mismatch");
static_assert(offsetof(ActivityQuestRewardDataRow, ActivityModuleID) == 0x30, "ActivityQuestRewardDataRow.ActivityModuleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
