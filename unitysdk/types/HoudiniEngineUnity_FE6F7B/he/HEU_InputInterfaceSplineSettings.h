#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACESPLINESETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8DB010)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACESPLINESETTINGS_GET_SAMPLINGRESOLUTION_OFFSET UNITYSDK_OFFSET(0x1D8DAFF0)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACESPLINESETTINGS_SET_SAMPLINGRESOLUTION_OFFSET UNITYSDK_OFFSET(0x1D8DB000)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputInterfaceSplineSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42283u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__samplingResolution = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8DB010u;
    static constexpr ::std::uintptr_t kRva_get_SamplingResolution = 0x1D8DAFF0u;
    static constexpr ::std::uintptr_t kRva_set_SamplingResolution = 0x1D8DB000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_InputInterfaceSplineSettings_TypeDefinitionIndex = 42283u;
#pragma pack(push, 1)
class HEU_InputInterfaceSplineSettings : public ::Il2CppObject {
public:
    ::System::Single _samplingResolution; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8DB010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACESPLINESETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACESPLINESETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SamplingResolution = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SamplingResolution { static constexpr ::std::uintptr_t rva = 0x1D8DAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SamplingResolution"; using Fn = Fn_get_SamplingResolution; };
    ::System::Single get_SamplingResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACESPLINESETTINGS_GET_SAMPLINGRESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACESPLINESETTINGS_GET_SAMPLINGRESOLUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SamplingResolution = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SamplingResolution { static constexpr ::std::uintptr_t rva = 0x1D8DB000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SamplingResolution"; using Fn = Fn_set_SamplingResolution; };
    ::System::Void set_SamplingResolution(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACESPLINESETTINGS_SET_SAMPLINGRESOLUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACESPLINESETTINGS_SET_SAMPLINGRESOLUTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_InputInterfaceSplineSettings) == 0x18, "HEU_InputInterfaceSplineSettings size mismatch");
static_assert(offsetof(HEU_InputInterfaceSplineSettings, _samplingResolution) == 0x10, "HEU_InputInterfaceSplineSettings._samplingResolution offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
