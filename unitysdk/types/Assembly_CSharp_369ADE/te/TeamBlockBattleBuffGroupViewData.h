#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF667990)
#define RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF6678C0)
#define RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETNEEDSHOW_OFFSET UNITYSDK_OFFSET(0xF667FE0)
#define RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETDESC_OFFSET UNITYSDK_OFFSET(0xF668040)
#define RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETITEMDATALIST_OFFSET UNITYSDK_OFFSET(0xF668560)
#define RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETALLBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xF6685A0)
#define RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_REFRESHITEMDATALIST_OFFSET UNITYSDK_OFFSET(0xF6679E0)
#define RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GET_OVERVIEWDATA_OFFSET UNITYSDK_OFFSET(0xF6684F0)

namespace RPG::Client {
namespace offsets {
struct TeamBlockBattleBuffGroupViewData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74720u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Data = 0x10u;
    static constexpr ::std::size_t kField_m_ItemDataList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF667990u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF6678C0u;
    static constexpr ::std::uintptr_t kRva_GetNeedShow = 0xF667FE0u;
    static constexpr int kSlot_GetNeedShow = 4;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xF668040u;
    static constexpr int kSlot_GetDesc = 5;
    static constexpr ::std::uintptr_t kRva_GetItemDataList = 0xF668560u;
    static constexpr int kSlot_GetItemDataList = 6;
    static constexpr ::std::uintptr_t kRva_GetAllBuffCount = 0xF6685A0u;
    static constexpr int kSlot_GetAllBuffCount = 7;
    static constexpr ::std::uintptr_t kRva_m_RefreshItemDataList = 0xF6679E0u;
    static constexpr ::std::uintptr_t kRva_get_u_OverviewData = 0xF6684F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamBlockBattleBuffGroupViewData_TypeDefinitionIndex = 74720u;
#pragma pack(push, 1)
class TeamBlockBattleBuffGroupViewData : public ::Il2CppObject {
public:
    ::RPG::Client::BattleUITeamBlockData* m_Data; // 0x10
    ::Il2CppList<::RPG::Client::BattleUITeamBlockItemViewData*>* m_ItemDataList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF667990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TeamBlockBattleBuffGroupViewData* (*)(::RPG::Client::BattleUITeamBlockData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF6678C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TeamBlockBattleBuffGroupViewData* Create(::RPG::Client::BattleUITeamBlockData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamBlockBattleBuffGroupViewData* (*)(::RPG::Client::BattleUITeamBlockData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNeedShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetNeedShow { static constexpr ::std::uintptr_t rva = 0xF667FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetNeedShow"; using Fn = Fn_GetNeedShow; };
    ::System::Boolean GetNeedShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETNEEDSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETNEEDSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetNeedShow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xF668040u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    ::System::String* GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetItemDataList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetItemDataList { static constexpr ::std::uintptr_t rva = 0xF668560u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetItemDataList"; using Fn = Fn_GetItemDataList; };
    ::Il2CppObject* GetItemDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETITEMDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETITEMDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetItemDataList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetAllBuffCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllBuffCount { static constexpr ::std::uintptr_t rva = 0xF6685A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetAllBuffCount"; using Fn = Fn_GetAllBuffCount; };
    ::System::Int32 GetAllBuffCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETALLBUFFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GETALLBUFFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetAllBuffCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_RefreshItemDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshItemDataList { static constexpr ::std::uintptr_t rva = 0xF6679E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshItemDataList"; using Fn = Fn_m_RefreshItemDataList; };
    ::System::Void m_RefreshItemDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_REFRESHITEMDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_REFRESHITEMDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_OverviewData = ::AOJPFHJCOLM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OverviewData { static constexpr ::std::uintptr_t rva = 0xF6684F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OverviewData"; using Fn = Fn_get_u_OverviewData; };
    ::AOJPFHJCOLM* get_u_OverviewData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GET_OVERVIEWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOJPFHJCOLM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBLOCKBATTLEBUFFGROUPVIEWDATA_GET_OVERVIEWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamBlockBattleBuffGroupViewData) == 0x20, "TeamBlockBattleBuffGroupViewData size mismatch");
static_assert(offsetof(TeamBlockBattleBuffGroupViewData, m_Data) == 0x10, "TeamBlockBattleBuffGroupViewData.m_Data offset mismatch");
static_assert(offsetof(TeamBlockBattleBuffGroupViewData, m_ItemDataList) == 0x18, "TeamBlockBattleBuffGroupViewData.m_ItemDataList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
