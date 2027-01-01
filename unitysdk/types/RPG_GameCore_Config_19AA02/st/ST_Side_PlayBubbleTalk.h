#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_SIDE_PLAYBUBBLETALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3F7F0)
#define RPG_GAMECORE_ST_SIDE_PLAYBUBBLETALK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3F7B0)
#define RPG_GAMECORE_ST_SIDE_PLAYBUBBLETALK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3F800)

namespace RPG::GameCore {
namespace offsets {
struct ST_Side_PlayBubbleTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21127u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AutoSkipTime = 0x18u;
    static constexpr ::std::size_t kField_TalkSentenceIDs = 0x20u;
    static constexpr ::std::size_t kField_TalkSentenceUseVariable = 0x28u;
    static constexpr ::std::size_t kField_TalkSentenceVarName = 0x30u;
    static constexpr ::std::size_t kField_EnableVoice = 0x38u;
    static constexpr ::std::size_t kField_IsLoop = 0x39u;
    static constexpr ::std::size_t kField_LoopInterval = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3F7F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3F7B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3F800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Side_PlayBubbleTalk_TypeDefinitionIndex = 21127u;
#pragma pack(push, 1)
class ST_Side_PlayBubbleTalk : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::Single AutoSkipTime; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* TalkSentenceIDs; // 0x20
    ::System::Boolean TalkSentenceUseVariable; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::String* TalkSentenceVarName; // 0x30
    ::System::Boolean EnableVoice; // 0x38
    ::System::Boolean IsLoop; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Single LoopInterval; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_PLAYBUBBLETALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_PLAYBUBBLETALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_PlayBubbleTalk**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_PlayBubbleTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_PLAYBUBBLETALK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_PlayBubbleTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_PLAYBUBBLETALK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_PlayBubbleTalk*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_PlayBubbleTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_PLAYBUBBLETALK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_PlayBubbleTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_PLAYBUBBLETALK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Side_PlayBubbleTalk) == 0x40, "ST_Side_PlayBubbleTalk size mismatch");
static_assert(offsetof(ST_Side_PlayBubbleTalk, AutoSkipTime) == 0x18, "ST_Side_PlayBubbleTalk.AutoSkipTime offset mismatch");
static_assert(offsetof(ST_Side_PlayBubbleTalk, TalkSentenceIDs) == 0x20, "ST_Side_PlayBubbleTalk.TalkSentenceIDs offset mismatch");
static_assert(offsetof(ST_Side_PlayBubbleTalk, TalkSentenceUseVariable) == 0x28, "ST_Side_PlayBubbleTalk.TalkSentenceUseVariable offset mismatch");
static_assert(offsetof(ST_Side_PlayBubbleTalk, TalkSentenceVarName) == 0x30, "ST_Side_PlayBubbleTalk.TalkSentenceVarName offset mismatch");
static_assert(offsetof(ST_Side_PlayBubbleTalk, EnableVoice) == 0x38, "ST_Side_PlayBubbleTalk.EnableVoice offset mismatch");
static_assert(offsetof(ST_Side_PlayBubbleTalk, IsLoop) == 0x39, "ST_Side_PlayBubbleTalk.IsLoop offset mismatch");
static_assert(offsetof(ST_Side_PlayBubbleTalk, LoopInterval) == 0x3C, "ST_Side_PlayBubbleTalk.LoopInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
