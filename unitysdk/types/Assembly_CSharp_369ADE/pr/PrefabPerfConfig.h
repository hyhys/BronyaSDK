#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define PREFABPERFCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD500A50)

namespace offsets {
struct PrefabPerfConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49353u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerfPrefabs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD500A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PrefabPerfConfig_TypeDefinitionIndex = 49353u;
#pragma pack(push, 1)
class PrefabPerfConfig : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::UnityEngine::GameObject*>* PerfPrefabs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD500A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PREFABPERFCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PREFABPERFCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PrefabPerfConfig) == 0x20, "PrefabPerfConfig size mismatch");
static_assert(offsetof(PrefabPerfConfig, PerfPrefabs) == 0x18, "PrefabPerfConfig.PerfPrefabs offset mismatch");
UNITYSDK_DIAG_POP
