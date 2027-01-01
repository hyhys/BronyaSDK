#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE5D3DF0)
#define RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE5D3620)
#define RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_SYNC_OFFSET_2 UNITYSDK_OFFSET(0xE5D36E0)
#define RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_SYNC_OFFSET_3 UNITYSDK_OFFSET(0xE5D3B20)
#define RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_GET_SELECTEDPORTALDATA_OFFSET UNITYSDK_OFFSET(0xE5D3D90)
#define RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_SET_SELECTEDPORTALDATA_OFFSET UNITYSDK_OFFSET(0xE5D3DA0)
#define RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_GET_PORTALDATALIST_OFFSET UNITYSDK_OFFSET(0xE5D3DB0)
#define RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_SET_PORTALDATALIST_OFFSET UNITYSDK_OFFSET(0xE5D3DC0)
#define RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_GET_ACTION_OFFSET UNITYSDK_OFFSET(0xE5D3DD0)
#define RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_SET_ACTION_OFFSET UNITYSDK_OFFSET(0xE5D3DE0)

namespace RPG::Client {
namespace offsets {
struct GridFightPortalServerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67946u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectedPortalData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PortalDataList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Action_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5D3DF0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE5D3620u;
    static constexpr ::std::uintptr_t kRva_Sync_2 = 0xE5D36E0u;
    static constexpr ::std::uintptr_t kRva_Sync_3 = 0xE5D3B20u;
    static constexpr ::std::uintptr_t kRva_get_SelectedPortalData = 0xE5D3D90u;
    static constexpr ::std::uintptr_t kRva_set_SelectedPortalData = 0xE5D3DA0u;
    static constexpr ::std::uintptr_t kRva_get_PortalDataList = 0xE5D3DB0u;
    static constexpr ::std::uintptr_t kRva_set_PortalDataList = 0xE5D3DC0u;
    static constexpr ::std::uintptr_t kRva_get_Action = 0xE5D3DD0u;
    static constexpr ::std::uintptr_t kRva_set_Action = 0xE5D3DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPortalServerData_TypeDefinitionIndex = 67946u;
#pragma pack(push, 1)
class GridFightPortalServerData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::GridFightPortalServerData__u_u_c_u_DisplayClass2_0;
    ::RPG::Client::GridFightPortalData* m_SelectedPortalData_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::GridFightPortalData*>* m_PortalDataList_k_u_BackingField; // 0x18
    ::RPG::Client::GridFightPortalSelectAction* m_Action_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5D3DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE5D3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync_2 = ::System::Void (*)(void*, ::BEEFLEJAOCN*, const ::MethodInfo*);
    struct Hook_Sync_2 { static constexpr ::std::uintptr_t rva = 0xE5D36E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_2; };
    ::System::Void Sync_2(::BEEFLEJAOCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_SYNC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEEFLEJAOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_SYNC_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync_3 = ::System::Void (*)(void*, ::MOENFCDKGMJ*, const ::MethodInfo*);
    struct Hook_Sync_3 { static constexpr ::std::uintptr_t rva = 0xE5D3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_3; };
    ::System::Void Sync_3(::MOENFCDKGMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_SYNC_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOENFCDKGMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_SYNC_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedPortalData = ::RPG::Client::GridFightPortalData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedPortalData { static constexpr ::std::uintptr_t rva = 0xE5D3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedPortalData"; using Fn = Fn_get_SelectedPortalData; };
    ::RPG::Client::GridFightPortalData* get_SelectedPortalData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_GET_SELECTEDPORTALDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPortalData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_GET_SELECTEDPORTALDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedPortalData = ::System::Void (*)(void*, ::RPG::Client::GridFightPortalData*, const ::MethodInfo*);
    struct Hook_set_SelectedPortalData { static constexpr ::std::uintptr_t rva = 0xE5D3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedPortalData"; using Fn = Fn_set_SelectedPortalData; };
    ::System::Void set_SelectedPortalData(::RPG::Client::GridFightPortalData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_SET_SELECTEDPORTALDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPortalData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_SET_SELECTEDPORTALDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PortalDataList = ::Il2CppList<::RPG::Client::GridFightPortalData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PortalDataList { static constexpr ::std::uintptr_t rva = 0xE5D3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PortalDataList"; using Fn = Fn_get_PortalDataList; };
    ::Il2CppList<::RPG::Client::GridFightPortalData*>* get_PortalDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_GET_PORTALDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightPortalData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_GET_PORTALDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PortalDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightPortalData*>*, const ::MethodInfo*);
    struct Hook_set_PortalDataList { static constexpr ::std::uintptr_t rva = 0xE5D3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PortalDataList"; using Fn = Fn_set_PortalDataList; };
    ::System::Void set_PortalDataList(::Il2CppList<::RPG::Client::GridFightPortalData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_SET_PORTALDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightPortalData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_SET_PORTALDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Action = ::RPG::Client::GridFightPortalSelectAction* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Action { static constexpr ::std::uintptr_t rva = 0xE5D3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Action"; using Fn = Fn_get_Action; };
    ::RPG::Client::GridFightPortalSelectAction* get_Action(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_GET_ACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPortalSelectAction* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_GET_ACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Action = ::System::Void (*)(void*, ::RPG::Client::GridFightPortalSelectAction*, const ::MethodInfo*);
    struct Hook_set_Action { static constexpr ::std::uintptr_t rva = 0xE5D3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Action"; using Fn = Fn_set_Action; };
    ::System::Void set_Action(::RPG::Client::GridFightPortalSelectAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_SET_ACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPortalSelectAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_SET_ACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPortalServerData) == 0x28, "GridFightPortalServerData size mismatch");
static_assert(offsetof(GridFightPortalServerData, m_SelectedPortalData_k_u_BackingField) == 0x10, "GridFightPortalServerData.m_SelectedPortalData_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPortalServerData, m_PortalDataList_k_u_BackingField) == 0x18, "GridFightPortalServerData.m_PortalDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPortalServerData, m_Action_k_u_BackingField) == 0x20, "GridFightPortalServerData.m_Action_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
