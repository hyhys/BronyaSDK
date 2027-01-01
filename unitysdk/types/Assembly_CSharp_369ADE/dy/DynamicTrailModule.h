#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dy/DynamicTrailModule__GBBLLBAMFPC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_DYNAMICTRAILMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE05D450)
#define RPG_CLIENT_DYNAMICTRAILMODULE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xE058E30)
#define RPG_CLIENT_DYNAMICTRAILMODULE_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xE0593D0)
#define RPG_CLIENT_DYNAMICTRAILMODULE_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xE05B370)
#define RPG_CLIENT_DYNAMICTRAILMODULE_IFNKEKEADHF_OFFSET UNITYSDK_OFFSET(0xE059000)
#define RPG_CLIENT_DYNAMICTRAILMODULE_MMGGIDMGOCA_OFFSET UNITYSDK_OFFSET(0xE059490)
#define RPG_CLIENT_DYNAMICTRAILMODULE_NGFDNADFNGC_OFFSET UNITYSDK_OFFSET(0xE05B540)
#define RPG_CLIENT_DYNAMICTRAILMODULE_LIOHEPIFNBM_OFFSET UNITYSDK_OFFSET(0xE05C3A0)
#define RPG_CLIENT_DYNAMICTRAILMODULE_BOCCGJKHJCL_OFFSET UNITYSDK_OFFSET(0xE05CC10)
#define RPG_CLIENT_DYNAMICTRAILMODULE_BELOLPNDHBK_OFFSET UNITYSDK_OFFSET(0xE05C640)
#define RPG_CLIENT_DYNAMICTRAILMODULE_AEEJNBDIGCF_OFFSET UNITYSDK_OFFSET(0xE05CA70)
#define RPG_CLIENT_DYNAMICTRAILMODULE_EOKPHEGDINL_OFFSET UNITYSDK_OFFSET(0xE059720)
#define RPG_CLIENT_DYNAMICTRAILMODULE_EJECPELEJKF_OFFSET UNITYSDK_OFFSET(0xE059810)
#define RPG_CLIENT_DYNAMICTRAILMODULE_OCHNBCJJNFK_OFFSET UNITYSDK_OFFSET(0xE059130)
#define RPG_CLIENT_DYNAMICTRAILMODULE_CMOMAMJMOFH_OFFSET UNITYSDK_OFFSET(0xE05B4A0)
#define RPG_CLIENT_DYNAMICTRAILMODULE_PAKEAHGMCDO_OFFSET UNITYSDK_OFFSET(0xE05B000)

