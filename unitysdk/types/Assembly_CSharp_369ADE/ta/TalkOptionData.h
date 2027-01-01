#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TALKOPTIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF64B0C0)

namespace RPG::Client {
namespace offsets {
struct TalkOptionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71186u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_RogueExt = 0x18u;
    static constexpr ::std::size_t kField_ExtData = 0x20u;
    static constexpr ::std::size_t kField_OptionIconType = 0x28u;
    static constexpr ::std::size_t kField_DialogueGroupID = 0x30u;
    static constexpr ::std::size_t kField_TalkSentenceID = 0x34u;
    static constexpr ::std::size_t kField_IsLastSelected = 0x38u;
    static constexpr ::std::size_t kField_IsValid = 0x39u;
    static constexpr ::std::size_t kField_HasBeenTriggeredLogic = 0x3Au;
    static constexpr ::std::size_t kField_HasTriggered = 0x3Bu;
    static constexpr ::std::size_t kField_SubMissionIDForMenuItem = 0x3Cu;
    static constexpr ::std::size_t kField_InfoIndex = 0x40u;
    static constexpr ::std::size_t kField_Text = 0x48u;
    static constexpr ::std::size_t kField_IsSkipDefault = 0x58u;
    static constexpr ::std::size_t kField_DeleteAfterSelection = 0x59u;
    static constexpr ::std::size_t kField_MenuItemExtraInfo = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF64B0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkOptionData_TypeDefinitionIndex = 71186u;
#pragma pack(push, 1)
class TalkOptionData : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::Client::RogueTalkOptionDataExt* RogueExt; // 0x18
    ::RPG::Client::ITalkOptionExtData* ExtData; // 0x20
    ::RPG::GameCore::JsonEnum* OptionIconType; // 0x28
    ::System::UInt32 DialogueGroupID; // 0x30
    ::System::UInt32 TalkSentenceID; // 0x34
    ::System::Boolean IsLastSelected; // 0x38
    ::System::Boolean IsValid; // 0x39
    ::System::Boolean HasBeenTriggeredLogic; // 0x3A
    ::System::Boolean HasTriggered; // 0x3B
    ::System::UInt32 SubMissionIDForMenuItem; // 0x3C
    ::System::Int32 InfoIndex; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID Text; // 0x48
    ::System::Boolean IsSkipDefault; // 0x58
    ::System::Boolean DeleteAfterSelection; // 0x59
    ::std::uint8_t _pad_0x5A[0x2];
    ::System::UInt32 MenuItemExtraInfo; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF64B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKOPTIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKOPTIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkOptionData) == 0x60, "TalkOptionData size mismatch");
static_assert(offsetof(TalkOptionData, IconPath) == 0x10, "TalkOptionData.IconPath offset mismatch");
static_assert(offsetof(TalkOptionData, RogueExt) == 0x18, "TalkOptionData.RogueExt offset mismatch");
static_assert(offsetof(TalkOptionData, ExtData) == 0x20, "TalkOptionData.ExtData offset mismatch");
static_assert(offsetof(TalkOptionData, OptionIconType) == 0x28, "TalkOptionData.OptionIconType offset mismatch");
static_assert(offsetof(TalkOptionData, DialogueGroupID) == 0x30, "TalkOptionData.DialogueGroupID offset mismatch");
static_assert(offsetof(TalkOptionData, TalkSentenceID) == 0x34, "TalkOptionData.TalkSentenceID offset mismatch");
static_assert(offsetof(TalkOptionData, IsLastSelected) == 0x38, "TalkOptionData.IsLastSelected offset mismatch");
static_assert(offsetof(TalkOptionData, IsValid) == 0x39, "TalkOptionData.IsValid offset mismatch");
static_assert(offsetof(TalkOptionData, HasBeenTriggeredLogic) == 0x3A, "TalkOptionData.HasBeenTriggeredLogic offset mismatch");
static_assert(offsetof(TalkOptionData, HasTriggered) == 0x3B, "TalkOptionData.HasTriggered offset mismatch");
static_assert(offsetof(TalkOptionData, SubMissionIDForMenuItem) == 0x3C, "TalkOptionData.SubMissionIDForMenuItem offset mismatch");
static_assert(offsetof(TalkOptionData, InfoIndex) == 0x40, "TalkOptionData.InfoIndex offset mismatch");
static_assert(offsetof(TalkOptionData, Text) == 0x48, "TalkOptionData.Text offset mismatch");
static_assert(offsetof(TalkOptionData, IsSkipDefault) == 0x58, "TalkOptionData.IsSkipDefault offset mismatch");
static_assert(offsetof(TalkOptionData, DeleteAfterSelection) == 0x59, "TalkOptionData.DeleteAfterSelection offset mismatch");
static_assert(offsetof(TalkOptionData, MenuItemExtraInfo) == 0x5C, "TalkOptionData.MenuItemExtraInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
