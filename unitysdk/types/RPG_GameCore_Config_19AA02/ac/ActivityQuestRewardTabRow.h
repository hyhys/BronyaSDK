#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYQUESTREWARDTABROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F41E760)
#define RPG_GAMECORE_ACTIVITYQUESTREWARDTABROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F41E120)

namespace RPG::GameCore {
namespace offsets {
struct ActivityQuestRewardTabRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12727u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestTabList = 0x10u;
    static constexpr ::std::size_t kField_QuestTabGroupName = 0x18u;
    static constexpr ::std::size_t kField_QuestTabGroupID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F41E760u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F41E120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityQuestRewardTabRow_TypeDefinitionIndex = 12727u;
#pragma pack(push, 1)
class ActivityQuestRewardTabRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestTabList; // 0x10
    ::RPG::Client::TextID QuestTabGroupName; // 0x18
    ::System::UInt32 QuestTabGroupID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F41E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYQUESTREWARDTABROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYQUESTREWARDTABROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityQuestRewardTabRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F41E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityQuestRewardTabRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYQUESTREWARDTABROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityQuestRewardTabRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYQUESTREWARDTABROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityQuestRewardTabRow) == 0x30, "ActivityQuestRewardTabRow size mismatch");
static_assert(offsetof(ActivityQuestRewardTabRow, QuestTabList) == 0x10, "ActivityQuestRewardTabRow.QuestTabList offset mismatch");
static_assert(offsetof(ActivityQuestRewardTabRow, QuestTabGroupName) == 0x18, "ActivityQuestRewardTabRow.QuestTabGroupName offset mismatch");
static_assert(offsetof(ActivityQuestRewardTabRow, QuestTabGroupID) == 0x28, "ActivityQuestRewardTabRow.QuestTabGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
