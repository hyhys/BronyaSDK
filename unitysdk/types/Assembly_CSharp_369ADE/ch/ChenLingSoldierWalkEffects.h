#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERWALKEFFECTS_CTOR_OFFSET UNITYSDK_OFFSET(0xE803180)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingSoldierWalkEffects_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82296u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectConfigs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE803180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingSoldierWalkEffects_TypeDefinitionIndex = 82296u;
#pragma pack(push, 1)
class ChenLingSoldierWalkEffects : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RPG::GameCore::ChenLingBattleEffectConfig*>* EffectConfigs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE803180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERWALKEFFECTS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERWALKEFFECTS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingSoldierWalkEffects) == 0x20, "ChenLingSoldierWalkEffects size mismatch");
static_assert(offsetof(ChenLingSoldierWalkEffects, EffectConfigs) == 0x18, "ChenLingSoldierWalkEffects.EffectConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
