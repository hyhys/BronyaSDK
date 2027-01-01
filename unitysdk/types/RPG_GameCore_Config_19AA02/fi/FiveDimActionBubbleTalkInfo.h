#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FIVEDIMACTIONBUBBLETALKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F74EF30)
#define RPG_GAMECORE_FIVEDIMACTIONBUBBLETALKINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F74EE10)
#define RPG_GAMECORE_FIVEDIMACTIONBUBBLETALKINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F74EF40)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimActionBubbleTalkInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19554u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AutoSkipTime = 0x10u;
    static constexpr ::std::size_t kField_DialogueTextmapID = 0x18u;
    static constexpr ::std::size_t kField_TalkSentenceID = 0x28u;
    static constexpr ::std::size_t kField_EnableVoice = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F74EF30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F74EE10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F74EF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimActionBubbleTalkInfo_TypeDefinitionIndex = 19554u;
#pragma pack(push, 1)
class FiveDimActionBubbleTalkInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single AutoSkipTime; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID DialogueTextmapID; // 0x18
    ::System::UInt32 TalkSentenceID; // 0x28
    ::System::Boolean EnableVoice; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F74EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMACTIONBUBBLETALKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMACTIONBUBBLETALKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimActionBubbleTalkInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F74EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimActionBubbleTalkInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMACTIONBUBBLETALKINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimActionBubbleTalkInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMACTIONBUBBLETALKINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimActionBubbleTalkInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F74EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimActionBubbleTalkInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMACTIONBUBBLETALKINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimActionBubbleTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMACTIONBUBBLETALKINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimActionBubbleTalkInfo) == 0x30, "FiveDimActionBubbleTalkInfo size mismatch");
static_assert(offsetof(FiveDimActionBubbleTalkInfo, AutoSkipTime) == 0x10, "FiveDimActionBubbleTalkInfo.AutoSkipTime offset mismatch");
static_assert(offsetof(FiveDimActionBubbleTalkInfo, DialogueTextmapID) == 0x18, "FiveDimActionBubbleTalkInfo.DialogueTextmapID offset mismatch");
static_assert(offsetof(FiveDimActionBubbleTalkInfo, TalkSentenceID) == 0x28, "FiveDimActionBubbleTalkInfo.TalkSentenceID offset mismatch");
static_assert(offsetof(FiveDimActionBubbleTalkInfo, EnableVoice) == 0x2C, "FiveDimActionBubbleTalkInfo.EnableVoice offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
