#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define PVSREGIONPICKSAMPLERGIZMOSDRAWER_CTOR_OFFSET UNITYSDK_OFFSET(0xD4FE5B0)
#define PVSREGIONPICKSAMPLERGIZMOSDRAWER_DRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xD4FE360)
#define PVSREGIONPICKSAMPLERGIZMOSDRAWER_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xD4FE550)

namespace offsets {
struct PVSRegionPickSamplerGizmosDrawer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49176u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SamplerList = 0x18u;
    static constexpr ::std::size_t kField_VirtualSamplerList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4FE5B0u;
    static constexpr ::std::uintptr_t kRva_DrawGizmos = 0xD4FE360u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0xD4FE550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PVSRegionPickSamplerGizmosDrawer_TypeDefinitionIndex = 49176u;
#pragma pack(push, 1)
class PVSRegionPickSamplerGizmosDrawer : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::Vector3>* SamplerList; // 0x18
    ::Il2CppList<::UnityEngine::Vector3>* VirtualSamplerList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4FE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PVSREGIONPICKSAMPLERGIZMOSDRAWER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PVSREGIONPICKSAMPLERGIZMOSDRAWER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DrawGizmos { static constexpr ::std::uintptr_t rva = 0xD4FE360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawGizmos"; using Fn = Fn_DrawGizmos; };
    ::System::Void DrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PVSREGIONPICKSAMPLERGIZMOSDRAWER_DRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PVSREGIONPICKSAMPLERGIZMOSDRAWER_DRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0xD4FE550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PVSREGIONPICKSAMPLERGIZMOSDRAWER_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PVSREGIONPICKSAMPLERGIZMOSDRAWER_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PVSRegionPickSamplerGizmosDrawer) == 0x28, "PVSRegionPickSamplerGizmosDrawer size mismatch");
static_assert(offsetof(PVSRegionPickSamplerGizmosDrawer, SamplerList) == 0x18, "PVSRegionPickSamplerGizmosDrawer.SamplerList offset mismatch");
static_assert(offsetof(PVSRegionPickSamplerGizmosDrawer, VirtualSamplerList) == 0x20, "PVSRegionPickSamplerGizmosDrawer.VirtualSamplerList offset mismatch");
UNITYSDK_DIAG_POP
