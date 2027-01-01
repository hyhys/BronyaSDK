#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETALENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF3E0740)
#define RPG_CLIENT_ROGUETALENTDATA_UPDATETALENTSRVDATA_OFFSET UNITYSDK_OFFSET(0xF3DFAD0)
#define RPG_CLIENT_ROGUETALENTDATA_UPDATETALENTBYACTIVATEDRSP_OFFSET UNITYSDK_OFFSET(0xF3E0260)
#define RPG_CLIENT_ROGUETALENTDATA_GETTALENTDATAITEMLIST_OFFSET UNITYSDK_OFFSET(0xF3E02D0)
#define RPG_CLIENT_ROGUETALENTDATA_INITROGUETALENTDATAITEMS_OFFSET UNITYSDK_OFFSET(0xF3DFB50)
#define RPG_CLIENT_ROGUETALENTDATA_UPDATEDATAITEMS_OFFSET UNITYSDK_OFFSET(0xF3DFD60)
#define RPG_CLIENT_ROGUETALENTDATA_GETTALENTDATAITEM_OFFSET UNITYSDK_OFFSET(0xF3E03B0)

namespace RPG::Client {
namespace offsets {
struct RogueTalentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70616u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TalentDataItems = 0x10u;
    static constexpr ::std::size_t kField_m_Initialized = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3E0740u;
    static constexpr ::std::uintptr_t kRva_UpdateTalentSrvData = 0xF3DFAD0u;
    static constexpr ::std::uintptr_t kRva_UpdateTalentByActivatedRsp = 0xF3E0260u;
    static constexpr ::std::uintptr_t kRva_GetTalentDataItemList = 0xF3E02D0u;
    static constexpr ::std::uintptr_t kRva_m_InitRogueTalentDataItems = 0xF3DFB50u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDataItems = 0xF3DFD60u;
    static constexpr ::std::uintptr_t kRva_m_GetTalentDataItem = 0xF3E03B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTalentData_TypeDefinitionIndex = 70616u;
#pragma pack(push, 1)
class RogueTalentData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RogueTalentDataItem*>* m_TalentDataItems; // 0x10
    ::System::Boolean m_Initialized; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3E0740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTalentSrvData = ::System::Void (*)(void*, ::JOCBDCIBNMG*, const ::MethodInfo*);
    struct Hook_UpdateTalentSrvData { static constexpr ::std::uintptr_t rva = 0xF3DFAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTalentSrvData"; using Fn = Fn_UpdateTalentSrvData; };
    ::System::Void UpdateTalentSrvData(::JOCBDCIBNMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATA_UPDATETALENTSRVDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOCBDCIBNMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATA_UPDATETALENTSRVDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateTalentByActivatedRsp = ::System::Void (*)(void*, ::KLAEMDDHPNB*, const ::MethodInfo*);
    struct Hook_UpdateTalentByActivatedRsp { static constexpr ::std::uintptr_t rva = 0xF3E0260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTalentByActivatedRsp"; using Fn = Fn_UpdateTalentByActivatedRsp; };
    ::System::Void UpdateTalentByActivatedRsp(::KLAEMDDHPNB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATA_UPDATETALENTBYACTIVATEDRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLAEMDDHPNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATA_UPDATETALENTBYACTIVATEDRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTalentDataItemList = ::Il2CppList<::RPG::Client::RogueTalentDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTalentDataItemList { static constexpr ::std::uintptr_t rva = 0xF3E02D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTalentDataItemList"; using Fn = Fn_GetTalentDataItemList; };
    ::Il2CppList<::RPG::Client::RogueTalentDataItem*>* GetTalentDataItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATA_GETTALENTDATAITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTalentDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATA_GETTALENTDATAITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRogueTalentDataItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRogueTalentDataItems { static constexpr ::std::uintptr_t rva = 0xF3DFB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRogueTalentDataItems"; using Fn = Fn_m_InitRogueTalentDataItems; };
    ::System::Void m_InitRogueTalentDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATA_INITROGUETALENTDATAITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATA_INITROGUETALENTDATAITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateDataItems = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateDataItems { static constexpr ::std::uintptr_t rva = 0xF3DFD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateDataItems"; using Fn = Fn_m_UpdateDataItems; };
    ::System::Void m_UpdateDataItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATA_UPDATEDATAITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATA_UPDATEDATAITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTalentDataItem = ::RPG::Client::RogueTalentDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTalentDataItem { static constexpr ::std::uintptr_t rva = 0xF3E03B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTalentDataItem"; using Fn = Fn_m_GetTalentDataItem; };
    ::RPG::Client::RogueTalentDataItem* m_GetTalentDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATA_GETTALENTDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTalentDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATA_GETTALENTDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTalentData) == 0x20, "RogueTalentData size mismatch");
static_assert(offsetof(RogueTalentData, m_TalentDataItems) == 0x10, "RogueTalentData.m_TalentDataItems offset mismatch");
static_assert(offsetof(RogueTalentData, m_Initialized) == 0x18, "RogueTalentData.m_Initialized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
