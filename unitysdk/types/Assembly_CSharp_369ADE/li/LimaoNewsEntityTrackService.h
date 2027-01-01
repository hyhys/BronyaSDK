#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xE780D60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE780E90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_BEGINTRACKENTITY_OFFSET UNITYSDK_OFFSET(0xE780FB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_ENDTRACKENTITY_OFFSET UNITYSDK_OFFSET(0xE780F50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_OPENTRACKMAPPAGE_OFFSET UNITYSDK_OFFSET(0xE781480)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_PREPARESUBMISSION_OFFSET UNITYSDK_OFFSET(0xE781140)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_GETPREPARESUBMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xE7815D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_GETMAPICONINCARTOGRAPHY_OFFSET UNITYSDK_OFFSET(0xE781910)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_OPENMAPPAGE_OFFSET UNITYSDK_OFFSET(0xE781DB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_REMOVEMAPSHOWICON_OFFSET UNITYSDK_OFFSET(0xE7813D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_ADDBILLBOARDINFO_OFFSET UNITYSDK_OFFSET(0xE782180)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_REMOVEBILLBOARDINFO_OFFSET UNITYSDK_OFFSET(0xE7811F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_GETBILLBOARDCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE7822E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_ONFINISHSUBMISSION_OFFSET UNITYSDK_OFFSET(0xE7825F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_ONUPDATEMAPPINGINFOTRACE_OFFSET UNITYSDK_OFFSET(0xE782770)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_ONCLOSEBIGMAP_OFFSET UNITYSDK_OFFSET(0xE782940)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_ONREFRESHBILLBORDINFO_OFFSET UNITYSDK_OFFSET(0xE782A40)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsEntityTrackService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85003u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentTrackData = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentIcon = 0x18u;
    static constexpr ::std::size_t kField_m_IsRemovingMapIcon = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE780D60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE780E90u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BeginTrackEntity = 0xE780FB0u;
    static constexpr ::std::uintptr_t kRva_EndTrackEntity = 0xE780F50u;
    static constexpr ::std::uintptr_t kRva_m_OpenTrackMapPage = 0xE781480u;
    static constexpr ::std::uintptr_t kRva_m_PrepareSubMission = 0xE781140u;
    static constexpr ::std::uintptr_t kRva_m_GetPrepareSubMissionList = 0xE7815D0u;
    static constexpr ::std::uintptr_t kRva_m_GetMapIconInCartography = 0xE781910u;
    static constexpr ::std::uintptr_t kRva_m_OpenMapPage = 0xE781DB0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveMapShowIcon = 0xE7813D0u;
    static constexpr ::std::uintptr_t kRva_m_AddBillboardInfo = 0xE782180u;
    static constexpr ::std::uintptr_t kRva_m_RemoveBillboardInfo = 0xE7811F0u;
    static constexpr ::std::uintptr_t kRva_m_GetBillboardComponent = 0xE7822E0u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishSubMission = 0xE7825F0u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdateMappingInfoTrace = 0xE782770u;
    static constexpr ::std::uintptr_t kRva_m_OnCloseBigMap = 0xE782940u;
    static constexpr ::std::uintptr_t kRva_m_OnRefreshBillbordInfo = 0xE782A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsEntityTrackService_TypeDefinitionIndex = 85003u;
