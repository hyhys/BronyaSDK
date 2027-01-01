#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_RENDERSETTINGS_GET_SUN_OFFSET UNITYSDK_OFFSET(0x215BF870)

namespace UnityEngine {
namespace offsets {
struct RenderSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4138u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_sun = 0x215BF870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderSettings_TypeDefinitionIndex = 4138u;
#pragma pack(push, 1)
class RenderSettings : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_sun = ::UnityEngine::Light* (*)(const ::MethodInfo*);
    struct Hook_get_sun { static constexpr ::std::uintptr_t rva = 0x215BF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sun"; using Fn = Fn_get_sun; };
    static ::UnityEngine::Light* get_sun(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERSETTINGS_GET_SUN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Light* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERSETTINGS_GET_SUN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderSettings) == 0x18, "RenderSettings size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
