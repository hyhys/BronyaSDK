#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_VPMATRICES_CCTOR_OFFSET UNITYSDK_OFFSET(0x213224A0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_VPMATRICES_GET_OFFSET UNITYSDK_OFFSET(0x21318E50)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_VPMATRICES_GETPREVIOUS_OFFSET UNITYSDK_OFFSET(0x21318B80)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_VPMATRICES_SWAPMATRIXMAP_OFFSET UNITYSDK_OFFSET(0x213223B0)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct VPMatrices_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47740u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_previousVPMatrix = 0x61B90u;
    static constexpr ::std::uint32_t kStatic_s_currentVPMatrix = 0x61B98u;
    static constexpr ::std::uint32_t kStatic_s_frameCount = 0x14580u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x213224A0u;
    static constexpr ::std::uintptr_t kRva_Get = 0x21318E50u;
    static constexpr ::std::uintptr_t kRva_GetPrevious = 0x21318B80u;
    static constexpr ::std::uintptr_t kRva_SwapMatrixMap = 0x213223B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VPMatrices_TypeDefinitionIndex = 47740u;
#pragma pack(push, 1)
class VPMatrices : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::Camera*, ::UnityEngine::Matrix4x4>** StaticGet_s_previousVPMatrix() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::Camera*, ::UnityEngine::Matrix4x4>**>(::Il2CppClass::GetStaticFieldFromIndex(VPMatrices_TypeDefinitionIndex, 0x61B90u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::Camera*, ::UnityEngine::Matrix4x4>** StaticGet_s_currentVPMatrix() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::Camera*, ::UnityEngine::Matrix4x4>**>(::Il2CppClass::GetStaticFieldFromIndex(VPMatrices_TypeDefinitionIndex, 0x61B98u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_frameCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(VPMatrices_TypeDefinitionIndex, 0x14580u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x213224A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_VPMATRICES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_VPMATRICES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Get = ::UnityEngine::Matrix4x4 (*)(::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x21318E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::UnityEngine::Matrix4x4 Get(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_VPMATRICES_GET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_VPMATRICES_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPrevious = ::UnityEngine::Matrix4x4 (*)(::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_GetPrevious { static constexpr ::std::uintptr_t rva = 0x21318B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrevious"; using Fn = Fn_GetPrevious; };
    static ::UnityEngine::Matrix4x4 GetPrevious(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_VPMATRICES_GETPREVIOUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_VPMATRICES_GETPREVIOUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SwapMatrixMap = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SwapMatrixMap { static constexpr ::std::uintptr_t rva = 0x213223B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwapMatrixMap"; using Fn = Fn_SwapMatrixMap; };
    static ::System::Void SwapMatrixMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_VPMATRICES_SWAPMATRIXMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_VPMATRICES_SWAPMATRIXMAP_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VPMatrices) == 0x10, "VPMatrices size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
