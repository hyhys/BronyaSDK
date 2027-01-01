#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceGameplayBubbleType.h"

#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEHUDBUBBLEFADEINMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F19F0)

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceHUDBubbleFadeinMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82455u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_Key = 0x18u;
    static constexpr ::std::size_t kField_PivotGameObject = 0x20u;
    static constexpr ::std::size_t kField_TextStr = 0x28u;
    static constexpr ::std::size_t kField_IsForceShow = 0x30u;
    static constexpr ::std::size_t kField_BubbleType = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F19F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceHUDBubbleFadeinMessage_TypeDefinitionIndex = 82455u;
#pragma pack(push, 1)
class CakeRaceHUDBubbleFadeinMessage : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::UnityEngine::GameObject* Key; // 0x18
    ::UnityEngine::GameObject* PivotGameObject; // 0x20
    ::System::String* TextStr; // 0x28
    ::System::Boolean IsForceShow; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayBubbleType BubbleType; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEHUDBUBBLEFADEINMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEHUDBUBBLEFADEINMESSAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceHUDBubbleFadeinMessage) == 0x38, "CakeRaceHUDBubbleFadeinMessage size mismatch");
static_assert(offsetof(CakeRaceHUDBubbleFadeinMessage, IconPath) == 0x10, "CakeRaceHUDBubbleFadeinMessage.IconPath offset mismatch");
static_assert(offsetof(CakeRaceHUDBubbleFadeinMessage, Key) == 0x18, "CakeRaceHUDBubbleFadeinMessage.Key offset mismatch");
static_assert(offsetof(CakeRaceHUDBubbleFadeinMessage, PivotGameObject) == 0x20, "CakeRaceHUDBubbleFadeinMessage.PivotGameObject offset mismatch");
static_assert(offsetof(CakeRaceHUDBubbleFadeinMessage, TextStr) == 0x28, "CakeRaceHUDBubbleFadeinMessage.TextStr offset mismatch");
static_assert(offsetof(CakeRaceHUDBubbleFadeinMessage, IsForceShow) == 0x30, "CakeRaceHUDBubbleFadeinMessage.IsForceShow offset mismatch");
static_assert(offsetof(CakeRaceHUDBubbleFadeinMessage, BubbleType) == 0x34, "CakeRaceHUDBubbleFadeinMessage.BubbleType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
