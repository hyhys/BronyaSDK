#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/dr/DrawRendererFlags.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/dr/DrawingSettings___shaderPassNames_e_u_FixedB.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pe/PerObjectData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShaderTagId.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/so/SortingSettings.h"

#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x3F14D00)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_CCTOR_OFFSET UNITYSDK_OFFSET(0x215CAEA0)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_PEROBJECTDATA_OFFSET UNITYSDK_OFFSET(0x3F14E50)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_OVERRIDEMATERIAL_OFFSET UNITYSDK_OFFSET(0x3F14E60)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_OVERRIDEMATERIALPASSINDEX_OFFSET UNITYSDK_OFFSET(0x3F14EB0)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_GETSHADERPASSNAME_OFFSET UNITYSDK_OFFSET(0x3F14EC0)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_SETSHADERPASSNAME_OFFSET UNITYSDK_OFFSET(0x3F14ED0)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F14EE0)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F14F20)
#define UNITYENGINE_RENDERING_DRAWINGSETTINGS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F14FA0)

namespace UnityEngine::Rendering {
namespace offsets {
struct DrawingSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4757u;
    static constexpr ::std::size_t kSize = 0x17Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SortingSettings = 0x0u;
    static constexpr ::std::size_t kField_shaderPassNames = 0x120u;
    static constexpr ::std::size_t kField_m_PerObjectData = 0x160u;
    static constexpr ::std::size_t kField_m_Flags = 0x164u;
    static constexpr ::std::size_t kField_m_OverrideMaterialInstanceId = 0x168u;
    static constexpr ::std::size_t kField_m_OverrideMaterialPassIndex = 0x16Cu;
    static constexpr ::std::size_t kField_m_MainLightIndex = 0x170u;
    static constexpr ::std::size_t kField_m_UseSrpBatcher = 0x174u;
    static constexpr ::std::size_t kField_m_OverrideMaterialUseOriginalProperty = 0x178u;
    static constexpr ::std::uint32_t kStatic_maxShaderPasses = 0x4300u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F14D00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215CAEA0u;
    static constexpr ::std::uintptr_t kRva_set_perObjectData = 0x3F14E50u;
    static constexpr ::std::uintptr_t kRva_set_overrideMaterial = 0x3F14E60u;
    static constexpr ::std::uintptr_t kRva_set_overrideMaterialPassIndex = 0x3F14EB0u;
    static constexpr ::std::uintptr_t kRva_GetShaderPassName = 0x3F14EC0u;
    static constexpr ::std::uintptr_t kRva_SetShaderPassName = 0x3F14ED0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F14EE0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F14F20u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F14FA0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrawingSettings_TypeDefinitionIndex = 4757u;
#pragma pack(push, 1)
struct DrawingSettings {
    using _shaderPassNames_e_u_FixedBuffer = ::UnityEngine::Rendering::DrawingSettings___shaderPassNames_e_u_FixedBuffer;
    ::UnityEngine::Rendering::SortingSettings m_SortingSettings; // 0x0
    ::UnityEngine::Rendering::DrawingSettings___shaderPassNames_e_u_FixedBuffer shaderPassNames; // 0x120
    ::UnityEngine::Rendering::PerObjectData m_PerObjectData; // 0x160
    ::UnityEngine::Rendering::DrawRendererFlags m_Flags; // 0x164
    ::System::Int32 m_OverrideMaterialInstanceId; // 0x168
    ::System::Int32 m_OverrideMaterialPassIndex; // 0x16C
    ::System::Int32 m_MainLightIndex; // 0x170
    ::System::Int32 m_UseSrpBatcher; // 0x174
    ::System::Int32 m_OverrideMaterialUseOriginalProperty; // 0x178
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_maxShaderPasses() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrawingSettings_TypeDefinitionIndex, 0x4300u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderTagId, ::UnityEngine::Rendering::SortingSettings, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F14D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Rendering::ShaderTagId a1, ::UnityEngine::Rendering::SortingSettings a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DRAWINGSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderTagId, ::UnityEngine::Rendering::SortingSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DRAWINGSETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215CAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DRAWINGSETTINGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DRAWINGSETTINGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_set_perObjectData = ::System::Void (*)(void*, ::UnityEngine::Rendering::PerObjectData, const ::MethodInfo*);
    struct Hook_set_perObjectData { static constexpr ::std::uintptr_t rva = 0x3F14E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_perObjectData"; using Fn = Fn_set_perObjectData; };
    ::System::Void set_perObjectData(::UnityEngine::Rendering::PerObjectData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_PEROBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::PerObjectData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_PEROBJECTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_overrideMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_overrideMaterial { static constexpr ::std::uintptr_t rva = 0x3F14E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideMaterial"; using Fn = Fn_set_overrideMaterial; };
    ::System::Void set_overrideMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_OVERRIDEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_OVERRIDEMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_overrideMaterialPassIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_overrideMaterialPassIndex { static constexpr ::std::uintptr_t rva = 0x3F14EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideMaterialPassIndex"; using Fn = Fn_set_overrideMaterialPassIndex; };
    ::System::Void set_overrideMaterialPassIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_OVERRIDEMATERIALPASSINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DRAWINGSETTINGS_SET_OVERRIDEMATERIALPASSINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShaderPassName = ::UnityEngine::Rendering::ShaderTagId (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShaderPassName { static constexpr ::std::uintptr_t rva = 0x3F14EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShaderPassName"; using Fn = Fn_GetShaderPassName; };
    ::UnityEngine::Rendering::ShaderTagId GetShaderPassName(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DRAWINGSETTINGS_GETSHADERPASSNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::ShaderTagId (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DRAWINGSETTINGS_GETSHADERPASSNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetShaderPassName = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::ShaderTagId, const ::MethodInfo*);
    struct Hook_SetShaderPassName { static constexpr ::std::uintptr_t rva = 0x3F14ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShaderPassName"; using Fn = Fn_SetShaderPassName; };
    ::System::Void SetShaderPassName(::System::Int32 a1, ::UnityEngine::Rendering::ShaderTagId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DRAWINGSETTINGS_SETSHADERPASSNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::ShaderTagId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DRAWINGSETTINGS_SETSHADERPASSNAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::DrawingSettings, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F14EE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Rendering::DrawingSettings a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DRAWINGSETTINGS_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::DrawingSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DRAWINGSETTINGS_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Rendering::DrawingSettings a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F14F20u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DRAWINGSETTINGS_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DRAWINGSETTINGS_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F14FA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DRAWINGSETTINGS_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DRAWINGSETTINGS_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrawingSettings) == 0x17C, "DrawingSettings size mismatch");
static_assert(offsetof(DrawingSettings, m_SortingSettings) == 0x0, "DrawingSettings.m_SortingSettings offset mismatch");
static_assert(offsetof(DrawingSettings, shaderPassNames) == 0x120, "DrawingSettings.shaderPassNames offset mismatch");
static_assert(offsetof(DrawingSettings, m_PerObjectData) == 0x160, "DrawingSettings.m_PerObjectData offset mismatch");
static_assert(offsetof(DrawingSettings, m_Flags) == 0x164, "DrawingSettings.m_Flags offset mismatch");
static_assert(offsetof(DrawingSettings, m_OverrideMaterialInstanceId) == 0x168, "DrawingSettings.m_OverrideMaterialInstanceId offset mismatch");
static_assert(offsetof(DrawingSettings, m_OverrideMaterialPassIndex) == 0x16C, "DrawingSettings.m_OverrideMaterialPassIndex offset mismatch");
static_assert(offsetof(DrawingSettings, m_MainLightIndex) == 0x170, "DrawingSettings.m_MainLightIndex offset mismatch");
static_assert(offsetof(DrawingSettings, m_UseSrpBatcher) == 0x174, "DrawingSettings.m_UseSrpBatcher offset mismatch");
static_assert(offsetof(DrawingSettings, m_OverrideMaterialUseOriginalProperty) == 0x178, "DrawingSettings.m_OverrideMaterialUseOriginalProperty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
