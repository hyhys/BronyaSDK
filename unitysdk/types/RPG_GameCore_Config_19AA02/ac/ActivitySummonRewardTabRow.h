#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYSUMMONREWARDTABROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F42B6D0)
#define RPG_GAMECORE_ACTIVITYSUMMONREWARDTABROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F42B480)

namespace RPG::GameCore {
namespace offsets {
struct ActivitySummonRewardTabRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12845u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x14u;
    static constexpr ::std::size_t kField_OriginalQuestName = 0x18u;
    static constexpr ::std::size_t kField_QuestName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F42B6D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F42B480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivitySummonRewardTabRow_TypeDefinitionIndex = 12845u;
#pragma pack(push, 1)
class ActivitySummonRewardTabRow : public ::Il2CppObject {
public:
    ::System::UInt32 ID; // 0x10
    ::System::UInt32 GroupID; // 0x14
    ::RPG::Client::TextID OriginalQuestName; // 0x18
    ::RPG::Client::TextID QuestName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F42B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYSUMMONREWARDTABROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYSUMMONREWARDTABROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivitySummonRewardTabRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F42B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivitySummonRewardTabRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYSUMMONREWARDTABROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivitySummonRewardTabRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYSUMMONREWARDTABROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivitySummonRewardTabRow) == 0x38, "ActivitySummonRewardTabRow size mismatch");
static_assert(offsetof(ActivitySummonRewardTabRow, ID) == 0x10, "ActivitySummonRewardTabRow.ID offset mismatch");
static_assert(offsetof(ActivitySummonRewardTabRow, GroupID) == 0x14, "ActivitySummonRewardTabRow.GroupID offset mismatch");
static_assert(offsetof(ActivitySummonRewardTabRow, OriginalQuestName) == 0x18, "ActivitySummonRewardTabRow.OriginalQuestName offset mismatch");
static_assert(offsetof(ActivitySummonRewardTabRow, QuestName) == 0x28, "ActivitySummonRewardTabRow.QuestName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
