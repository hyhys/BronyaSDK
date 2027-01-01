#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB131C0)
#define RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xEB13270)
#define RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEB17610)
#define RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xEB17660)
#define RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_FIRSTREFRESH_OFFSET UNITYSDK_OFFSET(0xEB175D0)
#define RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_ONSERVERPREFREFRESH_OFFSET UNITYSDK_OFFSET(0xEB178C0)
#define RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_REFRESHENTRYNEW_OFFSET UNITYSDK_OFFSET(0xEB17950)
#define RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_ONREFRESHNEWFILTER_OFFSET UNITYSDK_OFFSET(0xEB179B0)
#define RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_REFRESHMISSIONCHRONICLENEWPATHIDLISTREDDOT_OFFSET UNITYSDK_OFFSET(0xEB17A50)
#define RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_SEARCHMAINPATH_OFFSET UNITYSDK_OFFSET(0xEB17B70)
#define RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_SEARCHSUBPATH_OFFSET UNITYSDK_OFFSET(0xEB17DA0)
#define RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_ONMISSIONCHRONICLEENTRYSHOW_OFFSET UNITYSDK_OFFSET(0xEB18050)
#define RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_GET_MISSIONCHRONICLENEWPATHIDLIST_OFFSET UNITYSDK_OFFSET(0xEB18120)
#define RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_SET_MISSIONCHRONICLENEWPATHIDLIST_OFFSET UNITYSDK_OFFSET(0xEB18130)
#define RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_GET_ISENTRYNEW_OFFSET UNITYSDK_OFFSET(0xEB18140)
#define RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_SET_ISENTRYNEW_OFFSET UNITYSDK_OFFSET(0xEB18150)
#define RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_GET_CANTAKEMISSIONPATHIDLIST_OFFSET UNITYSDK_OFFSET(0xEB18160)
#define RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_SET_CANTAKEMISSIONPATHIDLIST_OFFSET UNITYSDK_OFFSET(0xEB18170)

