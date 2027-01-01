#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_LIGHTPROBES_CTOR_OFFSET UNITYSDK_OFFSET(0x2159D380)
#define UNITYENGINE_LIGHTPROBES_ADD_TETRAHEDRALIZATIONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x2159D390)
#define UNITYENGINE_LIGHTPROBES_REMOVE_TETRAHEDRALIZATIONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x2159D440)
#define UNITYENGINE_LIGHTPROBES_INTERNAL_CALLTETRAHEDRALIZATIONCOMPLETEDFUNCTION_OFFSET UNITYSDK_OFFSET(0x2159D4F0)
#define UNITYENGINE_LIGHTPROBES_ADD_NEEDSRETETRAHEDRALIZATION_OFFSET UNITYSDK_OFFSET(0x2159D520)
#define UNITYENGINE_LIGHTPROBES_REMOVE_NEEDSRETETRAHEDRALIZATION_OFFSET UNITYSDK_OFFSET(0x2159D5D0)
#define UNITYENGINE_LIGHTPROBES_INTERNAL_CALLNEEDSRETETRAHEDRALIZATIONFUNCTION_OFFSET UNITYSDK_OFFSET(0x2159D680)
#define UNITYENGINE_LIGHTPROBES_TETRAHEDRALIZE_OFFSET UNITYSDK_OFFSET(0x2159D6B0)
#define UNITYENGINE_LIGHTPROBES_TETRAHEDRALIZEASYNC_OFFSET UNITYSDK_OFFSET(0x2159D6C0)
#define UNITYENGINE_LIGHTPROBES_GETINTERPOLATEDPROBE_OFFSET UNITYSDK_OFFSET(0x2159D6D0)
#define UNITYENGINE_LIGHTPROBES_ARELIGHTPROBESALLOWED_OFFSET UNITYSDK_OFFSET(0x2159D6F0)
#define UNITYENGINE_LIGHTPROBES_CALCULATEINTERPOLATEDLIGHTANDOCCLUSIONPROBES_OFFSET UNITYSDK_OFFSET(0x2159D700)
#define UNITYENGINE_LIGHTPROBES_CALCULATEINTERPOLATEDLIGHTANDOCCLUSIONPROBES_OFFSET_2 UNITYSDK_OFFSET(0x2159D860)
#define UNITYENGINE_LIGHTPROBES_CALCULATEINTERPOLATEDLIGHTANDOCCLUSIONPROBES_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2159D850)
#define UNITYENGINE_LIGHTPROBES_GET_POSITIONS_OFFSET UNITYSDK_OFFSET(0x2159DA90)
#define UNITYENGINE_LIGHTPROBES_GET_BAKEDPROBES_OFFSET UNITYSDK_OFFSET(0x2159DAA0)
#define UNITYENGINE_LIGHTPROBES_SET_BAKEDPROBES_OFFSET UNITYSDK_OFFSET(0x2159DAB0)
#define UNITYENGINE_LIGHTPROBES_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x2159DAC0)
#define UNITYENGINE_LIGHTPROBES_GET_CELLCOUNT_OFFSET UNITYSDK_OFFSET(0x2159DAD0)
#define UNITYENGINE_LIGHTPROBES_GETCOUNT_OFFSET UNITYSDK_OFFSET(0x2159DAE0)
#define UNITYENGINE_LIGHTPROBES_GETINTERPOLATEDPROBE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159D6E0)

