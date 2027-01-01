#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_NORMALS_CCTOR_OFFSET UNITYSDK_OFFSET(0x213F4890)
#define UNITYENGINE_PROBUILDER_NORMALS_CLEARINTARRAY_OFFSET UNITYSDK_OFFSET(0x213F4030)
#define UNITYENGINE_PROBUILDER_NORMALS_CALCULATETANGENTS_OFFSET UNITYSDK_OFFSET(0x2138A090)
#define UNITYENGINE_PROBUILDER_NORMALS_CALCULATEHARDNORMALS_OFFSET UNITYSDK_OFFSET(0x213F4210)
#define UNITYENGINE_PROBUILDER_NORMALS_CALCULATENORMALS_OFFSET UNITYSDK_OFFSET(0x21389620)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct Normals_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46283u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_SmoothAvg = 0x43130u;
    static constexpr ::std::uint32_t kStatic_s_SmoothAvgCount = 0x43138u;
    static constexpr ::std::uint32_t kStatic_s_CachedIntArray = 0x43140u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x213F4890u;
    static constexpr ::std::uintptr_t kRva_ClearIntArray = 0x213F4030u;
    static constexpr ::std::uintptr_t kRva_CalculateTangents = 0x2138A090u;
    static constexpr ::std::uintptr_t kRva_CalculateHardNormals = 0x213F4210u;
    static constexpr ::std::uintptr_t kRva_CalculateNormals = 0x21389620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Normals_TypeDefinitionIndex = 46283u;
#pragma pack(push, 1)
class Normals : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_s_SmoothAvg() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(Normals_TypeDefinitionIndex, 0x43130u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Single>** StaticGet_s_SmoothAvgCount() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Single>**>(::Il2CppClass::GetStaticFieldFromIndex(Normals_TypeDefinitionIndex, 0x43138u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_s_CachedIntArray() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(Normals_TypeDefinitionIndex, 0x43140u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x213F4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_NORMALS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_NORMALS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ClearIntArray = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ClearIntArray { static constexpr ::std::uintptr_t rva = 0x213F4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearIntArray"; using Fn = Fn_ClearIntArray; };
    static ::System::Void ClearIntArray(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_NORMALS_CLEARINTARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_NORMALS_CLEARINTARRAY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CalculateTangents = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_CalculateTangents { static constexpr ::std::uintptr_t rva = 0x2138A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateTangents"; using Fn = Fn_CalculateTangents; };
    static ::System::Void CalculateTangents(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_NORMALS_CALCULATETANGENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_NORMALS_CALCULATETANGENTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CalculateHardNormals = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_CalculateHardNormals { static constexpr ::std::uintptr_t rva = 0x213F4210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateHardNormals"; using Fn = Fn_CalculateHardNormals; };
    static ::System::Void CalculateHardNormals(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_NORMALS_CALCULATEHARDNORMALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_NORMALS_CALCULATEHARDNORMALS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CalculateNormals = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_CalculateNormals { static constexpr ::std::uintptr_t rva = 0x21389620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateNormals"; using Fn = Fn_CalculateNormals; };
    static ::System::Void CalculateNormals(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_NORMALS_CALCULATENORMALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_NORMALS_CALCULATENORMALS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Normals) == 0x10, "Normals size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
