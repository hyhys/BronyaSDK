#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHIMERARANKCOOKIEADDCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xDDF4620)
#define RPG_CLIENT_CHIMERARANKCOOKIEADDCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xDDF4390)
#define RPG_CLIENT_CHIMERARANKCOOKIEADDCONTROLLER_ONPARTICLETRIGGER_OFFSET UNITYSDK_OFFSET(0xDDF4460)

namespace RPG::Client {
namespace offsets {
struct ChimeraRankCookieAddController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75765u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParticleSystem = 0x18u;
    static constexpr ::std::size_t kField_NeedEnableNode = 0x20u;
    static constexpr ::std::size_t kField_PJLECGBBKDJ = 0x28u;
    static constexpr ::std::size_t kField_GLGEDJLEOFI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDF4620u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDDF4390u;
    static constexpr ::std::uintptr_t kRva_OnParticleTrigger = 0xDDF4460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraRankCookieAddController_TypeDefinitionIndex = 75765u;
#pragma pack(push, 1)
class ChimeraRankCookieAddController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::ParticleSystem* ParticleSystem; // 0x18
    ::UnityEngine::Transform* NeedEnableNode; // 0x20
    ::Il2CppList<::UnityEngine::ParticleSystem__Particle>* PJLECGBBKDJ; // 0x28
    ::System::Boolean GLGEDJLEOFI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDF4620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKCOOKIEADDCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKCOOKIEADDCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDDF4390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKCOOKIEADDCONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKCOOKIEADDCONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnParticleTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnParticleTrigger { static constexpr ::std::uintptr_t rva = 0xDDF4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnParticleTrigger"; using Fn = Fn_OnParticleTrigger; };
    ::System::Void OnParticleTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKCOOKIEADDCONTROLLER_ONPARTICLETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKCOOKIEADDCONTROLLER_ONPARTICLETRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraRankCookieAddController) == 0x38, "ChimeraRankCookieAddController size mismatch");
static_assert(offsetof(ChimeraRankCookieAddController, ParticleSystem) == 0x18, "ChimeraRankCookieAddController.ParticleSystem offset mismatch");
static_assert(offsetof(ChimeraRankCookieAddController, NeedEnableNode) == 0x20, "ChimeraRankCookieAddController.NeedEnableNode offset mismatch");
static_assert(offsetof(ChimeraRankCookieAddController, PJLECGBBKDJ) == 0x28, "ChimeraRankCookieAddController.PJLECGBBKDJ offset mismatch");
static_assert(offsetof(ChimeraRankCookieAddController, GLGEDJLEOFI) == 0x30, "ChimeraRankCookieAddController.GLGEDJLEOFI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