namespace RPG::Client {
namespace offsets {
struct DynamicTrailModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73627u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartPoint = 0x10u;
    static constexpr ::std::size_t kField_EndPoint = 0x18u;
    static constexpr ::std::size_t kField_TrailLength = 0x20u;
    static constexpr ::std::size_t kField_EmitInterval = 0x24u;
    static constexpr ::std::size_t kField_TrailDuration = 0x28u;
    static constexpr ::std::size_t kField_MeshOrigin = 0x30u;
    static constexpr ::std::size_t kField_TrailInterpolation = 0x38u;
    static constexpr ::std::size_t kField_InterpolationSegments = 0x3Cu;
    static constexpr ::std::size_t kField_TrailMaterial = 0x40u;
    static constexpr ::std::size_t kField_WidthCurve = 0x48u;
    static constexpr ::std::size_t kField_AlphaCurve = 0x50u;
    static constexpr ::std::size_t kField_ColorGradient = 0x58u;
    static constexpr ::std::size_t kField_m_TrailPoints = 0x60u;
    static constexpr ::std::size_t kField_m_InterpolatedPoints = 0x68u;
    static constexpr ::std::size_t kField_m_TrailMesh = 0x70u;
    static constexpr ::std::size_t kField_m_LifeTime = 0x78u;
    static constexpr ::std::size_t kField_m_LastEmitTime = 0x7Cu;
    static constexpr ::std::size_t kField_m_CachedVertices = 0x80u;
    static constexpr ::std::size_t kField_m_CachedUVs = 0x88u;
    static constexpr ::std::size_t kField_m_CachedColors = 0x90u;
    static constexpr ::std::size_t kField_m_CachedNormals = 0x98u;
    static constexpr ::std::size_t kField_m_CachedDirections = 0xA0u;
    static constexpr ::std::size_t kField_m_CachedCenters = 0xA8u;
    static constexpr ::std::size_t kField_m_CachedTriangles = 0xB0u;
    static constexpr ::std::size_t kField_m_CachedStartPositions = 0xB8u;
    static constexpr ::std::size_t kField_m_CachedEndPositions = 0xC0u;
    static constexpr ::std::size_t kField_m_CachedTimes = 0xC8u;
    static constexpr ::std::size_t kField_m_CachedStartSpline = 0xD0u;
    static constexpr ::std::size_t kField_m_CachedEndSpline = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE05D450u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xE058E30u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xE0593D0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xE05B370u;
    static constexpr ::std::uintptr_t kRva_IFNKEKEADHF = 0xE059000u;
    static constexpr ::std::uintptr_t kRva_MMGGIDMGOCA = 0xE059490u;
    static constexpr ::std::uintptr_t kRva_NGFDNADFNGC = 0xE05B540u;
    static constexpr ::std::uintptr_t kRva_LIOHEPIFNBM = 0xE05C3A0u;
    static constexpr ::std::uintptr_t kRva_BOCCGJKHJCL = 0xE05CC10u;
    static constexpr ::std::uintptr_t kRva_BELOLPNDHBK = 0xE05C640u;
    static constexpr ::std::uintptr_t kRva_AEEJNBDIGCF = 0xE05CA70u;
    static constexpr ::std::uintptr_t kRva_EOKPHEGDINL = 0xE059720u;
    static constexpr ::std::uintptr_t kRva_EJECPELEJKF = 0xE059810u;
    static constexpr ::std::uintptr_t kRva_OCHNBCJJNFK = 0xE059130u;
    static constexpr ::std::uintptr_t kRva_CMOMAMJMOFH = 0xE05B4A0u;
    static constexpr ::std::uintptr_t kRva_PAKEAHGMCDO = 0xE05B000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicTrailModule_TypeDefinitionIndex = 73627u;
#pragma pack(push, 1)
class DynamicTrailModule : public ::Il2CppObject {
public:
    using GBBLLBAMFPC = ::RPG::Client::DynamicTrailModule__GBBLLBAMFPC;
    using ANECBLAHDHD = ::RPG::Client::DynamicTrailModule__ANECBLAHDHD;
    using PNNNHOHCKNN = ::RPG::Client::DynamicTrailModule__PNNNHOHCKNN;
    using CHFHAKMMMGD = ::RPG::Client::DynamicTrailModule__CHFHAKMMMGD;
    ::UnityEngine::Transform* StartPoint; // 0x10
    ::UnityEngine::Transform* EndPoint; // 0x18
    ::System::Int32 TrailLength; // 0x20
    ::System::Single EmitInterval; // 0x24
    ::System::Single TrailDuration; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::Transform* MeshOrigin; // 0x30
    ::System::Boolean TrailInterpolation; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Int32 InterpolationSegments; // 0x3C
    ::UnityEngine::Material* TrailMaterial; // 0x40
    ::UnityEngine::AnimationCurve* WidthCurve; // 0x48
    ::UnityEngine::AnimationCurve* AlphaCurve; // 0x50
    ::UnityEngine::Gradient* ColorGradient; // 0x58
    ::Il2CppObject* m_TrailPoints; // 0x60
    ::Il2CppObject* m_InterpolatedPoints; // 0x68
    ::UnityEngine::Mesh* m_TrailMesh; // 0x70
    ::System::Single m_LifeTime; // 0x78
    ::System::Single m_LastEmitTime; // 0x7C
    ::Il2CppArray<::UnityEngine::Vector3>* m_CachedVertices; // 0x80
    ::Il2CppArray<::UnityEngine::Vector2>* m_CachedUVs; // 0x88
    ::Il2CppArray<::UnityEngine::Color>* m_CachedColors; // 0x90
    ::Il2CppArray<::UnityEngine::Vector3>* m_CachedNormals; // 0x98
    ::Il2CppArray<::UnityEngine::Vector3>* m_CachedDirections; // 0xA0
    ::Il2CppArray<::UnityEngine::Vector3>* m_CachedCenters; // 0xA8
    ::Il2CppArray<::System::Int32>* m_CachedTriangles; // 0xB0
    ::Il2CppArray<::UnityEngine::Vector3>* m_CachedStartPositions; // 0xB8
    ::Il2CppArray<::UnityEngine::Vector3>* m_CachedEndPositions; // 0xC0
    ::Il2CppArray<::System::Single>* m_CachedTimes; // 0xC8
    ::RPG::Client::DynamicTrailModule__CHFHAKMMMGD* m_CachedStartSpline; // 0xD0
    ::RPG::Client::DynamicTrailModule__CHFHAKMMMGD* m_CachedEndSpline; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE05D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xE058E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xE0593D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xE05B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFNKEKEADHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFNKEKEADHF { static constexpr ::std::uintptr_t rva = 0xE059000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFNKEKEADHF"; using Fn = Fn_IFNKEKEADHF; };
    ::System::Void IFNKEKEADHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_IFNKEKEADHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_IFNKEKEADHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMGGIDMGOCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMGGIDMGOCA { static constexpr ::std::uintptr_t rva = 0xE059490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMGGIDMGOCA"; using Fn = Fn_MMGGIDMGOCA; };
    ::System::Void MMGGIDMGOCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_MMGGIDMGOCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_MMGGIDMGOCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NGFDNADFNGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGFDNADFNGC { static constexpr ::std::uintptr_t rva = 0xE05B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGFDNADFNGC"; using Fn = Fn_NGFDNADFNGC; };
    ::System::Void NGFDNADFNGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_NGFDNADFNGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_NGFDNADFNGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LIOHEPIFNBM = ::RPG::Client::DynamicTrailModule__GBBLLBAMFPC (*)(void*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::UnityEngine::Vector3>*, ::RPG::Client::DynamicTrailModule__CHFHAKMMMGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LIOHEPIFNBM { static constexpr ::std::uintptr_t rva = 0xE05C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIOHEPIFNBM"; using Fn = Fn_LIOHEPIFNBM; };
    ::RPG::Client::DynamicTrailModule__GBBLLBAMFPC LIOHEPIFNBM(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::UnityEngine::Vector3>* a2, ::RPG::Client::DynamicTrailModule__CHFHAKMMMGD* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_LIOHEPIFNBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DynamicTrailModule__GBBLLBAMFPC (*)(void*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::UnityEngine::Vector3>*, ::RPG::Client::DynamicTrailModule__CHFHAKMMMGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_LIOHEPIFNBM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BOCCGJKHJCL = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::RPG::Client::DynamicTrailModule__PNNNHOHCKNN*, ::System::Int32, ::Il2CppArray<::System::Single>**, ::Il2CppArray<::System::Single>**, ::Il2CppArray<::System::Single>**, ::Il2CppArray<::System::Single>**, const ::MethodInfo*);
    struct Hook_BOCCGJKHJCL { static constexpr ::std::uintptr_t rva = 0xE05CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOCCGJKHJCL"; using Fn = Fn_BOCCGJKHJCL; };
    ::System::Void BOCCGJKHJCL(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::System::Single>* a2, ::RPG::Client::DynamicTrailModule__PNNNHOHCKNN* a3, ::System::Int32 a4, ::Il2CppArray<::System::Single>** a5, ::Il2CppArray<::System::Single>** a6, ::Il2CppArray<::System::Single>** a7, ::Il2CppArray<::System::Single>** a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_BOCCGJKHJCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::RPG::Client::DynamicTrailModule__PNNNHOHCKNN*, ::System::Int32, ::Il2CppArray<::System::Single>**, ::Il2CppArray<::System::Single>**, ::Il2CppArray<::System::Single>**, ::Il2CppArray<::System::Single>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_BOCCGJKHJCL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_BELOLPNDHBK = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::DynamicTrailModule__GBBLLBAMFPC, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_BELOLPNDHBK { static constexpr ::std::uintptr_t rva = 0xE05C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BELOLPNDHBK"; using Fn = Fn_BELOLPNDHBK; };
    ::UnityEngine::Vector3 BELOLPNDHBK(::RPG::Client::DynamicTrailModule__GBBLLBAMFPC a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_BELOLPNDHBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::DynamicTrailModule__GBBLLBAMFPC, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_BELOLPNDHBK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AEEJNBDIGCF = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>**, const ::MethodInfo*);
    struct Hook_AEEJNBDIGCF { static constexpr ::std::uintptr_t rva = 0xE05CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEEJNBDIGCF"; using Fn = Fn_AEEJNBDIGCF; };
    ::System::Void AEEJNBDIGCF(::Il2CppArray<::UnityEngine::Vector3>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Single>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_AEEJNBDIGCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_AEEJNBDIGCF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EOKPHEGDINL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOKPHEGDINL { static constexpr ::std::uintptr_t rva = 0xE059720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOKPHEGDINL"; using Fn = Fn_EOKPHEGDINL; };
    ::System::Void EOKPHEGDINL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_EOKPHEGDINL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_EOKPHEGDINL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJECPELEJKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EJECPELEJKF { static constexpr ::std::uintptr_t rva = 0xE059810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJECPELEJKF"; using Fn = Fn_EJECPELEJKF; };
    ::System::Void EJECPELEJKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_EJECPELEJKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_EJECPELEJKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCHNBCJJNFK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCHNBCJJNFK { static constexpr ::std::uintptr_t rva = 0xE059130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCHNBCJJNFK"; using Fn = Fn_OCHNBCJJNFK; };
    ::System::Void OCHNBCJJNFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_OCHNBCJJNFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_OCHNBCJJNFK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMOMAMJMOFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMOMAMJMOFH { static constexpr ::std::uintptr_t rva = 0xE05B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMOMAMJMOFH"; using Fn = Fn_CMOMAMJMOFH; };
    ::System::Void CMOMAMJMOFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_CMOMAMJMOFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_CMOMAMJMOFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAKEAHGMCDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAKEAHGMCDO { static constexpr ::std::uintptr_t rva = 0xE05B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKEAHGMCDO"; using Fn = Fn_PAKEAHGMCDO; };
    ::System::Void PAKEAHGMCDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_PAKEAHGMCDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_PAKEAHGMCDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicTrailModule) == 0xE0, "DynamicTrailModule size mismatch");
static_assert(offsetof(DynamicTrailModule, StartPoint) == 0x10, "DynamicTrailModule.StartPoint offset mismatch");
static_assert(offsetof(DynamicTrailModule, EndPoint) == 0x18, "DynamicTrailModule.EndPoint offset mismatch");
static_assert(offsetof(DynamicTrailModule, TrailLength) == 0x20, "DynamicTrailModule.TrailLength offset mismatch");
static_assert(offsetof(DynamicTrailModule, EmitInterval) == 0x24, "DynamicTrailModule.EmitInterval offset mismatch");
static_assert(offsetof(DynamicTrailModule, TrailDuration) == 0x28, "DynamicTrailModule.TrailDuration offset mismatch");
static_assert(offsetof(DynamicTrailModule, MeshOrigin) == 0x30, "DynamicTrailModule.MeshOrigin offset mismatch");
static_assert(offsetof(DynamicTrailModule, TrailInterpolation) == 0x38, "DynamicTrailModule.TrailInterpolation offset mismatch");
static_assert(offsetof(DynamicTrailModule, InterpolationSegments) == 0x3C, "DynamicTrailModule.InterpolationSegments offset mismatch");
static_assert(offsetof(DynamicTrailModule, TrailMaterial) == 0x40, "DynamicTrailModule.TrailMaterial offset mismatch");
static_assert(offsetof(DynamicTrailModule, WidthCurve) == 0x48, "DynamicTrailModule.WidthCurve offset mismatch");
static_assert(offsetof(DynamicTrailModule, AlphaCurve) == 0x50, "DynamicTrailModule.AlphaCurve offset mismatch");
static_assert(offsetof(DynamicTrailModule, ColorGradient) == 0x58, "DynamicTrailModule.ColorGradient offset mismatch");
static_assert(offsetof(DynamicTrailModule, m_TrailPoints) == 0x60, "DynamicTrailModule.m_TrailPoints offset mismatch");
static_assert(offsetof(DynamicTrailModule, m_InterpolatedPoints) == 0x68, "DynamicTrailModule.m_InterpolatedPoints offset mismatch");
static_assert(offsetof(DynamicTrailModule, m_TrailMesh) == 0x70, "DynamicTrailModule.m_TrailMesh offset mismatch");
static_assert(offsetof(DynamicTrailModule, m_LifeTime) == 0x78, "DynamicTrailModule.m_LifeTime offset mismatch");
static_assert(offsetof(DynamicTrailModule, m_LastEmitTime) == 0x7C, "DynamicTrailModule.m_LastEmitTime offset mismatch");
static_assert(offsetof(DynamicTrailModule, m_CachedVertices) == 0x80, "DynamicTrailModule.m_CachedVertices offset mismatch");
static_assert(offsetof(DynamicTrailModule, m_CachedUVs) == 0x88, "DynamicTrailModule.m_CachedUVs offset mismatch");
static_assert(offsetof(DynamicTrailModule, m_CachedColors) == 0x90, "DynamicTrailModule.m_CachedColors offset mismatch");
static_assert(offsetof(DynamicTrailModule, m_CachedNormals) == 0x98, "DynamicTrailModule.m_CachedNormals offset mismatch");
static_assert(offsetof(DynamicTrailModule, m_CachedDirections) == 0xA0, "DynamicTrailModule.m_CachedDirections offset mismatch");
static_assert(offsetof(DynamicTrailModule, m_CachedCenters) == 0xA8, "DynamicTrailModule.m_CachedCenters offset mismatch");
static_assert(offsetof(DynamicTrailModule, m_CachedTriangles) == 0xB0, "DynamicTrailModule.m_CachedTriangles offset mismatch");
static_assert(offsetof(DynamicTrailModule, m_CachedStartPositions) == 0xB8, "DynamicTrailModule.m_CachedStartPositions offset mismatch");
static_assert(offsetof(DynamicTrailModule, m_CachedEndPositions) == 0xC0, "DynamicTrailModule.m_CachedEndPositions offset mismatch");
static_assert(offsetof(DynamicTrailModule, m_CachedTimes) == 0xC8, "DynamicTrailModule.m_CachedTimes offset mismatch");
static_assert(offsetof(DynamicTrailModule, m_CachedStartSpline) == 0xD0, "DynamicTrailModule.m_CachedStartSpline offset mismatch");
static_assert(offsetof(DynamicTrailModule, m_CachedEndSpline) == 0xD8, "DynamicTrailModule.m_CachedEndSpline offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
