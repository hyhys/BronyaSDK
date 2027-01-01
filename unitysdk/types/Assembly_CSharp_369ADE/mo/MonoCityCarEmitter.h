#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_CITYCARFLOW_MONOCITYCAREMITTER_CTOR_OFFSET UNITYSDK_OFFSET(0xDE12690)

namespace RPG::Client::CityCarFlow {
namespace offsets {
struct MonoCityCarEmitter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88457u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoadNames = 0x18u;
    static constexpr ::std::size_t kField_RandomRange = 0x20u;
    static constexpr ::std::size_t kField_Rules = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE12690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCityCarEmitter_TypeDefinitionIndex = 88457u;
#pragma pack(push, 1)
class MonoCityCarEmitter : public ::UnityEngine::MonoBehaviour {
public:
    using Rule = ::RPG::Client::CityCarFlow::MonoCityCarEmitter__Rule;
    ::Il2CppArray<::System::String*>* RoadNames; // 0x18
    ::UnityEngine::Vector2 RandomRange; // 0x20
    ::Il2CppArray<::RPG::Client::CityCarFlow::MonoCityCarEmitter__Rule>* Rules; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE12690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCAREMITTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCAREMITTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCityCarEmitter) == 0x30, "MonoCityCarEmitter size mismatch");
static_assert(offsetof(MonoCityCarEmitter, RoadNames) == 0x18, "MonoCityCarEmitter.RoadNames offset mismatch");
static_assert(offsetof(MonoCityCarEmitter, RandomRange) == 0x20, "MonoCityCarEmitter.RandomRange offset mismatch");
static_assert(offsetof(MonoCityCarEmitter, Rules) == 0x28, "MonoCityCarEmitter.Rules offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CityCarFlow
