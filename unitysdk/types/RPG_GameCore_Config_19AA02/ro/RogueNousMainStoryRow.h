#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUENOUSMAINSTORYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FADD6D0)
#define RPG_GAMECORE_ROGUENOUSMAINSTORYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FADCEE0)

namespace RPG::GameCore {
namespace offsets {
struct RogueNousMainStoryRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15437u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisplayID = 0x10u;
    static constexpr ::std::size_t kField_Layer = 0x18u;
    static constexpr ::std::size_t kField_UnlockConditionDisplay = 0x1Cu;
    static constexpr ::std::size_t kField_MainStoryName = 0x20u;
    static constexpr ::std::size_t kField_StoryID = 0x30u;
    static constexpr ::std::size_t kField_RogueNPCID = 0x34u;
    static constexpr ::std::size_t kField_StoryGroup = 0x38u;
    static constexpr ::std::size_t kField_QuestID = 0x3Cu;
    static constexpr ::std::size_t kField_TriggerCondition = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FADD6D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FADCEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousMainStoryRow_TypeDefinitionIndex = 15437u;
#pragma pack(push, 1)
class RogueNousMainStoryRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* DisplayID; // 0x10
    ::System::UInt32 Layer; // 0x18
    ::System::UInt32 UnlockConditionDisplay; // 0x1C
    ::RPG::Client::TextID MainStoryName; // 0x20
    ::System::UInt32 StoryID; // 0x30
    ::System::UInt32 RogueNPCID; // 0x34
    ::System::UInt32 StoryGroup; // 0x38
    ::System::UInt32 QuestID; // 0x3C
    ::RPG::Client::TextID TriggerCondition; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FADD6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSMAINSTORYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSMAINSTORYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousMainStoryRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FADCEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueNousMainStoryRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSMAINSTORYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousMainStoryRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSMAINSTORYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousMainStoryRow) == 0x50, "RogueNousMainStoryRow size mismatch");
static_assert(offsetof(RogueNousMainStoryRow, DisplayID) == 0x10, "RogueNousMainStoryRow.DisplayID offset mismatch");
static_assert(offsetof(RogueNousMainStoryRow, Layer) == 0x18, "RogueNousMainStoryRow.Layer offset mismatch");
static_assert(offsetof(RogueNousMainStoryRow, UnlockConditionDisplay) == 0x1C, "RogueNousMainStoryRow.UnlockConditionDisplay offset mismatch");
static_assert(offsetof(RogueNousMainStoryRow, MainStoryName) == 0x20, "RogueNousMainStoryRow.MainStoryName offset mismatch");
static_assert(offsetof(RogueNousMainStoryRow, StoryID) == 0x30, "RogueNousMainStoryRow.StoryID offset mismatch");
static_assert(offsetof(RogueNousMainStoryRow, RogueNPCID) == 0x34, "RogueNousMainStoryRow.RogueNPCID offset mismatch");
static_assert(offsetof(RogueNousMainStoryRow, StoryGroup) == 0x38, "RogueNousMainStoryRow.StoryGroup offset mismatch");
static_assert(offsetof(RogueNousMainStoryRow, QuestID) == 0x3C, "RogueNousMainStoryRow.QuestID offset mismatch");
static_assert(offsetof(RogueNousMainStoryRow, TriggerCondition) == 0x40, "RogueNousMainStoryRow.TriggerCondition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
