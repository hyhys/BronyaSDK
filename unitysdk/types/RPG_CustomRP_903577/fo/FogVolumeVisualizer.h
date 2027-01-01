#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_FOGVOLUMEVISUALIZER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC3F6E0)
#define RPG_CUSTOMRP_FOGVOLUMEVISUALIZER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC3F310)
#define RPG_CUSTOMRP_FOGVOLUMEVISUALIZER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x1EC3F390)

namespace RPG::CustomRP {
namespace offsets {
struct FogVolumeVisualizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39323u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__gizmosColor = 0x18u;
    static constexpr ::std::size_t kField__wireFrame = 0x28u;
    static constexpr ::std::size_t kField__fogVolumeMaterial = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC3F6E0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC3F310u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0x1EC3F390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FogVolumeVisualizer_TypeDefinitionIndex = 39323u;
#pragma pack(push, 1)
class FogVolumeVisualizer : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Color _gizmosColor; // 0x18
    ::System::Boolean _wireFrame; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::UnityEngine::Material* _fogVolumeMaterial; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC3F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FOGVOLUMEVISUALIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FOGVOLUMEVISUALIZER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC3F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FOGVOLUMEVISUALIZER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FOGVOLUMEVISUALIZER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0x1EC3F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FOGVOLUMEVISUALIZER_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FOGVOLUMEVISUALIZER_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FogVolumeVisualizer) == 0x38, "FogVolumeVisualizer size mismatch");
static_assert(offsetof(FogVolumeVisualizer, _gizmosColor) == 0x18, "FogVolumeVisualizer._gizmosColor offset mismatch");
static_assert(offsetof(FogVolumeVisualizer, _wireFrame) == 0x28, "FogVolumeVisualizer._wireFrame offset mismatch");
static_assert(offsetof(FogVolumeVisualizer, _fogVolumeMaterial) == 0x30, "FogVolumeVisualizer._fogVolumeMaterial offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
