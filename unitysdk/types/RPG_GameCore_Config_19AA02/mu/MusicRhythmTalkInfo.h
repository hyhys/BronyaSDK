#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MUSICRHYTHMTALKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9930B0)
#define RPG_GAMECORE_MUSICRHYTHMTALKINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F992D80)

namespace RPG::GameCore {
namespace offsets {
struct MusicRhythmTalkInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23114u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextSpeed = 0x10u;
    static constexpr ::std::size_t kField_TalkSentenceID = 0x14u;
    static constexpr ::std::size_t kField_ProtectTime = 0x18u;
    static constexpr ::std::size_t kField_ForceToNextTime = 0x1Cu;
    static constexpr ::std::size_t kField_NotifyName = 0x20u;
    static constexpr ::std::size_t kField_IsMultiPlatform = 0x28u;
    static constexpr ::std::size_t kField_MobileSentenceID = 0x2Cu;
    static constexpr ::std::size_t kField_PcSentenceID = 0x30u;
    static constexpr ::std::size_t kField_PadSentenceID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9930B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F992D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmTalkInfo_TypeDefinitionIndex = 23114u;
#pragma pack(push, 1)
class MusicRhythmTalkInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single TextSpeed; // 0x10
    ::System::UInt32 TalkSentenceID; // 0x14
    ::System::Single ProtectTime; // 0x18
    ::System::Single ForceToNextTime; // 0x1C
    ::System::String* NotifyName; // 0x20
    ::System::Boolean IsMultiPlatform; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 MobileSentenceID; // 0x2C
    ::System::UInt32 PcSentenceID; // 0x30
    ::System::UInt32 PadSentenceID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9930B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMTALKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMTALKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmTalkInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F992D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MusicRhythmTalkInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMTALKINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmTalkInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMTALKINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmTalkInfo) == 0x38, "MusicRhythmTalkInfo size mismatch");
static_assert(offsetof(MusicRhythmTalkInfo, TextSpeed) == 0x10, "MusicRhythmTalkInfo.TextSpeed offset mismatch");
static_assert(offsetof(MusicRhythmTalkInfo, TalkSentenceID) == 0x14, "MusicRhythmTalkInfo.TalkSentenceID offset mismatch");
static_assert(offsetof(MusicRhythmTalkInfo, ProtectTime) == 0x18, "MusicRhythmTalkInfo.ProtectTime offset mismatch");
static_assert(offsetof(MusicRhythmTalkInfo, ForceToNextTime) == 0x1C, "MusicRhythmTalkInfo.ForceToNextTime offset mismatch");
static_assert(offsetof(MusicRhythmTalkInfo, NotifyName) == 0x20, "MusicRhythmTalkInfo.NotifyName offset mismatch");
static_assert(offsetof(MusicRhythmTalkInfo, IsMultiPlatform) == 0x28, "MusicRhythmTalkInfo.IsMultiPlatform offset mismatch");
static_assert(offsetof(MusicRhythmTalkInfo, MobileSentenceID) == 0x2C, "MusicRhythmTalkInfo.MobileSentenceID offset mismatch");
static_assert(offsetof(MusicRhythmTalkInfo, PcSentenceID) == 0x30, "MusicRhythmTalkInfo.PcSentenceID offset mismatch");
static_assert(offsetof(MusicRhythmTalkInfo, PadSentenceID) == 0x34, "MusicRhythmTalkInfo.PadSentenceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
