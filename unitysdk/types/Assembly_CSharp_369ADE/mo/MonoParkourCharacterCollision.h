#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURCHARACTERCOLLISION_CTOR_OFFSET UNITYSDK_OFFSET(0xEE80780)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURCHARACTERCOLLISION_ONCHARACTERCOLLISION_OFFSET UNITYSDK_OFFSET(0xEE80660)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURCHARACTERCOLLISION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEE80700)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourCharacterCollision_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77526u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Character = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE80780u;
    static constexpr ::std::uintptr_t kRva_OnCharacterCollision = 0xEE80660u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEE80700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourCharacterCollision_TypeDefinitionIndex = 77526u;
#pragma pack(push, 1)
class MonoParkourCharacterCollision : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::ParkourGame::MonoParkourCharacter* Character; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE80780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURCHARACTERCOLLISION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURCHARACTERCOLLISION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCharacterCollision = ::System::Void (*)(void*, ::RPG::Client::ParkourGame::MonoParkourCharacter*, const ::MethodInfo*);
    struct Hook_OnCharacterCollision { static constexpr ::std::uintptr_t rva = 0xEE80660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCharacterCollision"; using Fn = Fn_OnCharacterCollision; };
    ::System::Void OnCharacterCollision(::RPG::Client::ParkourGame::MonoParkourCharacter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURCHARACTERCOLLISION_ONCHARACTERCOLLISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourGame::MonoParkourCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURCHARACTERCOLLISION_ONCHARACTERCOLLISION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEE80700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURCHARACTERCOLLISION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURCHARACTERCOLLISION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourCharacterCollision) == 0x20, "MonoParkourCharacterCollision size mismatch");
static_assert(offsetof(MonoParkourCharacterCollision, Character) == 0x18, "MonoParkourCharacterCollision.Character offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
