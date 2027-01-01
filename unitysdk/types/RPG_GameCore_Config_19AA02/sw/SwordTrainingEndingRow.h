#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SWORDTRAININGENDINGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA29F0)
#define RPG_GAMECORE_SWORDTRAININGENDINGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA26C0)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingEndingRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12862u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StoryUnlockImage = 0x10u;
    static constexpr ::std::size_t kField_StoryImage = 0x18u;
    static constexpr ::std::size_t kField_UnlockDesc = 0x20u;
    static constexpr ::std::size_t kField_StoryTitle = 0x30u;
    static constexpr ::std::size_t kField_QuestID = 0x40u;
    static constexpr ::std::size_t kField_StoryID = 0x44u;
    static constexpr ::std::size_t kField_RewardID = 0x48u;
    static constexpr ::std::size_t kField_EndingID = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA29F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCA26C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingEndingRow_TypeDefinitionIndex = 12862u;
#pragma pack(push, 1)
class SwordTrainingEndingRow : public ::Il2CppObject {
public:
    ::System::String* StoryUnlockImage; // 0x10
    ::System::String* StoryImage; // 0x18
    ::RPG::Client::TextID UnlockDesc; // 0x20
    ::RPG::Client::TextID StoryTitle; // 0x30
    ::System::UInt32 QuestID; // 0x40
    ::System::UInt32 StoryID; // 0x44
    ::System::UInt32 RewardID; // 0x48
    ::System::UInt32 EndingID; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGENDINGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGENDINGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingEndingRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA26C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingEndingRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGENDINGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingEndingRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGENDINGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingEndingRow) == 0x50, "SwordTrainingEndingRow size mismatch");
static_assert(offsetof(SwordTrainingEndingRow, StoryUnlockImage) == 0x10, "SwordTrainingEndingRow.StoryUnlockImage offset mismatch");
static_assert(offsetof(SwordTrainingEndingRow, StoryImage) == 0x18, "SwordTrainingEndingRow.StoryImage offset mismatch");
static_assert(offsetof(SwordTrainingEndingRow, UnlockDesc) == 0x20, "SwordTrainingEndingRow.UnlockDesc offset mismatch");
static_assert(offsetof(SwordTrainingEndingRow, StoryTitle) == 0x30, "SwordTrainingEndingRow.StoryTitle offset mismatch");
static_assert(offsetof(SwordTrainingEndingRow, QuestID) == 0x40, "SwordTrainingEndingRow.QuestID offset mismatch");
static_assert(offsetof(SwordTrainingEndingRow, StoryID) == 0x44, "SwordTrainingEndingRow.StoryID offset mismatch");
static_assert(offsetof(SwordTrainingEndingRow, RewardID) == 0x48, "SwordTrainingEndingRow.RewardID offset mismatch");
static_assert(offsetof(SwordTrainingEndingRow, EndingID) == 0x4C, "SwordTrainingEndingRow.EndingID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
