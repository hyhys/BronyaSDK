#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_SECTIONEXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF061770)
#define RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_SECTIONEXPORTDATA_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xF0615B0)
#define RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_SECTIONEXPORTDATA_GET_LASTESTPOINT_OFFSET UNITYSDK_OFFSET(0xF060F10)
#define RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_SECTIONEXPORTDATA_GET_STARTPOINT_OFFSET UNITYSDK_OFFSET(0xF060FB0)
#define RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_SECTIONEXPORTDATA_LPHLOLJLHNI_OFFSET UNITYSDK_OFFSET(0xF061600)
#define RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_SECTIONEXPORTDATA_GBDGOGPGMJD_OFFSET UNITYSDK_OFFSET(0xF0611A0)

namespace RPG::Client {
namespace offsets {
struct ProjectileBGCurveExportData__SectionExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73322u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DistanceFromStartToOrigin = 0x10u;
    static constexpr ::std::size_t kField_DistanceFromEndToOrigin = 0x14u;
    static constexpr ::std::size_t kField_ExportPoints = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF061770u;
    static constexpr ::std::uintptr_t kRva_get_Distance = 0xF0615B0u;
    static constexpr ::std::uintptr_t kRva_get_LastestPoint = 0xF060F10u;
    static constexpr ::std::uintptr_t kRva_get_StartPoint = 0xF060FB0u;
    static constexpr ::std::uintptr_t kRva_LPHLOLJLHNI = 0xF061600u;
    static constexpr ::std::uintptr_t kRva_GBDGOGPGMJD = 0xF0611A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProjectileBGCurveExportData__SectionExportData_TypeDefinitionIndex = 73322u;
#pragma pack(push, 1)
class ProjectileBGCurveExportData__SectionExportData : public ::Il2CppObject {
public:
    ::System::Single DistanceFromStartToOrigin; // 0x10
    ::System::Single DistanceFromEndToOrigin; // 0x14
    ::Il2CppList<::RPG::Client::ProjectileBGCurveExportData__SessionExportPoint>* ExportPoints; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF061770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_SECTIONEXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_SECTIONEXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Distance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Distance { static constexpr ::std::uintptr_t rva = 0xF0615B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Distance"; using Fn = Fn_get_Distance; };
    ::System::Single get_Distance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_SECTIONEXPORTDATA_GET_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_SECTIONEXPORTDATA_GET_DISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastestPoint = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastestPoint { static constexpr ::std::uintptr_t rva = 0xF060F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastestPoint"; using Fn = Fn_get_LastestPoint; };
    ::UnityEngine::Vector3 get_LastestPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_SECTIONEXPORTDATA_GET_LASTESTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_SECTIONEXPORTDATA_GET_LASTESTPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartPoint = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartPoint { static constexpr ::std::uintptr_t rva = 0xF060FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartPoint"; using Fn = Fn_get_StartPoint; };
    ::UnityEngine::Vector3 get_StartPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_SECTIONEXPORTDATA_GET_STARTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_SECTIONEXPORTDATA_GET_STARTPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LPHLOLJLHNI = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LPHLOLJLHNI { static constexpr ::std::uintptr_t rva = 0xF061600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPHLOLJLHNI"; using Fn = Fn_LPHLOLJLHNI; };
    ::System::Int32 LPHLOLJLHNI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_SECTIONEXPORTDATA_LPHLOLJLHNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_SECTIONEXPORTDATA_LPHLOLJLHNI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBDGOGPGMJD = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GBDGOGPGMJD { static constexpr ::std::uintptr_t rva = 0xF0611A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBDGOGPGMJD"; using Fn = Fn_GBDGOGPGMJD; };
    ::UnityEngine::Vector3 GBDGOGPGMJD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_SECTIONEXPORTDATA_GBDGOGPGMJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROJECTILEBGCURVEEXPORTDATA_SECTIONEXPORTDATA_GBDGOGPGMJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProjectileBGCurveExportData__SectionExportData) == 0x20, "ProjectileBGCurveExportData__SectionExportData size mismatch");
static_assert(offsetof(ProjectileBGCurveExportData__SectionExportData, DistanceFromStartToOrigin) == 0x10, "ProjectileBGCurveExportData__SectionExportData.DistanceFromStartToOrigin offset mismatch");
static_assert(offsetof(ProjectileBGCurveExportData__SectionExportData, DistanceFromEndToOrigin) == 0x14, "ProjectileBGCurveExportData__SectionExportData.DistanceFromEndToOrigin offset mismatch");
static_assert(offsetof(ProjectileBGCurveExportData__SectionExportData, ExportPoints) == 0x18, "ProjectileBGCurveExportData__SectionExportData.ExportPoints offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
