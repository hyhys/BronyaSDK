#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IRICLUSTERBUILDER_IRIMESHCLUSTERGIZMO_CTOR_OFFSET UNITYSDK_OFFSET(0xBF35FB0)
#define IRICLUSTERBUILDER_IRIMESHCLUSTERGIZMO_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xBF35300)
#define IRICLUSTERBUILDER_IRIMESHCLUSTERGIZMO_NMNHOLJLONI_OFFSET UNITYSDK_OFFSET(0xBF359C0)
#define IRICLUSTERBUILDER_IRIMESHCLUSTERGIZMO_CGHMGBBJECG_OFFSET UNITYSDK_OFFSET(0xBF35CE0)

namespace IRIClusterBuilder {
namespace offsets {
struct IRIMeshClusterGizmo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49625u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Bounds = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF35FB0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xBF35300u;
    static constexpr ::std::uintptr_t kRva_NMNHOLJLONI = 0xBF359C0u;
    static constexpr ::std::uintptr_t kRva_CGHMGBBJECG = 0xBF35CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRIMeshClusterGizmo_TypeDefinitionIndex = 49625u;
#pragma pack(push, 1)
class IRIMeshClusterGizmo : public ::UnityEngine::MonoBehaviour {
public:
    ::IRIClusterBuilder::IRIMeshClusterItemDebug__MeshletBounds* m_Bounds; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF35FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRIMESHCLUSTERGIZMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRIMESHCLUSTERGIZMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xBF35300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRIMESHCLUSTERGIZMO_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRIMESHCLUSTERGIZMO_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMNHOLJLONI = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_NMNHOLJLONI { static constexpr ::std::uintptr_t rva = 0xBF359C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMNHOLJLONI"; using Fn = Fn_NMNHOLJLONI; };
    ::System::Void NMNHOLJLONI(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRIMESHCLUSTERGIZMO_NMNHOLJLONI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRIMESHCLUSTERGIZMO_NMNHOLJLONI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CGHMGBBJECG = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CGHMGBBJECG { static constexpr ::std::uintptr_t rva = 0xBF35CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGHMGBBJECG"; using Fn = Fn_CGHMGBBJECG; };
    ::UnityEngine::Vector3 CGHMGBBJECG(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRIMESHCLUSTERGIZMO_CGHMGBBJECG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRIMESHCLUSTERGIZMO_CGHMGBBJECG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRIMeshClusterGizmo) == 0x20, "IRIMeshClusterGizmo size mismatch");
static_assert(offsetof(IRIMeshClusterGizmo, m_Bounds) == 0x18, "IRIMeshClusterGizmo.m_Bounds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRIClusterBuilder
