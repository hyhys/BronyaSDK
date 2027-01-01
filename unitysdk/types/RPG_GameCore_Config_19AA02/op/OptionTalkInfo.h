#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_OPTIONTALKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A8090)
#define RPG_GAMECORE_OPTIONTALKINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9A7D60)
#define RPG_GAMECORE_OPTIONTALKINFO_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F9A80D0)

namespace RPG::GameCore {
namespace offsets {
struct OptionTalkInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16005u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OptionIconPath = 0x10u;
    static constexpr ::std::size_t kField_MenuItemExtraInfo = 0x18u;
    static constexpr ::std::size_t kField_SubMissionIDForMenuItem = 0x1Cu;
    static constexpr ::std::size_t kField_HasBeenTriggeredLogic = 0x20u;
    static constexpr ::std::size_t kField_TalkSentenceID = 0x24u;
    static constexpr ::std::size_t kField_OptionTextmapID = 0x28u;
    static constexpr ::std::size_t kField_OptionIconType = 0x38u;
    static constexpr ::std::size_t kField_TriggerCustomString = 0x40u;
    static constexpr ::std::size_t kField_HasTriggered = 0x48u;
    static constexpr ::std::size_t kField_DeleteAfterSelection = 0x49u;
    static constexpr ::std::size_t kField_SubmissionID = 0x4Cu;
    static constexpr ::std::size_t kField_FinishKey = 0x50u;
    static constexpr ::std::size_t kField_TalkEventID = 0x58u;
    static constexpr ::std::size_t kField_IsSkipDefault = 0x5Cu;
    static constexpr ::std::size_t kField_VisibleFilter = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A8090u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9A7D60u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F9A80D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OptionTalkInfo_TypeDefinitionIndex = 16005u;
#pragma pack(push, 1)
class OptionTalkInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* OptionIconPath; // 0x10
    ::System::UInt32 MenuItemExtraInfo; // 0x18
    ::System::UInt32 SubMissionIDForMenuItem; // 0x1C
    ::System::Boolean HasBeenTriggeredLogic; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 TalkSentenceID; // 0x24
    ::RPG::Client::TextID OptionTextmapID; // 0x28
    ::RPG::GameCore::JsonEnum* OptionIconType; // 0x38
    ::System::String* TriggerCustomString; // 0x40
    ::System::Boolean HasTriggered; // 0x48
    ::System::Boolean DeleteAfterSelection; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::UInt32 SubmissionID; // 0x4C
    ::System::String* FinishKey; // 0x50
    ::System::UInt32 TalkEventID; // 0x58
    ::System::Boolean IsSkipDefault; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::RPG::GameCore::PredicateConfig* VisibleFilter; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPTIONTALKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPTIONTALKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OptionTalkInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9A7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::OptionTalkInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPTIONTALKINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OptionTalkInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPTIONTALKINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OptionTalkInfo*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F9A80D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::OptionTalkInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPTIONTALKINFO_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OptionTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPTIONTALKINFO_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OptionTalkInfo) == 0x68, "OptionTalkInfo size mismatch");
static_assert(offsetof(OptionTalkInfo, OptionIconPath) == 0x10, "OptionTalkInfo.OptionIconPath offset mismatch");
static_assert(offsetof(OptionTalkInfo, MenuItemExtraInfo) == 0x18, "OptionTalkInfo.MenuItemExtraInfo offset mismatch");
static_assert(offsetof(OptionTalkInfo, SubMissionIDForMenuItem) == 0x1C, "OptionTalkInfo.SubMissionIDForMenuItem offset mismatch");
static_assert(offsetof(OptionTalkInfo, HasBeenTriggeredLogic) == 0x20, "OptionTalkInfo.HasBeenTriggeredLogic offset mismatch");
static_assert(offsetof(OptionTalkInfo, TalkSentenceID) == 0x24, "OptionTalkInfo.TalkSentenceID offset mismatch");
static_assert(offsetof(OptionTalkInfo, OptionTextmapID) == 0x28, "OptionTalkInfo.OptionTextmapID offset mismatch");
static_assert(offsetof(OptionTalkInfo, OptionIconType) == 0x38, "OptionTalkInfo.OptionIconType offset mismatch");
static_assert(offsetof(OptionTalkInfo, TriggerCustomString) == 0x40, "OptionTalkInfo.TriggerCustomString offset mismatch");
static_assert(offsetof(OptionTalkInfo, HasTriggered) == 0x48, "OptionTalkInfo.HasTriggered offset mismatch");
static_assert(offsetof(OptionTalkInfo, DeleteAfterSelection) == 0x49, "OptionTalkInfo.DeleteAfterSelection offset mismatch");
static_assert(offsetof(OptionTalkInfo, SubmissionID) == 0x4C, "OptionTalkInfo.SubmissionID offset mismatch");
static_assert(offsetof(OptionTalkInfo, FinishKey) == 0x50, "OptionTalkInfo.FinishKey offset mismatch");
static_assert(offsetof(OptionTalkInfo, TalkEventID) == 0x58, "OptionTalkInfo.TalkEventID offset mismatch");
static_assert(offsetof(OptionTalkInfo, IsSkipDefault) == 0x5C, "OptionTalkInfo.IsSkipDefault offset mismatch");
static_assert(offsetof(OptionTalkInfo, VisibleFilter) == 0x60, "OptionTalkInfo.VisibleFilter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