#pragma pack(push, 1)
class LimaoNewsEntityTrackService : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::LimaoNews::LimaoNewsEntityTrackService__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::LimaoNews::LimaoNewsEntityTrackService__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::LimaoNews::LimaoNewsEntityTrackService__u_u_c_u_DisplayClass4_0;
    ::ALOHJILIGNK* m_CurrentTrackData; // 0x10
    ::RPG::Client::IBigMapIcon* m_CurrentIcon; // 0x18
    ::System::Boolean m_IsRemovingMapIcon; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE780D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE780E90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BeginTrackEntity = ::System::Void (*)(void*, ::ALOHJILIGNK*, const ::MethodInfo*);
    struct Hook_BeginTrackEntity { static constexpr ::std::uintptr_t rva = 0xE780FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginTrackEntity"; using Fn = Fn_BeginTrackEntity; };
    ::System::Void BeginTrackEntity(::ALOHJILIGNK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_BEGINTRACKENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALOHJILIGNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_BEGINTRACKENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndTrackEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndTrackEntity { static constexpr ::std::uintptr_t rva = 0xE780F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndTrackEntity"; using Fn = Fn_EndTrackEntity; };
    ::System::Void EndTrackEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_ENDTRACKENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_ENDTRACKENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenTrackMapPage = ::System::Void (*)(void*, ::ALOHJILIGNK*, const ::MethodInfo*);
    struct Hook_m_OpenTrackMapPage { static constexpr ::std::uintptr_t rva = 0xE781480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OpenTrackMapPage"; using Fn = Fn_m_OpenTrackMapPage; };
    ::System::Void m_OpenTrackMapPage(::ALOHJILIGNK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_OPENTRACKMAPPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALOHJILIGNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_OPENTRACKMAPPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PrepareSubMission = ::RPG::Client::Promises::IPromise* (*)(void*, ::ALOHJILIGNK*, const ::MethodInfo*);
    struct Hook_m_PrepareSubMission { static constexpr ::std::uintptr_t rva = 0xE781140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareSubMission"; using Fn = Fn_m_PrepareSubMission; };
    ::RPG::Client::Promises::IPromise* m_PrepareSubMission(::ALOHJILIGNK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_PREPARESUBMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::ALOHJILIGNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_PREPARESUBMISSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPrepareSubMissionList = ::Il2CppList<::System::UInt32>* (*)(void*, ::ALOHJILIGNK*, const ::MethodInfo*);
    struct Hook_m_GetPrepareSubMissionList { static constexpr ::std::uintptr_t rva = 0xE7815D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPrepareSubMissionList"; using Fn = Fn_m_GetPrepareSubMissionList; };
    ::Il2CppList<::System::UInt32>* m_GetPrepareSubMissionList(::ALOHJILIGNK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_GETPREPARESUBMISSIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::ALOHJILIGNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_GETPREPARESUBMISSIONLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMapIconInCartography = ::RPG::Client::IBigMapIcon* (*)(void*, ::RPG::Client::NavMap::ICartography*, ::ALOHJILIGNK*, const ::MethodInfo*);
    struct Hook_m_GetMapIconInCartography { static constexpr ::std::uintptr_t rva = 0xE781910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMapIconInCartography"; using Fn = Fn_m_GetMapIconInCartography; };
    ::RPG::Client::IBigMapIcon* m_GetMapIconInCartography(::RPG::Client::NavMap::ICartography* a1, ::ALOHJILIGNK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_GETMAPICONINCARTOGRAPHY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IBigMapIcon* (*)(void*, ::RPG::Client::NavMap::ICartography*, ::ALOHJILIGNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_GETMAPICONINCARTOGRAPHY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OpenMapPage = ::System::Void (*)(void*, ::RPG::Client::IBigMapIcon*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OpenMapPage { static constexpr ::std::uintptr_t rva = 0xE781DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OpenMapPage"; using Fn = Fn_m_OpenMapPage; };
    ::System::Void m_OpenMapPage(::RPG::Client::IBigMapIcon* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_OPENMAPPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IBigMapIcon*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_OPENMAPPAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RemoveMapShowIcon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveMapShowIcon { static constexpr ::std::uintptr_t rva = 0xE7813D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveMapShowIcon"; using Fn = Fn_m_RemoveMapShowIcon; };
    ::System::Void m_RemoveMapShowIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_REMOVEMAPSHOWICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_REMOVEMAPSHOWICON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddBillboardInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddBillboardInfo { static constexpr ::std::uintptr_t rva = 0xE782180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddBillboardInfo"; using Fn = Fn_m_AddBillboardInfo; };
    ::System::Void m_AddBillboardInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_ADDBILLBOARDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_ADDBILLBOARDINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveBillboardInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveBillboardInfo { static constexpr ::std::uintptr_t rva = 0xE7811F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveBillboardInfo"; using Fn = Fn_m_RemoveBillboardInfo; };
    ::System::Void m_RemoveBillboardInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_REMOVEBILLBOARDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_REMOVEBILLBOARDINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBillboardComponent = ::RPG::GameCore::BillboardComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBillboardComponent { static constexpr ::std::uintptr_t rva = 0xE7822E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBillboardComponent"; using Fn = Fn_m_GetBillboardComponent; };
    ::RPG::GameCore::BillboardComponent* m_GetBillboardComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_GETBILLBOARDCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BillboardComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_GETBILLBOARDCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFinishSubMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishSubMission { static constexpr ::std::uintptr_t rva = 0xE7825F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishSubMission"; using Fn = Fn_m_OnFinishSubMission; };
    ::System::Void m_OnFinishSubMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_ONFINISHSUBMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_ONFINISHSUBMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUpdateMappingInfoTrace = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpdateMappingInfoTrace { static constexpr ::std::uintptr_t rva = 0xE782770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpdateMappingInfoTrace"; using Fn = Fn_m_OnUpdateMappingInfoTrace; };
    ::System::Void m_OnUpdateMappingInfoTrace(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_ONUPDATEMAPPINGINFOTRACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_ONUPDATEMAPPINGINFOTRACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCloseBigMap = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCloseBigMap { static constexpr ::std::uintptr_t rva = 0xE782940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCloseBigMap"; using Fn = Fn_m_OnCloseBigMap; };
    ::System::Void m_OnCloseBigMap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_ONCLOSEBIGMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_ONCLOSEBIGMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRefreshBillbordInfo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRefreshBillbordInfo { static constexpr ::std::uintptr_t rva = 0xE782A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRefreshBillbordInfo"; using Fn = Fn_m_OnRefreshBillbordInfo; };
    ::System::Void m_OnRefreshBillbordInfo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_ONREFRESHBILLBORDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSENTITYTRACKSERVICE_ONREFRESHBILLBORDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsEntityTrackService) == 0x28, "LimaoNewsEntityTrackService size mismatch");
static_assert(offsetof(LimaoNewsEntityTrackService, m_CurrentTrackData) == 0x10, "LimaoNewsEntityTrackService.m_CurrentTrackData offset mismatch");
static_assert(offsetof(LimaoNewsEntityTrackService, m_CurrentIcon) == 0x18, "LimaoNewsEntityTrackService.m_CurrentIcon offset mismatch");
static_assert(offsetof(LimaoNewsEntityTrackService, m_IsRemovingMapIcon) == 0x20, "LimaoNewsEntityTrackService.m_IsRemovingMapIcon offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
