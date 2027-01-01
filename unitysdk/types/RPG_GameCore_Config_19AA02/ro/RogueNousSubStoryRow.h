#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUENOUSSUBSTORYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAE07A0)
#define RPG_GAMECORE_ROGUENOUSSUBSTORYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FADFF20)

namespace RPG::GameCore {
namespace offsets {
struct RogueNousSubStoryRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15435u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisplayID = 0x10u;
    static constexpr ::std::size_t kField_LevelGraphPath = 0x18u;
    static constexpr ::std::size_t kField_NextIDList = 0x20u;
    static constexpr ::std::size_t kField_TriggerCondition = 0x28u;
    static constexpr ::std::size_t kField_MinNousValue = 0x38u;
    static constexpr ::std::size_t kField_RequireArea = 0x3Cu;
    static constexpr ::std::size_t kField_StoryID = 0x40u;
    static constexpr ::std::size_t kField_QuestID = 0x44u;
    static constexpr ::std::size_t kField_TalkNameID = 0x48u;
    static constexpr ::std::size_t kField_MaxNousValue = 0x4Cu;
    static constexpr ::std::size_t kField_Layer = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAE07A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FADFF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousSubStoryRow_TypeDefinitionIndex = 15435u;
#pragma pack(push, 1)
class RogueNousSubStoryRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* DisplayID; // 0x10
    ::System::String* LevelGraphPath; // 0x18
    ::Il2CppArray<::System::UInt32>* NextIDList; // 0x20
    ::RPG::Client::TextID TriggerCondition; // 0x28
    ::System::Int32 MinNousValue; // 0x38
    ::System::UInt32 RequireArea; // 0x3C
    ::System::UInt32 StoryID; // 0x40
    ::System::UInt32 QuestID; // 0x44
    ::System::UInt32 TalkNameID; // 0x48
    ::System::Int32 MaxNousValue; // 0x4C
    ::System::UInt32 Layer; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAE07A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSSUBSTORYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSSUBSTORYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousSubStoryRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FADFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueNousSubStoryRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSSUBSTORYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousSubStoryRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSSUBSTORYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousSubStoryRow) == 0x58, "RogueNousSubStoryRow size mismatch");
static_assert(offsetof(RogueNousSubStoryRow, DisplayID) == 0x10, "RogueNousSubStoryRow.DisplayID offset mismatch");
static_assert(offsetof(RogueNousSubStoryRow, LevelGraphPath) == 0x18, "RogueNousSubStoryRow.LevelGraphPath offset mismatch");
static_assert(offsetof(RogueNousSubStoryRow, NextIDList) == 0x20, "RogueNousSubStoryRow.NextIDList offset mismatch");
static_assert(offsetof(RogueNousSubStoryRow, TriggerCondition) == 0x28, "RogueNousSubStoryRow.TriggerCondition offset mismatch");
static_assert(offsetof(RogueNousSubStoryRow, MinNousValue) == 0x38, "RogueNousSubStoryRow.MinNousValue offset mismatch");
static_assert(offsetof(RogueNousSubStoryRow, RequireArea) == 0x3C, "RogueNousSubStoryRow.RequireArea offset mismatch");
static_assert(offsetof(RogueNousSubStoryRow, StoryID) == 0x40, "RogueNousSubStoryRow.StoryID offset mismatch");
static_assert(offsetof(RogueNousSubStoryRow, QuestID) == 0x44, "RogueNousSubStoryRow.QuestID offset mismatch");
static_assert(offsetof(RogueNousSubStoryRow, TalkNameID) == 0x48, "RogueNousSubStoryRow.TalkNameID offset mismatch");
static_assert(offsetof(RogueNousSubStoryRow, MaxNousValue) == 0x4C, "RogueNousSubStoryRow.MaxNousValue offset mismatch");
static_assert(offsetof(RogueNousSubStoryRow, Layer) == 0x50, "RogueNousSubStoryRow.Layer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
