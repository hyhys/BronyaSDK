#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOSWITCHHANDDESTRUCTPROP_CTOR_OFFSET UNITYSDK_OFFSET(0xEC6EDA0)

namespace RPG::Client {
namespace offsets {
struct MonoSwitchHandDestructProp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71935u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC6EDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoSwitchHandDestructProp_TypeDefinitionIndex = 71935u;
#pragma pack(push, 1)
class MonoSwitchHandDestructProp : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC6EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSWITCHHANDDESTRUCTPROP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSWITCHHANDDESTRUCTPROP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoSwitchHandDestructProp) == 0x18, "MonoSwitchHandDestructProp size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
