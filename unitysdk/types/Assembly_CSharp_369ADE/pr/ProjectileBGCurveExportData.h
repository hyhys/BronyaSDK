#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ea/EaseType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF0614F0)
#define RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_PMCJFEDPMGE_OFFSET UNITYSDK_OFFSET(0xF060C40)
#define RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_HIKEOACMNCI_OFFSET UNITYSDK_OFFSET(0xF060DC0)
#define RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_KFFGIANOLGL_OFFSET UNITYSDK_OFFSET(0xF060CC0)
#define RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_HDNCGHBOMLL_OFFSET UNITYSDK_OFFSET(0xF061050)

namespace RPG::Client {
namespace offsets {
struct ProjectileBGCurveExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73319u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubCurveName = 0x10u;
    static constexpr ::std::size_t kField_SubIndex = 0x18u;
    static constexpr ::std::size_t kField_SessionExportMaxDistance = 0x1Cu;
    static constexpr ::std::size_t kField_EnableOverrideSpeed = 0x20u;
    static constexpr ::std::size_t kField_OverrideCurveSpeed = 0x24u;
    static constexpr ::std::size_t kField_OverrideEaseType = 0x28u;
    static constexpr ::std::size_t kField_OverrideTimeCurve = 0x30u;
    static constexpr ::std::size_t kField_SectionParts = 0x38u;
    static constexpr ::std::size_t kField_SessionExportDataList = 0x40u;
    static constexpr ::std::size_t kField_KeyPathExportPointList = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0614F0u;
    static constexpr ::std::uintptr_t kRva_PMCJFEDPMGE = 0xF060C40u;
    static constexpr ::std::uintptr_t kRva_HIKEOACMNCI = 0xF060DC0u;
    static constexpr ::std::uintptr_t kRva_KFFGIANOLGL = 0xF060CC0u;
    static constexpr ::std::uintptr_t kRva_HDNCGHBOMLL = 0xF061050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProjectileBGCurveExportData_TypeDefinitionIndex = 73319u;
#pragma pack(push, 1)
class ProjectileBGCurveExportData : public ::Il2CppObject {
public:
    using SessionExportPoint = ::RPG::Client::ProjectileBGCurveExportData__SessionExportPoint;
    using KeyPathPointExPortData = ::RPG::Client::ProjectileBGCurveExportData__KeyPathPointExPortData;
    using SectionExportData = ::RPG::Client::ProjectileBGCurveExportData__SectionExportData;
    ::System::String* SubCurveName; // 0x10
    ::System::Int32 SubIndex; // 0x18
    ::System::Single SessionExportMaxDistance; // 0x1C
    ::System::Boolean EnableOverrideSpeed; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single OverrideCurveSpeed; // 0x24
    ::RPG::GameCore::EaseType OverrideEaseType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::AnimationCurve* OverrideTimeCurve; // 0x30
    ::System::Int32 SectionParts; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppList<::RPG::Client::ProjectileBGCurveExportData__SectionExportData*>* SessionExportDataList; // 0x40
    ::Il2CppList<::RPG::Client::ProjectileBGCurveExportData__KeyPathPointExPortData>* KeyPathExportPointList; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0614F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMCJFEDPMGE = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PMCJFEDPMGE { static constexpr ::std::uintptr_t rva = 0xF060C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMCJFEDPMGE"; using Fn = Fn_PMCJFEDPMGE; };
    ::UnityEngine::Vector3 PMCJFEDPMGE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_PMCJFEDPMGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_PMCJFEDPMGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIKEOACMNCI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HIKEOACMNCI { static constexpr ::std::uintptr_t rva = 0xF060DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIKEOACMNCI"; using Fn = Fn_HIKEOACMNCI; };
    ::System::Single HIKEOACMNCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_HIKEOACMNCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_HIKEOACMNCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFFGIANOLGL = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KFFGIANOLGL { static constexpr ::std::uintptr_t rva = 0xF060CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFFGIANOLGL"; using Fn = Fn_KFFGIANOLGL; };
    ::UnityEngine::Vector3 KFFGIANOLGL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_KFFGIANOLGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_KFFGIANOLGL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDNCGHBOMLL = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HDNCGHBOMLL { static constexpr ::std::uintptr_t rva = 0xF061050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDNCGHBOMLL"; using Fn = Fn_HDNCGHBOMLL; };
    ::System::Int32 HDNCGHBOMLL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_HDNCGHBOMLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_HDNCGHBOMLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProjectileBGCurveExportData) == 0x50, "ProjectileBGCurveExportData size mismatch");
static_assert(offsetof(ProjectileBGCurveExportData, SubCurveName) == 0x10, "ProjectileBGCurveExportData.SubCurveName offset mismatch");
static_assert(offsetof(ProjectileBGCurveExportData, SubIndex) == 0x18, "ProjectileBGCurveExportData.SubIndex offset mismatch");
static_assert(offsetof(ProjectileBGCurveExportData, SessionExportMaxDistance) == 0x1C, "ProjectileBGCurveExportData.SessionExportMaxDistance offset mismatch");
static_assert(offsetof(ProjectileBGCurveExportData, EnableOverrideSpeed) == 0x20, "ProjectileBGCurveExportData.EnableOverrideSpeed offset mismatch");
static_assert(offsetof(ProjectileBGCurveExportData, OverrideCurveSpeed) == 0x24, "ProjectileBGCurveExportData.OverrideCurveSpeed offset mismatch");
static_assert(offsetof(ProjectileBGCurveExportData, OverrideEaseType) == 0x28, "ProjectileBGCurveExportData.OverrideEaseType offset mismatch");
static_assert(offsetof(ProjectileBGCurveExportData, OverrideTimeCurve) == 0x30, "ProjectileBGCurveExportData.OverrideTimeCurve offset mismatch");
static_assert(offsetof(ProjectileBGCurveExportData, SectionParts) == 0x38, "ProjectileBGCurveExportData.SectionParts offset mismatch");
static_assert(offsetof(ProjectileBGCurveExportData, SessionExportDataList) == 0x40, "ProjectileBGCurveExportData.SessionExportDataList offset mismatch");
static_assert(offsetof(ProjectileBGCurveExportData, KeyPathExportPointList) == 0x48, "ProjectileBGCurveExportData.KeyPathExportPointList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
