#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERAEFFECTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C7C20)
#define RPG_CLIENT_PROP_CHIMERAEFFECTMANAGER_PLAY_OFFSET UNITYSDK_OFFSET(0xF0C77B0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraEffectManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83071u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mapping = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C7C20u;
    static constexpr ::std::uintptr_t kRva_Play = 0xF0C77B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraEffectManager_TypeDefinitionIndex = 83071u;
#pragma pack(push, 1)
class ChimeraEffectManager : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::AttachPointMapping* Mapping; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEFFECTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEFFECTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraFireEffect*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xF0C77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::RPG::GameCore::ChimeraFireEffect* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEFFECTMANAGER_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraFireEffect*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEFFECTMANAGER_PLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraEffectManager) == 0x20, "ChimeraEffectManager size mismatch");
static_assert(offsetof(ChimeraEffectManager, Mapping) == 0x18, "ChimeraEffectManager.Mapping offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
