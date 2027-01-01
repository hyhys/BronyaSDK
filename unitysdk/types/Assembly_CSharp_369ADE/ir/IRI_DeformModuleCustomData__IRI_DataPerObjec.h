#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oa/OAKPPPHIOCN__ModuleCustomData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_GET_MESH_OFFSET UNITYSDK_OFFSET(0x147A0)
#define IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_GET_MAT_OFFSET UNITYSDK_OFFSET(0x147B0)
#define IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_GET_MODULESIZE_OFFSET UNITYSDK_OFFSET(0x14810)
#define IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_GET_MODULEBOUNDS_OFFSET UNITYSDK_OFFSET(0x14830)
#define IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_GET_DEFORMMODE_OFFSET UNITYSDK_OFFSET(0x14850)
#define IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_CLIILIMFMHK_OFFSET UNITYSDK_OFFSET(0x14860)
#define IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0x14870)
#define IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_SET_BOUNDS_OFFSET UNITYSDK_OFFSET(0x14890)

namespace offsets {
struct IRI_DeformModuleCustomData__IRI_DataPerObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49048u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x0u;
    static constexpr ::std::size_t kField_ModuleCustomData = 0x8u;
    static constexpr ::std::size_t kField_Parent = 0x80u;
    static constexpr ::std::uintptr_t kRva_get_Mesh = 0x147A0u;
    static constexpr ::std::uintptr_t kRva_get_Mat = 0x147B0u;
    static constexpr ::std::uintptr_t kRva_get_ModuleSize = 0x14810u;
    static constexpr ::std::uintptr_t kRva_get_ModuleBounds = 0x14830u;
    static constexpr ::std::uintptr_t kRva_get_DeformMode = 0x14850u;
    static constexpr ::std::uintptr_t kRva_CLIILIMFMHK = 0x14860u;
    static constexpr ::std::uintptr_t kRva_get_Bounds = 0x14870u;
    static constexpr ::std::uintptr_t kRva_set_Bounds = 0x14890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRI_DeformModuleCustomData__IRI_DataPerObject_TypeDefinitionIndex = 49048u;
#pragma pack(push, 1)
struct IRI_DeformModuleCustomData__IRI_DataPerObject {
    ::UnityEngine::MeshRenderer* Target; // 0x0
    ::OAKPPPHIOCN__ModuleCustomData ModuleCustomData; // 0x8
    ::IRI_DeformModuleCustomData* Parent; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Mesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mesh { static constexpr ::std::uintptr_t rva = 0x147A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mesh"; using Fn = Fn_get_Mesh; };
    ::UnityEngine::Mesh* get_Mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mat = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mat { static constexpr ::std::uintptr_t rva = 0x147B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mat"; using Fn = Fn_get_Mat; };
    ::UnityEngine::Material* get_Mat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_GET_MAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_GET_MAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModuleSize = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModuleSize { static constexpr ::std::uintptr_t rva = 0x14810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModuleSize"; using Fn = Fn_get_ModuleSize; };
    ::UnityEngine::Vector3 get_ModuleSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_GET_MODULESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_GET_MODULESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModuleBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModuleBounds { static constexpr ::std::uintptr_t rva = 0x14830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModuleBounds"; using Fn = Fn_get_ModuleBounds; };
    ::UnityEngine::Bounds get_ModuleBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_GET_MODULEBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_GET_MODULEBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeformMode = ::OAKPPPHIOCN__DeformMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeformMode { static constexpr ::std::uintptr_t rva = 0x14850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeformMode"; using Fn = Fn_get_DeformMode; };
    ::OAKPPPHIOCN__DeformMode get_DeformMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_GET_DEFORMMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OAKPPPHIOCN__DeformMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_GET_DEFORMMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CLIILIMFMHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLIILIMFMHK { static constexpr ::std::uintptr_t rva = 0x14860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLIILIMFMHK"; using Fn = Fn_CLIILIMFMHK; };
    ::System::Void CLIILIMFMHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_CLIILIMFMHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_CLIILIMFMHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Bounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bounds { static constexpr ::std::uintptr_t rva = 0x14870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bounds"; using Fn = Fn_get_Bounds; };
    ::UnityEngine::Bounds get_Bounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_GET_BOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_GET_BOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Bounds = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_set_Bounds { static constexpr ::std::uintptr_t rva = 0x14890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Bounds"; using Fn = Fn_set_Bounds; };
    ::System::Void set_Bounds(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_SET_BOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DEFORMMODULECUSTOMDATA_IRI_DATAPEROBJECT_SET_BOUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRI_DeformModuleCustomData__IRI_DataPerObject) == 0x88, "IRI_DeformModuleCustomData__IRI_DataPerObject size mismatch");
static_assert(offsetof(IRI_DeformModuleCustomData__IRI_DataPerObject, Target) == 0x0, "IRI_DeformModuleCustomData__IRI_DataPerObject.Target offset mismatch");
static_assert(offsetof(IRI_DeformModuleCustomData__IRI_DataPerObject, ModuleCustomData) == 0x8, "IRI_DeformModuleCustomData__IRI_DataPerObject.ModuleCustomData offset mismatch");
static_assert(offsetof(IRI_DeformModuleCustomData__IRI_DataPerObject, Parent) == 0x80, "IRI_DeformModuleCustomData__IRI_DataPerObject.Parent offset mismatch");
UNITYSDK_DIAG_POP
