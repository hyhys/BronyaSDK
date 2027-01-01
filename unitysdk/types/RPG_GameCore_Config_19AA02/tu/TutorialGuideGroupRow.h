#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialGuideShowType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TUTORIALGUIDEGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD26BB0)
#define RPG_GAMECORE_TUTORIALGUIDEGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD25FB0)

namespace RPG::GameCore {
namespace offsets {
struct TutorialGuideGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15907u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TutorialGuideIDList = 0x10u;
    static constexpr ::std::size_t kField_FinishTriggerParams = 0x18u;
    static constexpr ::std::size_t kField_TriggerParams = 0x20u;
    static constexpr ::std::size_t kField_MessageText = 0x28u;
    static constexpr ::std::size_t kField_TutorialType = 0x38u;
    static constexpr ::std::size_t kField_GroupID = 0x3Cu;
    static constexpr ::std::size_t kField_RewardID = 0x40u;
    static constexpr ::std::size_t kField_TutorialShowType = 0x44u;
    static constexpr ::std::size_t kField_CanReview = 0x48u;
    static constexpr ::std::size_t kField_Order = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD26BB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD25FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialGuideGroupRow_TypeDefinitionIndex = 15907u;
#pragma pack(push, 1)
class TutorialGuideGroupRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TutorialGuideIDList; // 0x10
    ::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>* FinishTriggerParams; // 0x18
    ::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>* TriggerParams; // 0x20
    ::RPG::Client::TextID MessageText; // 0x28
    ::System::UInt32 TutorialType; // 0x38
    ::System::UInt32 GroupID; // 0x3C
    ::System::UInt32 RewardID; // 0x40
    ::RPG::GameCore::TutorialGuideShowType TutorialShowType; // 0x44
    ::System::Boolean CanReview; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 Order; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD26BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALGUIDEGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALGUIDEGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialGuideGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD25FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TutorialGuideGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALGUIDEGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialGuideGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALGUIDEGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialGuideGroupRow) == 0x50, "TutorialGuideGroupRow size mismatch");
static_assert(offsetof(TutorialGuideGroupRow, TutorialGuideIDList) == 0x10, "TutorialGuideGroupRow.TutorialGuideIDList offset mismatch");
static_assert(offsetof(TutorialGuideGroupRow, FinishTriggerParams) == 0x18, "TutorialGuideGroupRow.FinishTriggerParams offset mismatch");
static_assert(offsetof(TutorialGuideGroupRow, TriggerParams) == 0x20, "TutorialGuideGroupRow.TriggerParams offset mismatch");
static_assert(offsetof(TutorialGuideGroupRow, MessageText) == 0x28, "TutorialGuideGroupRow.MessageText offset mismatch");
static_assert(offsetof(TutorialGuideGroupRow, TutorialType) == 0x38, "TutorialGuideGroupRow.TutorialType offset mismatch");
static_assert(offsetof(TutorialGuideGroupRow, GroupID) == 0x3C, "TutorialGuideGroupRow.GroupID offset mismatch");
static_assert(offsetof(TutorialGuideGroupRow, RewardID) == 0x40, "TutorialGuideGroupRow.RewardID offset mismatch");
static_assert(offsetof(TutorialGuideGroupRow, TutorialShowType) == 0x44, "TutorialGuideGroupRow.TutorialShowType offset mismatch");
static_assert(offsetof(TutorialGuideGroupRow, CanReview) == 0x48, "TutorialGuideGroupRow.CanReview offset mismatch");
static_assert(offsetof(TutorialGuideGroupRow, Order) == 0x4C, "TutorialGuideGroupRow.Order offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