namespace UnityEngine {
namespace offsets {
struct LightProbes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4129u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_needsRetetrahedralization = 0x49B0u;
    static constexpr ::std::uint32_t kStatic_tetrahedralizationCompleted = 0x49B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2159D380u;
    static constexpr ::std::uintptr_t kRva_add_tetrahedralizationCompleted = 0x2159D390u;
    static constexpr ::std::uintptr_t kRva_remove_tetrahedralizationCompleted = 0x2159D440u;
    static constexpr ::std::uintptr_t kRva_Internal_CallTetrahedralizationCompletedFunction = 0x2159D4F0u;
    static constexpr ::std::uintptr_t kRva_add_needsRetetrahedralization = 0x2159D520u;
    static constexpr ::std::uintptr_t kRva_remove_needsRetetrahedralization = 0x2159D5D0u;
    static constexpr ::std::uintptr_t kRva_Internal_CallNeedsRetetrahedralizationFunction = 0x2159D680u;
    static constexpr ::std::uintptr_t kRva_Tetrahedralize = 0x2159D6B0u;
    static constexpr ::std::uintptr_t kRva_TetrahedralizeAsync = 0x2159D6C0u;
    static constexpr ::std::uintptr_t kRva_GetInterpolatedProbe = 0x2159D6D0u;
    static constexpr ::std::uintptr_t kRva_AreLightProbesAllowed = 0x2159D6F0u;
    static constexpr ::std::uintptr_t kRva_CalculateInterpolatedLightAndOcclusionProbes = 0x2159D700u;
    static constexpr ::std::uintptr_t kRva_CalculateInterpolatedLightAndOcclusionProbes_2 = 0x2159D860u;
    static constexpr ::std::uintptr_t kRva_CalculateInterpolatedLightAndOcclusionProbes_Internal = 0x2159D850u;
    static constexpr ::std::uintptr_t kRva_get_positions = 0x2159DA90u;
    static constexpr ::std::uintptr_t kRva_get_bakedProbes = 0x2159DAA0u;
    static constexpr ::std::uintptr_t kRva_set_bakedProbes = 0x2159DAB0u;
    static constexpr ::std::uintptr_t kRva_get_count = 0x2159DAC0u;
    static constexpr ::std::uintptr_t kRva_get_cellCount = 0x2159DAD0u;
    static constexpr ::std::uintptr_t kRva_GetCount = 0x2159DAE0u;
    static constexpr ::std::uintptr_t kRva_GetInterpolatedProbe_Injected = 0x2159D6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightProbes_TypeDefinitionIndex = 4129u;
#pragma pack(push, 1)
class LightProbes : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_needsRetetrahedralization() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(LightProbes_TypeDefinitionIndex, 0x49B0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_tetrahedralizationCompleted() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(LightProbes_TypeDefinitionIndex, 0x49B8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2159D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_tetrahedralizationCompleted = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_add_tetrahedralizationCompleted { static constexpr ::std::uintptr_t rva = 0x2159D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_tetrahedralizationCompleted"; using Fn = Fn_add_tetrahedralizationCompleted; };
    static ::System::Void add_tetrahedralizationCompleted(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBES_ADD_TETRAHEDRALIZATIONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBES_ADD_TETRAHEDRALIZATIONCOMPLETED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_tetrahedralizationCompleted = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_remove_tetrahedralizationCompleted { static constexpr ::std::uintptr_t rva = 0x2159D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_tetrahedralizationCompleted"; using Fn = Fn_remove_tetrahedralizationCompleted; };
    static ::System::Void remove_tetrahedralizationCompleted(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBES_REMOVE_TETRAHEDRALIZATIONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBES_REMOVE_TETRAHEDRALIZATIONCOMPLETED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_CallTetrahedralizationCompletedFunction = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Internal_CallTetrahedralizationCompletedFunction { static constexpr ::std::uintptr_t rva = 0x2159D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CallTetrahedralizationCompletedFunction"; using Fn = Fn_Internal_CallTetrahedralizationCompletedFunction; };
    static ::System::Void Internal_CallTetrahedralizationCompletedFunction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBES_INTERNAL_CALLTETRAHEDRALIZATIONCOMPLETEDFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBES_INTERNAL_CALLTETRAHEDRALIZATIONCOMPLETEDFUNCTION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_add_needsRetetrahedralization = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_add_needsRetetrahedralization { static constexpr ::std::uintptr_t rva = 0x2159D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_needsRetetrahedralization"; using Fn = Fn_add_needsRetetrahedralization; };
    static ::System::Void add_needsRetetrahedralization(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBES_ADD_NEEDSRETETRAHEDRALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBES_ADD_NEEDSRETETRAHEDRALIZATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_needsRetetrahedralization = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_remove_needsRetetrahedralization { static constexpr ::std::uintptr_t rva = 0x2159D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_needsRetetrahedralization"; using Fn = Fn_remove_needsRetetrahedralization; };
    static ::System::Void remove_needsRetetrahedralization(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBES_REMOVE_NEEDSRETETRAHEDRALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBES_REMOVE_NEEDSRETETRAHEDRALIZATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_CallNeedsRetetrahedralizationFunction = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Internal_CallNeedsRetetrahedralizationFunction { static constexpr ::std::uintptr_t rva = 0x2159D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CallNeedsRetetrahedralizationFunction"; using Fn = Fn_Internal_CallNeedsRetetrahedralizationFunction; };
    static ::System::Void Internal_CallNeedsRetetrahedralizationFunction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBES_INTERNAL_CALLNEEDSRETETRAHEDRALIZATIONFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBES_INTERNAL_CALLNEEDSRETETRAHEDRALIZATIONFUNCTION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Tetrahedralize = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Tetrahedralize { static constexpr ::std::uintptr_t rva = 0x2159D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tetrahedralize"; using Fn = Fn_Tetrahedralize; };
    static ::System::Void Tetrahedralize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBES_TETRAHEDRALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBES_TETRAHEDRALIZE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TetrahedralizeAsync = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TetrahedralizeAsync { static constexpr ::std::uintptr_t rva = 0x2159D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TetrahedralizeAsync"; using Fn = Fn_TetrahedralizeAsync; };
    static ::System::Void TetrahedralizeAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBES_TETRAHEDRALIZEASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBES_TETRAHEDRALIZEASYNC_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetInterpolatedProbe = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Renderer*, ::UnityEngine::Rendering::SphericalHarmonicsL2*, const ::MethodInfo*);
    struct Hook_GetInterpolatedProbe { static constexpr ::std::uintptr_t rva = 0x2159D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInterpolatedProbe"; using Fn = Fn_GetInterpolatedProbe; };
    static ::System::Void GetInterpolatedProbe(::UnityEngine::Vector3 a1, ::UnityEngine::Renderer* a2, ::UnityEngine::Rendering::SphericalHarmonicsL2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBES_GETINTERPOLATEDPROBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Renderer*, ::UnityEngine::Rendering::SphericalHarmonicsL2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBES_GETINTERPOLATEDPROBE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AreLightProbesAllowed = ::System::Boolean (*)(::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_AreLightProbesAllowed { static constexpr ::std::uintptr_t rva = 0x2159D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AreLightProbesAllowed"; using Fn = Fn_AreLightProbesAllowed; };
    static ::System::Boolean AreLightProbesAllowed(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBES_ARELIGHTPROBESALLOWED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBES_ARELIGHTPROBESALLOWED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CalculateInterpolatedLightAndOcclusionProbes = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Rendering::SphericalHarmonicsL2>*, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_CalculateInterpolatedLightAndOcclusionProbes { static constexpr ::std::uintptr_t rva = 0x2159D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateInterpolatedLightAndOcclusionProbes"; using Fn = Fn_CalculateInterpolatedLightAndOcclusionProbes; };
    static ::System::Void CalculateInterpolatedLightAndOcclusionProbes(::Il2CppArray<::UnityEngine::Vector3>* a1, ::Il2CppArray<::UnityEngine::Rendering::SphericalHarmonicsL2>* a2, ::Il2CppArray<::UnityEngine::Vector4>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBES_CALCULATEINTERPOLATEDLIGHTANDOCCLUSIONPROBES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Rendering::SphericalHarmonicsL2>*, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBES_CALCULATEINTERPOLATEDLIGHTANDOCCLUSIONPROBES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CalculateInterpolatedLightAndOcclusionProbes_2 = ::System::Void (*)(::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Rendering::SphericalHarmonicsL2>*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_CalculateInterpolatedLightAndOcclusionProbes_2 { static constexpr ::std::uintptr_t rva = 0x2159D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateInterpolatedLightAndOcclusionProbes"; using Fn = Fn_CalculateInterpolatedLightAndOcclusionProbes_2; };
    static ::System::Void CalculateInterpolatedLightAndOcclusionProbes_2(::Il2CppList<::UnityEngine::Vector3>* a1, ::Il2CppList<::UnityEngine::Rendering::SphericalHarmonicsL2>* a2, ::Il2CppList<::UnityEngine::Vector4>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBES_CALCULATEINTERPOLATEDLIGHTANDOCCLUSIONPROBES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Rendering::SphericalHarmonicsL2>*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBES_CALCULATEINTERPOLATEDLIGHTANDOCCLUSIONPROBES_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CalculateInterpolatedLightAndOcclusionProbes_Internal = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32, ::Il2CppArray<::UnityEngine::Rendering::SphericalHarmonicsL2>*, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_CalculateInterpolatedLightAndOcclusionProbes_Internal { static constexpr ::std::uintptr_t rva = 0x2159D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateInterpolatedLightAndOcclusionProbes_Internal"; using Fn = Fn_CalculateInterpolatedLightAndOcclusionProbes_Internal; };
    static ::System::Void CalculateInterpolatedLightAndOcclusionProbes_Internal(::Il2CppArray<::UnityEngine::Vector3>* a1, ::System::Int32 a2, ::Il2CppArray<::UnityEngine::Rendering::SphericalHarmonicsL2>* a3, ::Il2CppArray<::UnityEngine::Vector4>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBES_CALCULATEINTERPOLATEDLIGHTANDOCCLUSIONPROBES_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32, ::Il2CppArray<::UnityEngine::Rendering::SphericalHarmonicsL2>*, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBES_CALCULATEINTERPOLATEDLIGHTANDOCCLUSIONPROBES_INTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_positions = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_positions { static constexpr ::std::uintptr_t rva = 0x2159DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_positions"; using Fn = Fn_get_positions; };
    ::Il2CppArray<::UnityEngine::Vector3>* get_positions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBES_GET_POSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBES_GET_POSITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_bakedProbes = ::Il2CppArray<::UnityEngine::Rendering::SphericalHarmonicsL2>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_bakedProbes { static constexpr ::std::uintptr_t rva = 0x2159DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bakedProbes"; using Fn = Fn_get_bakedProbes; };
    ::Il2CppArray<::UnityEngine::Rendering::SphericalHarmonicsL2>* get_bakedProbes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBES_GET_BAKEDPROBES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Rendering::SphericalHarmonicsL2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBES_GET_BAKEDPROBES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bakedProbes = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::SphericalHarmonicsL2>*, const ::MethodInfo*);
    struct Hook_set_bakedProbes { static constexpr ::std::uintptr_t rva = 0x2159DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bakedProbes"; using Fn = Fn_set_bakedProbes; };
    ::System::Void set_bakedProbes(::Il2CppArray<::UnityEngine::Rendering::SphericalHarmonicsL2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBES_SET_BAKEDPROBES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Rendering::SphericalHarmonicsL2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBES_SET_BAKEDPROBES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_count { static constexpr ::std::uintptr_t rva = 0x2159DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_count"; using Fn = Fn_get_count; };
    ::System::Int32 get_count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBES_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBES_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_cellCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_cellCount { static constexpr ::std::uintptr_t rva = 0x2159DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cellCount"; using Fn = Fn_get_cellCount; };
    ::System::Int32 get_cellCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBES_GET_CELLCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBES_GET_CELLCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetCount { static constexpr ::std::uintptr_t rva = 0x2159DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCount"; using Fn = Fn_GetCount; };
    static ::System::Int32 GetCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBES_GETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBES_GETCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetInterpolatedProbe_Injected = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Renderer*, ::UnityEngine::Rendering::SphericalHarmonicsL2*, const ::MethodInfo*);
    struct Hook_GetInterpolatedProbe_Injected { static constexpr ::std::uintptr_t rva = 0x2159D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInterpolatedProbe_Injected"; using Fn = Fn_GetInterpolatedProbe_Injected; };
    static ::System::Void GetInterpolatedProbe_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Renderer* a2, ::UnityEngine::Rendering::SphericalHarmonicsL2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHTPROBES_GETINTERPOLATEDPROBE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Renderer*, ::UnityEngine::Rendering::SphericalHarmonicsL2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHTPROBES_GETINTERPOLATEDPROBE_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightProbes) == 0x18, "LightProbes size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
