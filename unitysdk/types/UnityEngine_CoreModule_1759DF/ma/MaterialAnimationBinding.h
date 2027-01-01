#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Component.h"

#define UNITYENGINE_MATERIALANIMATIONBINDING_GET_MATERIALCOUNT_OFFSET UNITYSDK_OFFSET(0x215A22F0)
#define UNITYENGINE_MATERIALANIMATIONBINDING_SET_MATERIALCOUNT_OFFSET UNITYSDK_OFFSET(0x215A2300)
#define UNITYENGINE_MATERIALANIMATIONBINDING_SETMATERIAL_OFFSET UNITYSDK_OFFSET(0x215A2310)
#define UNITYENGINE_MATERIALANIMATIONBINDING_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0x215A2320)

namespace UnityEngine {
namespace offsets {
struct MaterialAnimationBinding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4380u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_materialCount = 0x215A22F0u;
    static constexpr ::std::uintptr_t kRva_set_materialCount = 0x215A2300u;
    static constexpr ::std::uintptr_t kRva_SetMaterial = 0x215A2310u;
    static constexpr ::std::uintptr_t kRva_GetMaterial = 0x215A2320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialAnimationBinding_TypeDefinitionIndex = 4380u;
#pragma pack(push, 1)
class MaterialAnimationBinding : public ::UnityEngine::Component {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_materialCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_materialCount { static constexpr ::std::uintptr_t rva = 0x215A22F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_materialCount"; using Fn = Fn_get_materialCount; };
    ::System::Int32 get_materialCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIALANIMATIONBINDING_GET_MATERIALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIALANIMATIONBINDING_GET_MATERIALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_materialCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_materialCount { static constexpr ::std::uintptr_t rva = 0x215A2300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_materialCount"; using Fn = Fn_set_materialCount; };
    ::System::Void set_materialCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIALANIMATIONBINDING_SET_MATERIALCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIALANIMATIONBINDING_SET_MATERIALCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetMaterial { static constexpr ::std::uintptr_t rva = 0x215A2310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterial"; using Fn = Fn_SetMaterial; };
    ::System::Void SetMaterial(::UnityEngine::Material* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIALANIMATIONBINDING_SETMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIALANIMATIONBINDING_SETMATERIAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMaterial = ::UnityEngine::Material* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMaterial { static constexpr ::std::uintptr_t rva = 0x215A2320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterial"; using Fn = Fn_GetMaterial; };
    ::UnityEngine::Material* GetMaterial(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIALANIMATIONBINDING_GETMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIALANIMATIONBINDING_GETMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialAnimationBinding) == 0x18, "MaterialAnimationBinding size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
