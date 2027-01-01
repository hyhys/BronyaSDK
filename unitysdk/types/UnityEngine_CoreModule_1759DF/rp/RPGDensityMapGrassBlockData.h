#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_RPGDENSITYMAPGRASSBLOCKDATA_GETPREFABPATHSLOD0_OFFSET UNITYSDK_OFFSET(0x215BA2F0)
#define UNITYENGINE_RPGDENSITYMAPGRASSBLOCKDATA_GETPREFABSLOD0IMPL_OFFSET UNITYSDK_OFFSET(0x215BA300)

namespace UnityEngine {
namespace offsets {
struct RPGDensityMapGrassBlockData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4282u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetPrefabPathsLod0 = 0x215BA2F0u;
    static constexpr ::std::uintptr_t kRva_GetPrefabsLod0Impl = 0x215BA300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGDensityMapGrassBlockData_TypeDefinitionIndex = 4282u;
#pragma pack(push, 1)
class RPGDensityMapGrassBlockData : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetPrefabPathsLod0 = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_GetPrefabPathsLod0 { static constexpr ::std::uintptr_t rva = 0x215BA2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefabPathsLod0"; using Fn = Fn_GetPrefabPathsLod0; };
    ::System::Void GetPrefabPathsLod0(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGDENSITYMAPGRASSBLOCKDATA_GETPREFABPATHSLOD0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGDENSITYMAPGRASSBLOCKDATA_GETPREFABPATHSLOD0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPrefabsLod0Impl = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetPrefabsLod0Impl { static constexpr ::std::uintptr_t rva = 0x215BA300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefabsLod0Impl"; using Fn = Fn_GetPrefabsLod0Impl; };
    ::System::Void GetPrefabsLod0Impl(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGDENSITYMAPGRASSBLOCKDATA_GETPREFABSLOD0IMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGDENSITYMAPGRASSBLOCKDATA_GETPREFABSLOD0IMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGDensityMapGrassBlockData) == 0x18, "RPGDensityMapGrassBlockData size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
