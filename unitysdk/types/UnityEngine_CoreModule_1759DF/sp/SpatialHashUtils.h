#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_SPATIALHASHUTILS_CALCULATEOFFSETTEXTUREDATA_OFFSET UNITYSDK_OFFSET(0x215CEF90)
#define UNITYENGINE_RENDERING_SPATIALHASHUTILS_CALCULATEOFFSETTEXTUREDATA_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215CEFA0)

namespace UnityEngine::Rendering {
namespace offsets {
struct SpatialHashUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4822u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CalculateOffsetTextureData = 0x215CEF90u;
    static constexpr ::std::uintptr_t kRva_CalculateOffsetTextureData_Internal = 0x215CEFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpatialHashUtils_TypeDefinitionIndex = 4822u;
#pragma pack(push, 1)
class SpatialHashUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CalculateOffsetTextureData = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector3Int>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector3Int>*, const ::MethodInfo*);
    struct Hook_CalculateOffsetTextureData { static constexpr ::std::uintptr_t rva = 0x215CEF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateOffsetTextureData"; using Fn = Fn_CalculateOffsetTextureData; };
    static ::System::Boolean CalculateOffsetTextureData(::Il2CppArray<::UnityEngine::Vector3Int>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::UnityEngine::Vector3Int>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SPATIALHASHUTILS_CALCULATEOFFSETTEXTUREDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector3Int>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector3Int>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SPATIALHASHUTILS_CALCULATEOFFSETTEXTUREDATA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CalculateOffsetTextureData_Internal = ::System::Boolean (*)(::System::Array*, ::System::Int32, ::System::Int32, ::System::Array*, const ::MethodInfo*);
    struct Hook_CalculateOffsetTextureData_Internal { static constexpr ::std::uintptr_t rva = 0x215CEFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateOffsetTextureData_Internal"; using Fn = Fn_CalculateOffsetTextureData_Internal; };
    static ::System::Boolean CalculateOffsetTextureData_Internal(::System::Array* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Array* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SPATIALHASHUTILS_CALCULATEOFFSETTEXTUREDATA_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Array*, ::System::Int32, ::System::Int32, ::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SPATIALHASHUTILS_CALCULATEOFFSETTEXTUREDATA_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpatialHashUtils) == 0x10, "SpatialHashUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
