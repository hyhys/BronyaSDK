#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"

#define UNITYENGINE_FOGEMISSIONBAKEVOLUME_GET_INTENSITY_OFFSET UNITYSDK_OFFSET(0x215943F0)
#define UNITYENGINE_FOGEMISSIONBAKEVOLUME_SET_INTENSITY_OFFSET UNITYSDK_OFFSET(0x21594400)

namespace UnityEngine {
namespace offsets {
struct FogEmissionBakeVolume_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4272u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_intensity = 0x215943F0u;
    static constexpr ::std::uintptr_t kRva_set_intensity = 0x21594400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FogEmissionBakeVolume_TypeDefinitionIndex = 4272u;
#pragma pack(push, 1)
class FogEmissionBakeVolume : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_intensity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_intensity { static constexpr ::std::uintptr_t rva = 0x215943F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_intensity"; using Fn = Fn_get_intensity; };
    ::System::Single get_intensity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FOGEMISSIONBAKEVOLUME_GET_INTENSITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FOGEMISSIONBAKEVOLUME_GET_INTENSITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_intensity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_intensity { static constexpr ::std::uintptr_t rva = 0x21594400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_intensity"; using Fn = Fn_set_intensity; };
    ::System::Void set_intensity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FOGEMISSIONBAKEVOLUME_SET_INTENSITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FOGEMISSIONBAKEVOLUME_SET_INTENSITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FogEmissionBakeVolume) == 0x18, "FogEmissionBakeVolume size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
