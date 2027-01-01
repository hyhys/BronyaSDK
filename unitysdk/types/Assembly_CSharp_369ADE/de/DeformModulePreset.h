#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DeformModulePreset__LodTypeEnum.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DeformModulePreset__UVTillingMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define DEFORMMODULEPRESET_CTOR_OFFSET UNITYSDK_OFFSET(0x144F8A00)
#define DEFORMMODULEPRESET_CCTOR_OFFSET UNITYSDK_OFFSET(0x144F8A20)
#define DEFORMMODULEPRESET_GET_IFDISABLEAUTOADJUST_OFFSET UNITYSDK_OFFSET(0x144F8850)
#define DEFORMMODULEPRESET_SET_IFDISABLEAUTOADJUST_OFFSET UNITYSDK_OFFSET(0x144F8860)
#define DEFORMMODULEPRESET_GET_ISLOD0_OFFSET UNITYSDK_OFFSET(0x144F8870)
#define DEFORMMODULEPRESET_DECODEQTANGENT_OFFSET UNITYSDK_OFFSET(0x144F8880)

namespace offsets {
struct DeformModulePreset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49033u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LodType = 0x18u;
    static constexpr ::std::size_t kField_IfUseQuadDeform = 0x1Cu;
    static constexpr ::std::size_t kField_UVMode = 0x20u;
    static constexpr ::std::size_t kField_ModuleSize = 0x24u;
    static constexpr ::std::size_t kField_SourceModelSize = 0x30u;
    static constexpr ::std::size_t kField_IfUseDeformRef = 0x3Cu;
    static constexpr ::std::size_t kField_DeformRefSize = 0x40u;
    static constexpr ::std::size_t kField_BMCPFHADPKJ = 0x50u;
    static constexpr ::std::size_t kField_JAMDAALMOAL = 0x58u;
    static constexpr ::std::size_t kField_FNDMMIEAEHF = 0x60u;
    static constexpr ::std::size_t kField_m_IfDisableAutoAdjust_k_u_BackingField = 0x68u;
    static constexpr ::std::uint32_t kStatic_JKMGJKAFIMD = 0x64370u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144F8A00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x144F8A20u;
    static constexpr ::std::uintptr_t kRva_get_IfDisableAutoAdjust = 0x144F8850u;
    static constexpr ::std::uintptr_t kRva_set_IfDisableAutoAdjust = 0x144F8860u;
    static constexpr ::std::uintptr_t kRva_get_IsLod0 = 0x144F8870u;
    static constexpr ::std::uintptr_t kRva_DecodeQTangent = 0x144F8880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeformModulePreset_TypeDefinitionIndex = 49033u;
#pragma pack(push, 1)
class DeformModulePreset : public ::UnityEngine::MonoBehaviour {
public:
    using LodTypeEnum = ::DeformModulePreset__LodTypeEnum;
    using UVTillingMode = ::DeformModulePreset__UVTillingMode;
    ::DeformModulePreset__LodTypeEnum LodType; // 0x18
    ::System::Boolean IfUseQuadDeform; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::DeformModulePreset__UVTillingMode UVMode; // 0x20
    ::UnityEngine::Vector3 ModuleSize; // 0x24
    ::UnityEngine::Vector3 SourceModelSize; // 0x30
    ::System::Boolean IfUseDeformRef; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::UnityEngine::Vector3 DeformRefSize; // 0x40
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::MaterialPropertyBlock* BMCPFHADPKJ; // 0x50
    ::UnityEngine::Renderer* JAMDAALMOAL; // 0x58
    ::UnityEngine::MeshFilter* FNDMMIEAEHF; // 0x60
    ::System::Boolean m_IfDisableAutoAdjust_k_u_BackingField; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_JKMGJKAFIMD() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DeformModulePreset_TypeDefinitionIndex, 0x64370u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144F8A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFORMMODULEPRESET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFORMMODULEPRESET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x144F8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFORMMODULEPRESET_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFORMMODULEPRESET_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IfDisableAutoAdjust = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IfDisableAutoAdjust { static constexpr ::std::uintptr_t rva = 0x144F8850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IfDisableAutoAdjust"; using Fn = Fn_get_IfDisableAutoAdjust; };
    ::System::Boolean get_IfDisableAutoAdjust(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFORMMODULEPRESET_GET_IFDISABLEAUTOADJUST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFORMMODULEPRESET_GET_IFDISABLEAUTOADJUST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IfDisableAutoAdjust = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IfDisableAutoAdjust { static constexpr ::std::uintptr_t rva = 0x144F8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IfDisableAutoAdjust"; using Fn = Fn_set_IfDisableAutoAdjust; };
    ::System::Void set_IfDisableAutoAdjust(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFORMMODULEPRESET_SET_IFDISABLEAUTOADJUST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFORMMODULEPRESET_SET_IFDISABLEAUTOADJUST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLod0 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLod0 { static constexpr ::std::uintptr_t rva = 0x144F8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLod0"; using Fn = Fn_get_IsLod0; };
    ::System::Boolean get_IsLod0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFORMMODULEPRESET_GET_ISLOD0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFORMMODULEPRESET_GET_ISLOD0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DecodeQTangent = ::System::Void (*)(::UnityEngine::Vector4, ::UnityEngine::Vector3*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_DecodeQTangent { static constexpr ::std::uintptr_t rva = 0x144F8880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecodeQTangent"; using Fn = Fn_DecodeQTangent; };
    static ::System::Void DecodeQTangent(::UnityEngine::Vector4 a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFORMMODULEPRESET_DECODEQTANGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector4, ::UnityEngine::Vector3*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFORMMODULEPRESET_DECODEQTANGENT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeformModulePreset) == 0x70, "DeformModulePreset size mismatch");
static_assert(offsetof(DeformModulePreset, LodType) == 0x18, "DeformModulePreset.LodType offset mismatch");
static_assert(offsetof(DeformModulePreset, IfUseQuadDeform) == 0x1C, "DeformModulePreset.IfUseQuadDeform offset mismatch");
static_assert(offsetof(DeformModulePreset, UVMode) == 0x20, "DeformModulePreset.UVMode offset mismatch");
static_assert(offsetof(DeformModulePreset, ModuleSize) == 0x24, "DeformModulePreset.ModuleSize offset mismatch");
static_assert(offsetof(DeformModulePreset, SourceModelSize) == 0x30, "DeformModulePreset.SourceModelSize offset mismatch");
static_assert(offsetof(DeformModulePreset, IfUseDeformRef) == 0x3C, "DeformModulePreset.IfUseDeformRef offset mismatch");
static_assert(offsetof(DeformModulePreset, DeformRefSize) == 0x40, "DeformModulePreset.DeformRefSize offset mismatch");
static_assert(offsetof(DeformModulePreset, BMCPFHADPKJ) == 0x50, "DeformModulePreset.BMCPFHADPKJ offset mismatch");
static_assert(offsetof(DeformModulePreset, JAMDAALMOAL) == 0x58, "DeformModulePreset.JAMDAALMOAL offset mismatch");
static_assert(offsetof(DeformModulePreset, FNDMMIEAEHF) == 0x60, "DeformModulePreset.FNDMMIEAEHF offset mismatch");
static_assert(offsetof(DeformModulePreset, m_IfDisableAutoAdjust_k_u_BackingField) == 0x68, "DeformModulePreset.m_IfDisableAutoAdjust_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
