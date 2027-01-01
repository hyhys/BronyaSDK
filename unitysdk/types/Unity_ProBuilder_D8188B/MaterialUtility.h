#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MATERIALUTILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x21392670)
#define UNITYENGINE_PROBUILDER_MATERIALUTILITY_GETMATERIALCOUNT_OFFSET UNITYSDK_OFFSET(0x213923E0)
#define UNITYENGINE_PROBUILDER_MATERIALUTILITY_GETSHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x213924D0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct MaterialUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46275u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_MaterialArray = 0x3FEB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21392670u;
    static constexpr ::std::uintptr_t kRva_GetMaterialCount = 0x213923E0u;
    static constexpr ::std::uintptr_t kRva_GetSharedMaterial = 0x213924D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialUtility_TypeDefinitionIndex = 46275u;
#pragma pack(push, 1)
class MaterialUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Material*>** StaticGet_s_MaterialArray() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Material*>**>(::Il2CppClass::GetStaticFieldFromIndex(MaterialUtility_TypeDefinitionIndex, 0x3FEB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21392670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATERIALUTILITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATERIALUTILITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetMaterialCount = ::System::Int32 (*)(::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_GetMaterialCount { static constexpr ::std::uintptr_t rva = 0x213923E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialCount"; using Fn = Fn_GetMaterialCount; };
    static ::System::Int32 GetMaterialCount(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATERIALUTILITY_GETMATERIALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATERIALUTILITY_GETMATERIALCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSharedMaterial = ::UnityEngine::Material* (*)(::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSharedMaterial { static constexpr ::std::uintptr_t rva = 0x213924D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSharedMaterial"; using Fn = Fn_GetSharedMaterial; };
    static ::UnityEngine::Material* GetSharedMaterial(::UnityEngine::Renderer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MATERIALUTILITY_GETSHAREDMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MATERIALUTILITY_GETSHAREDMATERIAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialUtility) == 0x10, "MaterialUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
