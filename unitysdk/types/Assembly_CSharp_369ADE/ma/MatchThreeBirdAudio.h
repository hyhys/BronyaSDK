#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_MATCHTHREEBIRDAUDIO_CTOR_OFFSET UNITYSDK_OFFSET(0xE89D8A0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEBIRDAUDIO_TRIGGERAPPEAREVENT_OFFSET UNITYSDK_OFFSET(0xE89D6F0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEBIRDAUDIO_TRIGGERIDLESHOWEVENT_OFFSET UNITYSDK_OFFSET(0xE89D850)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEBIRDAUDIO_CJCHJIHIMDH_OFFSET UNITYSDK_OFFSET(0xE89D740)

namespace RPG::Client::LittleGame {
namespace offsets {
struct MatchThreeBirdAudio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80128u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AppearEvent = 0x18u;
    static constexpr ::std::size_t kField_IdleShowEvent = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE89D8A0u;
    static constexpr ::std::uintptr_t kRva_TriggerAppearEvent = 0xE89D6F0u;
    static constexpr ::std::uintptr_t kRva_TriggerIdleShowEvent = 0xE89D850u;
    static constexpr ::std::uintptr_t kRva_CJCHJIHIMDH = 0xE89D740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeBirdAudio_TypeDefinitionIndex = 80128u;
#pragma pack(push, 1)
class MatchThreeBirdAudio : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* AppearEvent; // 0x18
    ::System::String* IdleShowEvent; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE89D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEBIRDAUDIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEBIRDAUDIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerAppearEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAppearEvent { static constexpr ::std::uintptr_t rva = 0xE89D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerAppearEvent"; using Fn = Fn_TriggerAppearEvent; };
    ::System::Void TriggerAppearEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEBIRDAUDIO_TRIGGERAPPEAREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEBIRDAUDIO_TRIGGERAPPEAREVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerIdleShowEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerIdleShowEvent { static constexpr ::std::uintptr_t rva = 0xE89D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerIdleShowEvent"; using Fn = Fn_TriggerIdleShowEvent; };
    ::System::Void TriggerIdleShowEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEBIRDAUDIO_TRIGGERIDLESHOWEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEBIRDAUDIO_TRIGGERIDLESHOWEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJCHJIHIMDH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CJCHJIHIMDH { static constexpr ::std::uintptr_t rva = 0xE89D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJCHJIHIMDH"; using Fn = Fn_CJCHJIHIMDH; };
    ::System::Void CJCHJIHIMDH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEBIRDAUDIO_CJCHJIHIMDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEBIRDAUDIO_CJCHJIHIMDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeBirdAudio) == 0x28, "MatchThreeBirdAudio size mismatch");
static_assert(offsetof(MatchThreeBirdAudio, AppearEvent) == 0x18, "MatchThreeBirdAudio.AppearEvent offset mismatch");
static_assert(offsetof(MatchThreeBirdAudio, IdleShowEvent) == 0x20, "MatchThreeBirdAudio.IdleShowEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
