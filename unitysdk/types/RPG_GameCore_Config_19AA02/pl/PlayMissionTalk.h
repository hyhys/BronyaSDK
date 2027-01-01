#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/si/SimpleTalkListConfig.h"

#define RPG_GAMECORE_PLAYMISSIONTALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F1230)
#define RPG_GAMECORE_PLAYMISSIONTALK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9F11F0)
#define RPG_GAMECORE_PLAYMISSIONTALK_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F9F1240)

namespace RPG::GameCore {
namespace offsets {
struct PlayMissionTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24913u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsVoice3D = 0x20u;
    static constexpr ::std::size_t kField_Voice3DTargetType = 0x28u;
    static constexpr ::std::size_t kField_ResumeAfterInterrupt = 0x30u;
    static constexpr ::std::size_t kField_SubMissionIDForResume = 0x34u;
    static constexpr ::std::size_t kField_PendingInBattle = 0x38u;
    static constexpr ::std::size_t kField_StartSentenceID = 0x40u;
    static constexpr ::std::size_t kField_EndSentenceID = 0x48u;
    static constexpr ::std::size_t kField_IsOverrideContentTime = 0x50u;
    static constexpr ::std::size_t kField_OverrideContentTime = 0x54u;
    static constexpr ::std::size_t kField_MuteBattleVO = 0x58u;
    static constexpr ::std::size_t kField_ChangeStyle = 0x59u;
    static constexpr ::std::size_t kField_StyleList = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F1230u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9F11F0u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F9F1240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayMissionTalk_TypeDefinitionIndex = 24913u;
#pragma pack(push, 1)
class PlayMissionTalk : public ::RPG::GameCore::SimpleTalkListConfig {
public:
    ::System::Boolean IsVoice3D; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::TargetEvaluator* Voice3DTargetType; // 0x28
    ::System::Boolean ResumeAfterInterrupt; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 SubMissionIDForResume; // 0x34
    ::System::Boolean PendingInBattle; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::RPG::GameCore::DynamicFloat* StartSentenceID; // 0x40
    ::RPG::GameCore::DynamicFloat* EndSentenceID; // 0x48
    ::System::Boolean IsOverrideContentTime; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single OverrideContentTime; // 0x54
    ::System::Boolean MuteBattleVO; // 0x58
    ::System::Boolean ChangeStyle; // 0x59
    ::std::uint8_t _pad_0x5A[0x6];
    ::Il2CppArray<::RPG::GameCore::MissionTalkStyle*>* StyleList; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F1230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYMISSIONTALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYMISSIONTALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayMissionTalk**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9F11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayMissionTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYMISSIONTALK_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayMissionTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYMISSIONTALK_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayMissionTalk*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F9F1240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayMissionTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYMISSIONTALK_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayMissionTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYMISSIONTALK_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayMissionTalk) == 0x68, "PlayMissionTalk size mismatch");
static_assert(offsetof(PlayMissionTalk, IsVoice3D) == 0x20, "PlayMissionTalk.IsVoice3D offset mismatch");
static_assert(offsetof(PlayMissionTalk, Voice3DTargetType) == 0x28, "PlayMissionTalk.Voice3DTargetType offset mismatch");
static_assert(offsetof(PlayMissionTalk, ResumeAfterInterrupt) == 0x30, "PlayMissionTalk.ResumeAfterInterrupt offset mismatch");
static_assert(offsetof(PlayMissionTalk, SubMissionIDForResume) == 0x34, "PlayMissionTalk.SubMissionIDForResume offset mismatch");
static_assert(offsetof(PlayMissionTalk, PendingInBattle) == 0x38, "PlayMissionTalk.PendingInBattle offset mismatch");
static_assert(offsetof(PlayMissionTalk, StartSentenceID) == 0x40, "PlayMissionTalk.StartSentenceID offset mismatch");
static_assert(offsetof(PlayMissionTalk, EndSentenceID) == 0x48, "PlayMissionTalk.EndSentenceID offset mismatch");
static_assert(offsetof(PlayMissionTalk, IsOverrideContentTime) == 0x50, "PlayMissionTalk.IsOverrideContentTime offset mismatch");
static_assert(offsetof(PlayMissionTalk, OverrideContentTime) == 0x54, "PlayMissionTalk.OverrideContentTime offset mismatch");
static_assert(offsetof(PlayMissionTalk, MuteBattleVO) == 0x58, "PlayMissionTalk.MuteBattleVO offset mismatch");
static_assert(offsetof(PlayMissionTalk, ChangeStyle) == 0x59, "PlayMissionTalk.ChangeStyle offset mismatch");
static_assert(offsetof(PlayMissionTalk, StyleList) == 0x60, "PlayMissionTalk.StyleList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
