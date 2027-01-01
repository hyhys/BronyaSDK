#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oa/OAKPPPHIOCN__ModuleCustomData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OAKPPPHIOCN_MODULEDATA_GET_MESH_OFFSET UNITYSDK_OFFSET(0x2C360)
#define OAKPPPHIOCN_MODULEDATA_GET_SUBMESHINDEX_OFFSET UNITYSDK_OFFSET(0x2C370)
#define OAKPPPHIOCN_MODULEDATA_SET_SUBMESHINDEX_OFFSET UNITYSDK_OFFSET(0x2C380)
#define OAKPPPHIOCN_MODULEDATA_GET_MAT_OFFSET UNITYSDK_OFFSET(0x2C390)
#define OAKPPPHIOCN_MODULEDATA_GGHBHGIICEF_OFFSET UNITYSDK_OFFSET(0x2C3A0)

namespace offsets {
struct OAKPPPHIOCN__ModuleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50775u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetModule = 0x0u;
    static constexpr ::std::size_t kField_ModuleSize = 0x8u;
    static constexpr ::std::size_t kField_ModuleCustomData = 0x14u;
    static constexpr ::std::size_t kField_IfNeedStartModule = 0x8Cu;
    static constexpr ::std::size_t kField_StartModule = 0x90u;
    static constexpr ::std::size_t kField_IfNeedEndModule = 0x98u;
    static constexpr ::std::size_t kField_EndModule = 0xA0u;
    static constexpr ::std::size_t kField_m_SubMeshIndex_k_u_BackingField = 0xA8u;
    static constexpr ::std::uintptr_t kRva_get_Mesh = 0x2C360u;
    static constexpr ::std::uintptr_t kRva_get_SubMeshIndex = 0x2C370u;
    static constexpr ::std::uintptr_t kRva_set_SubMeshIndex = 0x2C380u;
    static constexpr ::std::uintptr_t kRva_get_Mat = 0x2C390u;
    static constexpr ::std::uintptr_t kRva_GGHBHGIICEF = 0x2C3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAKPPPHIOCN__ModuleData_TypeDefinitionIndex = 50775u;
#pragma pack(push, 1)
struct OAKPPPHIOCN__ModuleData {
    ::UnityEngine::GameObject* TargetModule; // 0x0
    ::UnityEngine::Vector3 ModuleSize; // 0x8
    ::OAKPPPHIOCN__ModuleCustomData ModuleCustomData; // 0x14
    ::System::Boolean IfNeedStartModule; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::UnityEngine::GameObject* StartModule; // 0x90
    ::System::Boolean IfNeedEndModule; // 0x98
    ::std::uint8_t _pad_0x99[0x7];
    ::UnityEngine::GameObject* EndModule; // 0xA0
    ::System::Int32 m_SubMeshIndex_k_u_BackingField; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Mesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mesh { static constexpr ::std::uintptr_t rva = 0x2C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mesh"; using Fn = Fn_get_Mesh; };
    ::UnityEngine::Mesh* get_Mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKPPPHIOCN_MODULEDATA_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKPPPHIOCN_MODULEDATA_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubMeshIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMeshIndex { static constexpr ::std::uintptr_t rva = 0x2C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMeshIndex"; using Fn = Fn_get_SubMeshIndex; };
    ::System::Int32 get_SubMeshIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKPPPHIOCN_MODULEDATA_GET_SUBMESHINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKPPPHIOCN_MODULEDATA_GET_SUBMESHINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubMeshIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SubMeshIndex { static constexpr ::std::uintptr_t rva = 0x2C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubMeshIndex"; using Fn = Fn_set_SubMeshIndex; };
    ::System::Void set_SubMeshIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKPPPHIOCN_MODULEDATA_SET_SUBMESHINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKPPPHIOCN_MODULEDATA_SET_SUBMESHINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Mat = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mat { static constexpr ::std::uintptr_t rva = 0x2C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mat"; using Fn = Fn_get_Mat; };
    ::UnityEngine::Material* get_Mat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKPPPHIOCN_MODULEDATA_GET_MAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKPPPHIOCN_MODULEDATA_GET_MAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GGHBHGIICEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGHBHGIICEF { static constexpr ::std::uintptr_t rva = 0x2C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGHBHGIICEF"; using Fn = Fn_GGHBHGIICEF; };
    ::System::Void GGHBHGIICEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKPPPHIOCN_MODULEDATA_GGHBHGIICEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKPPPHIOCN_MODULEDATA_GGHBHGIICEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAKPPPHIOCN__ModuleData) == 0xB0, "OAKPPPHIOCN__ModuleData size mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleData, TargetModule) == 0x0, "OAKPPPHIOCN__ModuleData.TargetModule offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleData, ModuleSize) == 0x8, "OAKPPPHIOCN__ModuleData.ModuleSize offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleData, ModuleCustomData) == 0x14, "OAKPPPHIOCN__ModuleData.ModuleCustomData offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleData, IfNeedStartModule) == 0x8C, "OAKPPPHIOCN__ModuleData.IfNeedStartModule offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleData, StartModule) == 0x90, "OAKPPPHIOCN__ModuleData.StartModule offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleData, IfNeedEndModule) == 0x98, "OAKPPPHIOCN__ModuleData.IfNeedEndModule offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleData, EndModule) == 0xA0, "OAKPPPHIOCN__ModuleData.EndModule offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ModuleData, m_SubMeshIndex_k_u_BackingField) == 0xA8, "OAKPPPHIOCN__ModuleData.m_SubMeshIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
