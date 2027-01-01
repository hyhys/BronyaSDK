#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PLAYNPCSINGLEBUBBLETALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F28A0)
#define RPG_GAMECORE_PLAYNPCSINGLEBUBBLETALK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9F2800)
#define RPG_GAMECORE_PLAYNPCSINGLEBUBBLETALK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9F2920)

namespace RPG::GameCore {
namespace offsets {
struct PlayNPCSingleBubbleTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22632u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AutoSkipTime = 0x20u;
    static constexpr ::std::size_t kField_TalkSentenceID = 0x28u;
    static constexpr ::std::size_t kField_EnableVoice = 0x30u;
    static constexpr ::std::size_t kField_InstantFinish = 0x31u;
    static constexpr ::std::size_t kField_ID = 0x38u;
    static constexpr ::std::size_t kField_UniqueID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F28A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9F2800u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9F2920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayNPCSingleBubbleTalk_TypeDefinitionIndex = 22632u;
#pragma pack(push, 1)
class PlayNPCSingleBubbleTalk : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Single AutoSkipTime; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicFloat* TalkSentenceID; // 0x28
    ::System::Boolean EnableVoice; // 0x30
    ::System::Boolean InstantFinish; // 0x31
    ::std::uint8_t _pad_0x32[0x6];
    ::RPG::GameCore::DynamicFloat* ID; // 0x38
    ::System::UInt32 UniqueID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYNPCSINGLEBUBBLETALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYNPCSINGLEBUBBLETALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayNPCSingleBubbleTalk**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9F2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayNPCSingleBubbleTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYNPCSINGLEBUBBLETALK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayNPCSingleBubbleTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYNPCSINGLEBUBBLETALK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayNPCSingleBubbleTalk*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9F2920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayNPCSingleBubbleTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYNPCSINGLEBUBBLETALK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayNPCSingleBubbleTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYNPCSINGLEBUBBLETALK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayNPCSingleBubbleTalk) == 0x48, "PlayNPCSingleBubbleTalk size mismatch");
static_assert(offsetof(PlayNPCSingleBubbleTalk, TargetType) == 0x18, "PlayNPCSingleBubbleTalk.TargetType offset mismatch");
static_assert(offsetof(PlayNPCSingleBubbleTalk, AutoSkipTime) == 0x20, "PlayNPCSingleBubbleTalk.AutoSkipTime offset mismatch");
static_assert(offsetof(PlayNPCSingleBubbleTalk, TalkSentenceID) == 0x28, "PlayNPCSingleBubbleTalk.TalkSentenceID offset mismatch");
static_assert(offsetof(PlayNPCSingleBubbleTalk, EnableVoice) == 0x30, "PlayNPCSingleBubbleTalk.EnableVoice offset mismatch");
static_assert(offsetof(PlayNPCSingleBubbleTalk, InstantFinish) == 0x31, "PlayNPCSingleBubbleTalk.InstantFinish offset mismatch");
static_assert(offsetof(PlayNPCSingleBubbleTalk, ID) == 0x38, "PlayNPCSingleBubbleTalk.ID offset mismatch");
static_assert(offsetof(PlayNPCSingleBubbleTalk, UniqueID) == 0x40, "PlayNPCSingleBubbleTalk.UniqueID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