namespace RPG::Client {
namespace offsets {
struct MissionChronicleRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69983u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MissionChronicleNewPathIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CanTakeMissionPathIDList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsEntryNew_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB131C0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEB13270u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEB17610u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xEB17660u;
    static constexpr int kSlot_AddHandlers = 7;
    static constexpr ::std::uintptr_t kRva_m_FirstRefresh = 0xEB175D0u;
    static constexpr ::std::uintptr_t kRva_m_OnServerPrefRefresh = 0xEB178C0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshEntryNew = 0xEB17950u;
    static constexpr ::std::uintptr_t kRva_m_OnRefreshNewFilter = 0xEB179B0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshMissionChronicleNewPathIDListRedDot = 0xEB17A50u;
    static constexpr ::std::uintptr_t kRva_m_SearchMainPath = 0xEB17B70u;
    static constexpr ::std::uintptr_t kRva_m_SearchSubPath = 0xEB17DA0u;
    static constexpr ::std::uintptr_t kRva_m_OnMissionChronicleEntryShow = 0xEB18050u;
    static constexpr ::std::uintptr_t kRva_get_MissionChronicleNewPathIDList = 0xEB18120u;
    static constexpr ::std::uintptr_t kRva_set_MissionChronicleNewPathIDList = 0xEB18130u;
    static constexpr ::std::uintptr_t kRva_get_IsEntryNew = 0xEB18140u;
    static constexpr ::std::uintptr_t kRva_set_IsEntryNew = 0xEB18150u;
    static constexpr ::std::uintptr_t kRva_get_CanTakeMissionPathIDList = 0xEB18160u;
    static constexpr ::std::uintptr_t kRva_set_CanTakeMissionPathIDList = 0xEB18170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionChronicleRedDotFilter_TypeDefinitionIndex = 69983u;
#pragma pack(push, 1)
class MissionChronicleRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::System::UInt32>* m_MissionChronicleNewPathIDList_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_CanTakeMissionPathIDList_k_u_BackingField; // 0x18
    ::System::Boolean m_IsEntryNew_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB131C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEB13270u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEB17610u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xEB17660u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_FirstRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FirstRefresh { static constexpr ::std::uintptr_t rva = 0xEB175D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FirstRefresh"; using Fn = Fn_m_FirstRefresh; };
    ::System::Void m_FirstRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_FIRSTREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_FIRSTREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnServerPrefRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnServerPrefRefresh { static constexpr ::std::uintptr_t rva = 0xEB178C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnServerPrefRefresh"; using Fn = Fn_m_OnServerPrefRefresh; };
    ::System::Void m_OnServerPrefRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_ONSERVERPREFREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_ONSERVERPREFREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshEntryNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshEntryNew { static constexpr ::std::uintptr_t rva = 0xEB17950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshEntryNew"; using Fn = Fn_m_RefreshEntryNew; };
    ::System::Void m_RefreshEntryNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_REFRESHENTRYNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_REFRESHENTRYNEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRefreshNewFilter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRefreshNewFilter { static constexpr ::std::uintptr_t rva = 0xEB179B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRefreshNewFilter"; using Fn = Fn_m_OnRefreshNewFilter; };
    ::System::Void m_OnRefreshNewFilter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_ONREFRESHNEWFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_ONREFRESHNEWFILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshMissionChronicleNewPathIDListRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshMissionChronicleNewPathIDListRedDot { static constexpr ::std::uintptr_t rva = 0xEB17A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshMissionChronicleNewPathIDListRedDot"; using Fn = Fn_m_RefreshMissionChronicleNewPathIDListRedDot; };
    ::System::Void m_RefreshMissionChronicleNewPathIDListRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_REFRESHMISSIONCHRONICLENEWPATHIDLISTREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_REFRESHMISSIONCHRONICLENEWPATHIDLISTREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SearchMainPath = ::System::Void (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*);
    struct Hook_m_SearchMainPath { static constexpr ::std::uintptr_t rva = 0xEB17B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SearchMainPath"; using Fn = Fn_m_SearchMainPath; };
    ::System::Void m_SearchMainPath(::RPG::Client::MissionChronicleMainPathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_SEARCHMAINPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_SEARCHMAINPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SearchSubPath = ::System::Void (*)(void*, ::RPG::Client::MissionChronicleSubPathData*, const ::MethodInfo*);
    struct Hook_m_SearchSubPath { static constexpr ::std::uintptr_t rva = 0xEB17DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SearchSubPath"; using Fn = Fn_m_SearchSubPath; };
    ::System::Void m_SearchSubPath(::RPG::Client::MissionChronicleSubPathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_SEARCHSUBPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionChronicleSubPathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_SEARCHSUBPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMissionChronicleEntryShow = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMissionChronicleEntryShow { static constexpr ::std::uintptr_t rva = 0xEB18050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMissionChronicleEntryShow"; using Fn = Fn_m_OnMissionChronicleEntryShow; };
    ::System::Void m_OnMissionChronicleEntryShow(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_ONMISSIONCHRONICLEENTRYSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_ONMISSIONCHRONICLEENTRYSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MissionChronicleNewPathIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionChronicleNewPathIDList { static constexpr ::std::uintptr_t rva = 0xEB18120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionChronicleNewPathIDList"; using Fn = Fn_get_MissionChronicleNewPathIDList; };
    ::Il2CppList<::System::UInt32>* get_MissionChronicleNewPathIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_GET_MISSIONCHRONICLENEWPATHIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_GET_MISSIONCHRONICLENEWPATHIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MissionChronicleNewPathIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_MissionChronicleNewPathIDList { static constexpr ::std::uintptr_t rva = 0xEB18130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MissionChronicleNewPathIDList"; using Fn = Fn_set_MissionChronicleNewPathIDList; };
    ::System::Void set_MissionChronicleNewPathIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_SET_MISSIONCHRONICLENEWPATHIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_SET_MISSIONCHRONICLENEWPATHIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEntryNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEntryNew { static constexpr ::std::uintptr_t rva = 0xEB18140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEntryNew"; using Fn = Fn_get_IsEntryNew; };
    ::System::Boolean get_IsEntryNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_GET_ISENTRYNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_GET_ISENTRYNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEntryNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEntryNew { static constexpr ::std::uintptr_t rva = 0xEB18150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEntryNew"; using Fn = Fn_set_IsEntryNew; };
    ::System::Void set_IsEntryNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_SET_ISENTRYNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_SET_ISENTRYNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanTakeMissionPathIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanTakeMissionPathIDList { static constexpr ::std::uintptr_t rva = 0xEB18160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanTakeMissionPathIDList"; using Fn = Fn_get_CanTakeMissionPathIDList; };
    ::Il2CppList<::System::UInt32>* get_CanTakeMissionPathIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_GET_CANTAKEMISSIONPATHIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_GET_CANTAKEMISSIONPATHIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanTakeMissionPathIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_CanTakeMissionPathIDList { static constexpr ::std::uintptr_t rva = 0xEB18170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanTakeMissionPathIDList"; using Fn = Fn_set_CanTakeMissionPathIDList; };
    ::System::Void set_CanTakeMissionPathIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_SET_CANTAKEMISSIONPATHIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEREDDOTFILTER_SET_CANTAKEMISSIONPATHIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionChronicleRedDotFilter) == 0x28, "MissionChronicleRedDotFilter size mismatch");
static_assert(offsetof(MissionChronicleRedDotFilter, m_MissionChronicleNewPathIDList_k_u_BackingField) == 0x10, "MissionChronicleRedDotFilter.m_MissionChronicleNewPathIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleRedDotFilter, m_CanTakeMissionPathIDList_k_u_BackingField) == 0x18, "MissionChronicleRedDotFilter.m_CanTakeMissionPathIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleRedDotFilter, m_IsEntryNew_k_u_BackingField) == 0x20, "MissionChronicleRedDotFilter.m_IsEntryNew_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
