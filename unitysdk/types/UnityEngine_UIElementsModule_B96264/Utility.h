#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x2166E9E0)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISEGRAPHICSRESOURCESRECREATE_OFFSET UNITYSDK_OFFSET(0x2166E810)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISEENGINEUPDATE_OFFSET UNITYSDK_OFFSET(0x2166E8A0)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISEFLUSHPENDINGRESOURCES_OFFSET UNITYSDK_OFFSET(0x2166E950)

namespace UnityEngine::UIElements::UIR {
namespace offsets {
struct Utility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6029u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FlushPendingResources = 0x20190u;
    static constexpr ::std::uint32_t kStatic_GraphicsResourcesRecreate = 0x20198u;
    static constexpr ::std::uint32_t kStatic_EngineUpdate = 0x201A0u;
    static constexpr ::std::uint32_t kStatic_s_MarkerRaiseEngineUpdate = 0x7B30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2166E9E0u;
    static constexpr ::std::uintptr_t kRva_RaiseGraphicsResourcesRecreate = 0x2166E810u;
    static constexpr ::std::uintptr_t kRva_RaiseEngineUpdate = 0x2166E8A0u;
    static constexpr ::std::uintptr_t kRva_RaiseFlushPendingResources = 0x2166E950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utility_TypeDefinitionIndex = 6029u;
#pragma pack(push, 1)
class Utility : public ::Il2CppObject {
public:
    using GPUBuffer_1 = ::UnityEngine::UIElements::UIR::Utility__GPUBuffer_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_FlushPendingResources() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(Utility_TypeDefinitionIndex, 0x20190u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_GraphicsResourcesRecreate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Utility_TypeDefinitionIndex, 0x20198u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_EngineUpdate() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(Utility_TypeDefinitionIndex, 0x201A0u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerRaiseEngineUpdate() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(Utility_TypeDefinitionIndex, 0x7B30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2166E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_UIR_UTILITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_UIR_UTILITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RaiseGraphicsResourcesRecreate = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_RaiseGraphicsResourcesRecreate { static constexpr ::std::uintptr_t rva = 0x2166E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaiseGraphicsResourcesRecreate"; using Fn = Fn_RaiseGraphicsResourcesRecreate; };
    static ::System::Void RaiseGraphicsResourcesRecreate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISEGRAPHICSRESOURCESRECREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISEGRAPHICSRESOURCESRECREATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RaiseEngineUpdate = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RaiseEngineUpdate { static constexpr ::std::uintptr_t rva = 0x2166E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaiseEngineUpdate"; using Fn = Fn_RaiseEngineUpdate; };
    static ::System::Void RaiseEngineUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISEENGINEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISEENGINEUPDATE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RaiseFlushPendingResources = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RaiseFlushPendingResources { static constexpr ::std::uintptr_t rva = 0x2166E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaiseFlushPendingResources"; using Fn = Fn_RaiseFlushPendingResources; };
    static ::System::Void RaiseFlushPendingResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISEFLUSHPENDINGRESOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISEFLUSHPENDINGRESOURCES_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utility) == 0x10, "Utility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements::UIR
