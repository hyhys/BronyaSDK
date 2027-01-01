#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_RPGPOINTCLOUDGRASSBLOCKDATA_GETPREFABPATHSLOD0_OFFSET UNITYSDK_OFFSET(0x215BA760)
#define UNITYENGINE_RPGPOINTCLOUDGRASSBLOCKDATA_GETPREFABSLOD0IMPL_OFFSET UNITYSDK_OFFSET(0x215BA770)

namespace UnityEngine {
namespace offsets {
struct RPGPointCloudGrassBlockData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4284u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetPrefabPathsLod0 = 0x215BA760u;
    static constexpr ::std::uintptr_t kRva_GetPrefabsLod0Impl = 0x215BA770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGPointCloudGrassBlockData_TypeDefinitionIndex = 4284u;
#pragma pack(push, 1)
class RPGPointCloudGrassBlockData : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetPrefabPathsLod0 = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_GetPrefabPathsLod0 { static constexpr ::std::uintptr_t rva = 0x215BA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefabPathsLod0"; using Fn = Fn_GetPrefabPathsLod0; };
    ::System::Void GetPrefabPathsLod0(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGPOINTCLOUDGRASSBLOCKDATA_GETPREFABPATHSLOD0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGPOINTCLOUDGRASSBLOCKDATA_GETPREFABPATHSLOD0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPrefabsLod0Impl = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetPrefabsLod0Impl { static constexpr ::std::uintptr_t rva = 0x215BA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefabsLod0Impl"; using Fn = Fn_GetPrefabsLod0Impl; };
    ::System::Void GetPrefabsLod0Impl(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGPOINTCLOUDGRASSBLOCKDATA_GETPREFABSLOD0IMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGPOINTCLOUDGRASSBLOCKDATA_GETPREFABSLOD0IMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGPointCloudGrassBlockData) == 0x18, "RPGPointCloudGrassBlockData size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
