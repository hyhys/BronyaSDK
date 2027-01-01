#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_LIGHTMAPSETTINGS_SET_LIGHTMAPS_OFFSET UNITYSDK_OFFSET(0x2159DAF0)

namespace UnityEngine {
namespace offsets {
struct LightmapSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4128u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_set_lightmaps = 0x2159DAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightmapSettings_TypeDefinitionIndex = 4128u;
#pragma pack(push, 1)
class LightmapSettings : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_lightmaps = ::System::Void (*)(::Il2CppArray<::UnityEngine::LightmapData*>*, const ::MethodInfo*);
    struct Hook_set_lightmaps { static constexpr ::std::uintptr_t rva = 0x2159DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lightmaps"; using Fn = Fn_set_lightmaps; };
    static ::System::Void set_lightmaps(::Il2CppArray<::UnityEngine::LightmapData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTMAPSETTINGS_SET_LIGHTMAPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::LightmapData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTMAPSETTINGS_SET_LIGHTMAPS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightmapSettings) == 0x18, "LightmapSettings size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
