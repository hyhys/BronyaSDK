#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BUBBLETALKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F53E720)
#define RPG_GAMECORE_BUBBLETALKINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F53E3D0)

namespace RPG::GameCore {
namespace offsets {
struct BubbleTalkInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21386u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AutoSkipTime = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x14u;
    static constexpr ::std::size_t kField_GroupNpcID = 0x18u;
    static constexpr ::std::size_t kField_InstanceID = 0x1Cu;
    static constexpr ::std::size_t kField_DialogueTextmapID = 0x20u;
    static constexpr ::std::size_t kField_TalkSentenceID = 0x30u;
    static constexpr ::std::size_t kField_ReplaceParam = 0x38u;
    static constexpr ::std::size_t kField_ShowText = 0x40u;
    static constexpr ::std::size_t kField_EnableVoice = 0x48u;
    static constexpr ::std::size_t kField_RuntimeID = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F53E720u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F53E3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BubbleTalkInfo_TypeDefinitionIndex = 21386u;
#pragma pack(push, 1)
class BubbleTalkInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single AutoSkipTime; // 0x10
    ::System::UInt32 GroupID; // 0x14
    ::System::UInt32 GroupNpcID; // 0x18
    ::System::UInt32 InstanceID; // 0x1C
    ::RPG::Client::TextID DialogueTextmapID; // 0x20
    ::System::UInt32 TalkSentenceID; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* ReplaceParam; // 0x38
    ::System::String* ShowText; // 0x40
    ::System::Boolean EnableVoice; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 RuntimeID; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F53E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUBBLETALKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUBBLETALKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BubbleTalkInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F53E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BubbleTalkInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUBBLETALKINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BubbleTalkInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUBBLETALKINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BubbleTalkInfo) == 0x50, "BubbleTalkInfo size mismatch");
static_assert(offsetof(BubbleTalkInfo, AutoSkipTime) == 0x10, "BubbleTalkInfo.AutoSkipTime offset mismatch");
static_assert(offsetof(BubbleTalkInfo, GroupID) == 0x14, "BubbleTalkInfo.GroupID offset mismatch");
static_assert(offsetof(BubbleTalkInfo, GroupNpcID) == 0x18, "BubbleTalkInfo.GroupNpcID offset mismatch");
static_assert(offsetof(BubbleTalkInfo, InstanceID) == 0x1C, "BubbleTalkInfo.InstanceID offset mismatch");
static_assert(offsetof(BubbleTalkInfo, DialogueTextmapID) == 0x20, "BubbleTalkInfo.DialogueTextmapID offset mismatch");
static_assert(offsetof(BubbleTalkInfo, TalkSentenceID) == 0x30, "BubbleTalkInfo.TalkSentenceID offset mismatch");
static_assert(offsetof(BubbleTalkInfo, ReplaceParam) == 0x38, "BubbleTalkInfo.ReplaceParam offset mismatch");
static_assert(offsetof(BubbleTalkInfo, ShowText) == 0x40, "BubbleTalkInfo.ShowText offset mismatch");
static_assert(offsetof(BubbleTalkInfo, EnableVoice) == 0x48, "BubbleTalkInfo.EnableVoice offset mismatch");
static_assert(offsetof(BubbleTalkInfo, RuntimeID) == 0x4C, "BubbleTalkInfo.RuntimeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
