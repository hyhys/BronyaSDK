#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_PREVIEWSKILLEFFECTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x34A0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyMeetingPreviewInfo__PreviewSkillEffectInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77727u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectRow = 0x0u;
    static constexpr ::std::size_t kField_BelongSkillInfo = 0x8u;
    static constexpr ::std::size_t kField_SkillIndex = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x34A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyMeetingPreviewInfo__PreviewSkillEffectInfo_TypeDefinitionIndex = 77727u;
#pragma pack(push, 1)
struct TrainPartyMeetingPreviewInfo__PreviewSkillEffectInfo {
    ::RPG::GameCore::TrainPartySkillEffectRow* EffectRow; // 0x0
    ::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* BelongSkillInfo; // 0x8
    ::System::Int32 SkillIndex; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TrainPartySkillEffectRow*, ::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TrainPartySkillEffectRow* a1, ::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_PREVIEWSKILLEFFECTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TrainPartySkillEffectRow*, ::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGPREVIEWINFO_PREVIEWSKILLEFFECTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyMeetingPreviewInfo__PreviewSkillEffectInfo) == 0x18, "TrainPartyMeetingPreviewInfo__PreviewSkillEffectInfo size mismatch");
static_assert(offsetof(TrainPartyMeetingPreviewInfo__PreviewSkillEffectInfo, EffectRow) == 0x0, "TrainPartyMeetingPreviewInfo__PreviewSkillEffectInfo.EffectRow offset mismatch");
static_assert(offsetof(TrainPartyMeetingPreviewInfo__PreviewSkillEffectInfo, BelongSkillInfo) == 0x8, "TrainPartyMeetingPreviewInfo__PreviewSkillEffectInfo.BelongSkillInfo offset mismatch");
static_assert(offsetof(TrainPartyMeetingPreviewInfo__PreviewSkillEffectInfo, SkillIndex) == 0x10, "TrainPartyMeetingPreviewInfo__PreviewSkillEffectInfo.SkillIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
