#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BACKGROUNDTALKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F3B00)
#define RPG_GAMECORE_BACKGROUNDTALKINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4F3900)

namespace RPG::GameCore {
namespace offsets {
struct BackgroundTalkInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24477u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AutoSkipTime = 0x10u;
    static constexpr ::std::size_t kField_ProtectByVoice = 0x14u;
    static constexpr ::std::size_t kField_ForceToNextTime = 0x18u;
    static constexpr ::std::size_t kField_TalkSentenceID = 0x1Cu;
    static constexpr ::std::size_t kField_Style = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F3B00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4F3900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BackgroundTalkInfo_TypeDefinitionIndex = 24477u;
#pragma pack(push, 1)
class BackgroundTalkInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single AutoSkipTime; // 0x10
    ::System::Boolean ProtectByVoice; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single ForceToNextTime; // 0x18
    ::System::UInt32 TalkSentenceID; // 0x1C
    ::RPG::GameCore::SimpleTalkStyle* Style; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F3B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BACKGROUNDTALKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BACKGROUNDTALKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BackgroundTalkInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4F3900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BackgroundTalkInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BACKGROUNDTALKINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BackgroundTalkInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BACKGROUNDTALKINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BackgroundTalkInfo) == 0x28, "BackgroundTalkInfo size mismatch");
static_assert(offsetof(BackgroundTalkInfo, AutoSkipTime) == 0x10, "BackgroundTalkInfo.AutoSkipTime offset mismatch");
static_assert(offsetof(BackgroundTalkInfo, ProtectByVoice) == 0x14, "BackgroundTalkInfo.ProtectByVoice offset mismatch");
static_assert(offsetof(BackgroundTalkInfo, ForceToNextTime) == 0x18, "BackgroundTalkInfo.ForceToNextTime offset mismatch");
static_assert(offsetof(BackgroundTalkInfo, TalkSentenceID) == 0x1C, "BackgroundTalkInfo.TalkSentenceID offset mismatch");
static_assert(offsetof(BackgroundTalkInfo, Style) == 0x20, "BackgroundTalkInfo.Style offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
