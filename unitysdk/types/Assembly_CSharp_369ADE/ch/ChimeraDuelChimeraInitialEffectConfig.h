#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAINITIALEFFECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF0AB8A0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAINITIALEFFECTCONFIG_QUERYINITIALEFFECT_OFFSET UNITYSDK_OFFSET(0xF0AB720)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelChimeraInitialEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82960u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectConfigs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0AB8A0u;
    static constexpr ::std::uintptr_t kRva_QueryInitialEffect = 0xF0AB720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelChimeraInitialEffectConfig_TypeDefinitionIndex = 82960u;
#pragma pack(push, 1)
class ChimeraDuelChimeraInitialEffectConfig : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::Prop::ChimeraDuelChimeraInitialEffectConfig__u_u_c_u_DisplayClass1_0;
    ::Il2CppList<::RPG::Client::Prop::ChimeraDuelInitialEffectConfig*>* EffectConfigs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0AB8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAINITIALEFFECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAINITIALEFFECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_QueryInitialEffect = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::Prop::ChimeraDuelInitialEffectConfig**, const ::MethodInfo*);
    struct Hook_QueryInitialEffect { static constexpr ::std::uintptr_t rva = 0xF0AB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryInitialEffect"; using Fn = Fn_QueryInitialEffect; };
    ::System::Boolean QueryInitialEffect(::System::UInt32 a1, ::RPG::Client::Prop::ChimeraDuelInitialEffectConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAINITIALEFFECTCONFIG_QUERYINITIALEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::Prop::ChimeraDuelInitialEffectConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAINITIALEFFECTCONFIG_QUERYINITIALEFFECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelChimeraInitialEffectConfig) == 0x20, "ChimeraDuelChimeraInitialEffectConfig size mismatch");
static_assert(offsetof(ChimeraDuelChimeraInitialEffectConfig, EffectConfigs) == 0x18, "ChimeraDuelChimeraInitialEffectConfig.EffectConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
