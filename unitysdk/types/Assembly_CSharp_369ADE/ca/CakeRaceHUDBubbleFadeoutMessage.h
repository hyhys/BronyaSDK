#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceGameplayBubbleType.h"

#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEHUDBUBBLEFADEOUTMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F1B50)

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceHUDBubbleFadeoutMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82456u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Key = 0x10u;
    static constexpr ::std::size_t kField_BubbleType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F1B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceHUDBubbleFadeoutMessage_TypeDefinitionIndex = 82456u;
#pragma pack(push, 1)
class CakeRaceHUDBubbleFadeoutMessage : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* Key; // 0x10
    ::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayBubbleType BubbleType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F1B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEHUDBUBBLEFADEOUTMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEHUDBUBBLEFADEOUTMESSAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceHUDBubbleFadeoutMessage) == 0x20, "CakeRaceHUDBubbleFadeoutMessage size mismatch");
static_assert(offsetof(CakeRaceHUDBubbleFadeoutMessage, Key) == 0x10, "CakeRaceHUDBubbleFadeoutMessage.Key offset mismatch");
static_assert(offsetof(CakeRaceHUDBubbleFadeoutMessage, BubbleType) == 0x18, "CakeRaceHUDBubbleFadeoutMessage.BubbleType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
