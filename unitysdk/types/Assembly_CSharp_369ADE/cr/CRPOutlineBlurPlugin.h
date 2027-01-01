#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define CRPOUTLINEBLURPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF310670)
#define CRPOUTLINEBLURPLUGIN_UPDATE_OFFSET UNITYSDK_OFFSET(0xF310590)
#define CRPOUTLINEBLURPLUGIN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF310610)

namespace offsets {
struct CRPOutlineBlurPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49201u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enable = 0x18u;
    static constexpr ::std::size_t kField_GlobalGaussianSigma = 0x1Cu;
    static constexpr ::std::size_t kField_BlurScale = 0x20u;
    static constexpr ::std::size_t kField_NearPlane = 0x24u;
    static constexpr ::std::size_t kField_FarPlane = 0x28u;
    static constexpr ::std::size_t kField_OutlineColor = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF310670u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF310590u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF310610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPOutlineBlurPlugin_TypeDefinitionIndex = 49201u;
#pragma pack(push, 1)
class CRPOutlineBlurPlugin : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean enable; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single GlobalGaussianSigma; // 0x1C
    ::System::Single BlurScale; // 0x20
    ::System::Single NearPlane; // 0x24
    ::System::Single FarPlane; // 0x28
    ::UnityEngine::Color OutlineColor; // 0x2C
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF310670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRPOUTLINEBLURPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRPOUTLINEBLURPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF310590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRPOUTLINEBLURPLUGIN_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRPOUTLINEBLURPLUGIN_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF310610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRPOUTLINEBLURPLUGIN_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRPOUTLINEBLURPLUGIN_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPOutlineBlurPlugin) == 0x40, "CRPOutlineBlurPlugin size mismatch");
static_assert(offsetof(CRPOutlineBlurPlugin, enable) == 0x18, "CRPOutlineBlurPlugin.enable offset mismatch");
static_assert(offsetof(CRPOutlineBlurPlugin, GlobalGaussianSigma) == 0x1C, "CRPOutlineBlurPlugin.GlobalGaussianSigma offset mismatch");
static_assert(offsetof(CRPOutlineBlurPlugin, BlurScale) == 0x20, "CRPOutlineBlurPlugin.BlurScale offset mismatch");
static_assert(offsetof(CRPOutlineBlurPlugin, NearPlane) == 0x24, "CRPOutlineBlurPlugin.NearPlane offset mismatch");
static_assert(offsetof(CRPOutlineBlurPlugin, FarPlane) == 0x28, "CRPOutlineBlurPlugin.FarPlane offset mismatch");
static_assert(offsetof(CRPOutlineBlurPlugin, OutlineColor) == 0x2C, "CRPOutlineBlurPlugin.OutlineColor offset mismatch");
UNITYSDK_DIAG_POP
