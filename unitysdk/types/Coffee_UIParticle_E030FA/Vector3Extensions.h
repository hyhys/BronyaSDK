#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_INVERSE_OFFSET UNITYSDK_OFFSET(0x17DF8B00)
#define COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_GETSCALED_OFFSET UNITYSDK_OFFSET(0x17DFF1E0)
#define COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_GETSCALED_OFFSET_2 UNITYSDK_OFFSET(0x17DF5E20)
#define COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_GETSCALED_OFFSET_3 UNITYSDK_OFFSET(0x17E00EC0)
#define COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x17DF8C10)
#define COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_ISVISIBLE2D_OFFSET UNITYSDK_OFFSET(0x17E04FF0)

namespace Coffee::UIParticleInternal {
namespace offsets {
struct Vector3Extensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41497u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Inverse = 0x17DF8B00u;
    static constexpr ::std::uintptr_t kRva_GetScaled = 0x17DFF1E0u;
    static constexpr ::std::uintptr_t kRva_GetScaled_2 = 0x17DF5E20u;
    static constexpr ::std::uintptr_t kRva_GetScaled_3 = 0x17E00EC0u;
    static constexpr ::std::uintptr_t kRva_IsVisible = 0x17DF8C10u;
    static constexpr ::std::uintptr_t kRva_IsVisible2D = 0x17E04FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Vector3Extensions_TypeDefinitionIndex = 41497u;
#pragma pack(push, 1)
class Vector3Extensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Inverse = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Inverse { static constexpr ::std::uintptr_t rva = 0x17DF8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Inverse"; using Fn = Fn_Inverse; };
    static ::UnityEngine::Vector3 Inverse(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_INVERSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_INVERSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetScaled = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetScaled { static constexpr ::std::uintptr_t rva = 0x17DFF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScaled"; using Fn = Fn_GetScaled; };
    static ::UnityEngine::Vector3 GetScaled(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_GETSCALED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_GETSCALED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetScaled_2 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetScaled_2 { static constexpr ::std::uintptr_t rva = 0x17DF5E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScaled"; using Fn = Fn_GetScaled_2; };
    static ::UnityEngine::Vector3 GetScaled_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_GETSCALED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_GETSCALED_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetScaled_3 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetScaled_3 { static constexpr ::std::uintptr_t rva = 0x17E00EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScaled"; using Fn = Fn_GetScaled_3; };
    static ::UnityEngine::Vector3 GetScaled_3(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_GETSCALED_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_GETSCALED_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsVisible = ::System::Boolean (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IsVisible { static constexpr ::std::uintptr_t rva = 0x17DF8C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVisible"; using Fn = Fn_IsVisible; };
    static ::System::Boolean IsVisible(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_ISVISIBLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsVisible2D = ::System::Boolean (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IsVisible2D { static constexpr ::std::uintptr_t rva = 0x17E04FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVisible2D"; using Fn = Fn_IsVisible2D; };
    static ::System::Boolean IsVisible2D(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_ISVISIBLE2D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_ISVISIBLE2D_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Vector3Extensions) == 0x10, "Vector3Extensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIParticleInternal
