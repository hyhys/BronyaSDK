#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFAPPLY_OFFSET UNITYSDK_OFFSET(0xF3F37D0)
#define RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFSHOWDETAIL_OFFSET UNITYSDK_OFFSET(0xF3F47E0)
#define RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFFILTER_OFFSET UNITYSDK_OFFSET(0xF3F4E00)
#define RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFLIKE_OFFSET UNITYSDK_OFFSET(0xF3F59F0)
#define RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFFAVORITE_OFFSET UNITYSDK_OFFSET(0xF3F5D40)
#define RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFAPPLYTEAM_OFFSET UNITYSDK_OFFSET(0xF3F6050)
#define RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFSHARECODEIMPORT_OFFSET UNITYSDK_OFFSET(0xF3F68D0)
#define RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFSHARECODEEXPORT_OFFSET UNITYSDK_OFFSET(0xF3F69F0)
#define RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_TOREPORTHASHCODE_OFFSET UNITYSDK_OFFSET(0xF3F4520)
#define RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTSOURCETYPE_OFFSET UNITYSDK_OFFSET(0xF3F42C0)
#define RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_GETHASHER_OFFSET UNITYSDK_OFFSET(0xF3F6B10)

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefReportHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70662u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ReportBuildRefApply = 0xF3F37D0u;
    static constexpr ::std::uintptr_t kRva_ReportBuildRefShowDetail = 0xF3F47E0u;
    static constexpr ::std::uintptr_t kRva_ReportBuildRefFilter = 0xF3F4E00u;
    static constexpr ::std::uintptr_t kRva_ReportBuildRefLike = 0xF3F59F0u;
    static constexpr ::std::uintptr_t kRva_ReportBuildRefFavorite = 0xF3F5D40u;
    static constexpr ::std::uintptr_t kRva_ReportBuildRefApplyTeam = 0xF3F6050u;
    static constexpr ::std::uintptr_t kRva_ReportBuildRefShareCodeImport = 0xF3F68D0u;
    static constexpr ::std::uintptr_t kRva_ReportBuildRefShareCodeExport = 0xF3F69F0u;
    static constexpr ::std::uintptr_t kRva_ToReportHashCode = 0xF3F4520u;
    static constexpr ::std::uintptr_t kRva_ReportSourceType = 0xF3F42C0u;
    static constexpr ::std::uintptr_t kRva_m_GetHasher = 0xF3F6B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuildRefReportHelper_TypeDefinitionIndex = 70662u;
#pragma pack(push, 1)
class RogueTournBuildRefReportHelper : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueTournBuildRefReportHelper__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ReportBuildRefApply = ::System::Void (*)(::RPG::Client::IRogueTournBuildRefDataItem*, ::System::Guid, ::System::Boolean, ::System::Boolean, ::RPG::Client::RogueTournBuildRefReportFromUIType, const ::MethodInfo*);
    struct Hook_ReportBuildRefApply { static constexpr ::std::uintptr_t rva = 0xF3F37D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportBuildRefApply"; using Fn = Fn_ReportBuildRefApply; };
    static ::System::Void ReportBuildRefApply(::RPG::Client::IRogueTournBuildRefDataItem* a1, ::System::Guid a2, ::System::Boolean a3, ::System::Boolean a4, ::RPG::Client::RogueTournBuildRefReportFromUIType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFAPPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IRogueTournBuildRefDataItem*, ::System::Guid, ::System::Boolean, ::System::Boolean, ::RPG::Client::RogueTournBuildRefReportFromUIType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFAPPLY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ReportBuildRefShowDetail = ::System::Void (*)(::RPG::Client::IRogueTournBuildRefDataItem*, ::RPG::Client::RogueTournBuildRefReportFromUIType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReportBuildRefShowDetail { static constexpr ::std::uintptr_t rva = 0xF3F47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportBuildRefShowDetail"; using Fn = Fn_ReportBuildRefShowDetail; };
    static ::System::Void ReportBuildRefShowDetail(::RPG::Client::IRogueTournBuildRefDataItem* a1, ::RPG::Client::RogueTournBuildRefReportFromUIType a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFSHOWDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IRogueTournBuildRefDataItem*, ::RPG::Client::RogueTournBuildRefReportFromUIType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFSHOWDETAIL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ReportBuildRefFilter = ::System::Void (*)(::System::Guid, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReportBuildRefFilter { static constexpr ::std::uintptr_t rva = 0xF3F4E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportBuildRefFilter"; using Fn = Fn_ReportBuildRefFilter; };
    static ::System::Void ReportBuildRefFilter(::System::Guid a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Guid, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFFILTER_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReportBuildRefLike = ::System::Void (*)(::RPG::Client::IRogueTournBuildRefDataItem*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReportBuildRefLike { static constexpr ::std::uintptr_t rva = 0xF3F59F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportBuildRefLike"; using Fn = Fn_ReportBuildRefLike; };
    static ::System::Void ReportBuildRefLike(::RPG::Client::IRogueTournBuildRefDataItem* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFLIKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IRogueTournBuildRefDataItem*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFLIKE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReportBuildRefFavorite = ::System::Void (*)(::RPG::Client::IRogueTournBuildRefDataItem*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReportBuildRefFavorite { static constexpr ::std::uintptr_t rva = 0xF3F5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportBuildRefFavorite"; using Fn = Fn_ReportBuildRefFavorite; };
    static ::System::Void ReportBuildRefFavorite(::RPG::Client::IRogueTournBuildRefDataItem* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFFAVORITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IRogueTournBuildRefDataItem*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFFAVORITE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReportBuildRefApplyTeam = ::System::Void (*)(::RPG::Client::IRogueTournBuildRefDataItem*, ::RPG::Client::RogueTournBuildRefTeamData*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ReportBuildRefApplyTeam { static constexpr ::std::uintptr_t rva = 0xF3F6050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportBuildRefApplyTeam"; using Fn = Fn_ReportBuildRefApplyTeam; };
    static ::System::Void ReportBuildRefApplyTeam(::RPG::Client::IRogueTournBuildRefDataItem* a1, ::RPG::Client::RogueTournBuildRefTeamData* a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFAPPLYTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IRogueTournBuildRefDataItem*, ::RPG::Client::RogueTournBuildRefTeamData*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFAPPLYTEAM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ReportBuildRefShareCodeImport = ::System::Void (*)(::System::String*, ::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*);
    struct Hook_ReportBuildRefShareCodeImport { static constexpr ::std::uintptr_t rva = 0xF3F68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportBuildRefShareCodeImport"; using Fn = Fn_ReportBuildRefShareCodeImport; };
    static ::System::Void ReportBuildRefShareCodeImport(::System::String* a1, ::RPG::Client::IRogueTournBuildRefDataItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFSHARECODEIMPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFSHARECODEIMPORT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReportBuildRefShareCodeExport = ::System::Void (*)(::System::String*, ::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*);
    struct Hook_ReportBuildRefShareCodeExport { static constexpr ::std::uintptr_t rva = 0xF3F69F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportBuildRefShareCodeExport"; using Fn = Fn_ReportBuildRefShareCodeExport; };
    static ::System::Void ReportBuildRefShareCodeExport(::System::String* a1, ::RPG::Client::IRogueTournBuildRefDataItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFSHARECODEEXPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTBUILDREFSHARECODEEXPORT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToReportHashCode = ::System::Int32 (*)(::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*);
    struct Hook_ToReportHashCode { static constexpr ::std::uintptr_t rva = 0xF3F4520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToReportHashCode"; using Fn = Fn_ToReportHashCode; };
    static ::System::Int32 ToReportHashCode(::RPG::Client::IRogueTournBuildRefDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_TOREPORTHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_TOREPORTHASHCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReportSourceType = ::RPG::Client::RogueTournBuildRefReportSourceType (*)(::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*);
    struct Hook_ReportSourceType { static constexpr ::std::uintptr_t rva = 0xF3F42C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportSourceType"; using Fn = Fn_ReportSourceType; };
    static ::RPG::Client::RogueTournBuildRefReportSourceType ReportSourceType(::RPG::Client::IRogueTournBuildRefDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTSOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefReportSourceType (*)(::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_REPORTSOURCETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetHasher = ::AMHAMJLPBAJ* (*)(const ::MethodInfo*);
    struct Hook_m_GetHasher { static constexpr ::std::uintptr_t rva = 0xF3F6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHasher"; using Fn = Fn_m_GetHasher; };
    static ::AMHAMJLPBAJ* m_GetHasher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_GETHASHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMHAMJLPBAJ* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFREPORTHELPER_GETHASHER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuildRefReportHelper) == 0x10, "RogueTournBuildRefReportHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
