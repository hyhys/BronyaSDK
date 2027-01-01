#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/WeakAssetReference.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERADUELBATTLEPREFABCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF0A8A70)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelBattlePrefabConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82951u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Chimera = 0x18u;
    static constexpr ::std::size_t kField_Masters = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0A8A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelBattlePrefabConfig_TypeDefinitionIndex = 82951u;
#pragma pack(push, 1)
class ChimeraDuelBattlePrefabConfig : public ::UnityEngine::MonoBehaviour {
public:
    using Master = ::RPG::Client::Prop::ChimeraDuelBattlePrefabConfig__Master;
    ::RPG::Client::WeakAssetReference Chimera; // 0x18
    ::Il2CppList<::RPG::Client::Prop::ChimeraDuelBattlePrefabConfig__Master*>* Masters; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0A8A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBATTLEPREFABCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBATTLEPREFABCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelBattlePrefabConfig) == 0x30, "ChimeraDuelBattlePrefabConfig size mismatch");
static_assert(offsetof(ChimeraDuelBattlePrefabConfig, Chimera) == 0x18, "ChimeraDuelBattlePrefabConfig.Chimera offset mismatch");
static_assert(offsetof(ChimeraDuelBattlePrefabConfig, Masters) == 0x28, "ChimeraDuelBattlePrefabConfig.Masters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
