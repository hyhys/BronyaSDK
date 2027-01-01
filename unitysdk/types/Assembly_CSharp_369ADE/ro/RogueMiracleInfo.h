#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMIRACLEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF3A4F40)
#define RPG_CLIENT_ROGUEMIRACLEINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3A5080)
#define RPG_CLIENT_ROGUEMIRACLEINFO_SYNCACHIVEDMIRACLE_OFFSET UNITYSDK_OFFSET(0xF3B3330)
#define RPG_CLIENT_ROGUEMIRACLEINFO_REFRESHACHIVEDMIRACLE_OFFSET UNITYSDK_OFFSET(0xF3B3390)
#define RPG_CLIENT_ROGUEMIRACLEINFO_REFRESHACHIVEDMIRACLE_OFFSET_2 UNITYSDK_OFFSET(0xF3A67D0)
#define RPG_CLIENT_ROGUEMIRACLEINFO_REFRESHACHIVEDMIRACLE_OFFSET_3 UNITYSDK_OFFSET(0xF3B3610)
#define RPG_CLIENT_ROGUEMIRACLEINFO_ADDMIRACLEITEM_OFFSET UNITYSDK_OFFSET(0xF3B3840)
#define RPG_CLIENT_ROGUEMIRACLEINFO_REMOVEMIRACLEITEM_OFFSET UNITYSDK_OFFSET(0xF3B3A10)
#define RPG_CLIENT_ROGUEMIRACLEINFO_REFRESHMIRACLEITEM_OFFSET UNITYSDK_OFFSET(0xF3B3B30)
#define RPG_CLIENT_ROGUEMIRACLEINFO_REPLACEMIRACLEITEM_OFFSET UNITYSDK_OFFSET(0xF3B3CF0)
#define RPG_CLIENT_ROGUEMIRACLEINFO_GETMIRACLEDATABYMIRACLEID_OFFSET UNITYSDK_OFFSET(0xF3B3BD0)
#define RPG_CLIENT_ROGUEMIRACLEINFO_RPG_CLIENT_IROGUEMIRACLEINFO_GETMIRACLEDATABYMIRACLEID_OFFSET UNITYSDK_OFFSET(0xF3B3DB0)
#define RPG_CLIENT_ROGUEMIRACLEINFO_ISMIRACLEACHIEVED_OFFSET UNITYSDK_OFFSET(0xF3B3E00)
#define RPG_CLIENT_ROGUEMIRACLEINFO_GET_ACHIVEDMIRACLES_OFFSET UNITYSDK_OFFSET(0xF3B3E60)
#define RPG_CLIENT_ROGUEMIRACLEINFO_SET_ACHIVEDMIRACLES_OFFSET UNITYSDK_OFFSET(0xF3B3E70)
#define RPG_CLIENT_ROGUEMIRACLEINFO_RPG_CLIENT_IROGUEMIRACLEINFO_GET_ACHIVEDMIRACLES_OFFSET UNITYSDK_OFFSET(0xF3B3E80)

namespace RPG::Client {
namespace offsets {
struct RogueMiracleInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70428u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AchivedMiracles_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3A4F40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3A5080u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncAchivedMiracle = 0xF3B3330u;
    static constexpr ::std::uintptr_t kRva_RefreshAchivedMiracle = 0xF3B3390u;
    static constexpr ::std::uintptr_t kRva_RefreshAchivedMiracle_2 = 0xF3A67D0u;
    static constexpr ::std::uintptr_t kRva_RefreshAchivedMiracle_3 = 0xF3B3610u;
    static constexpr ::std::uintptr_t kRva_AddMiracleItem = 0xF3B3840u;
    static constexpr int kSlot_AddMiracleItem = 5;
    static constexpr ::std::uintptr_t kRva_RemoveMiracleItem = 0xF3B3A10u;
    static constexpr int kSlot_RemoveMiracleItem = 6;
    static constexpr ::std::uintptr_t kRva_RefreshMiracleItem = 0xF3B3B30u;
    static constexpr int kSlot_RefreshMiracleItem = 7;
    static constexpr ::std::uintptr_t kRva_ReplaceMiracleItem = 0xF3B3CF0u;
    static constexpr int kSlot_ReplaceMiracleItem = 8;
    static constexpr ::std::uintptr_t kRva_GetMiracleDataByMiracleID = 0xF3B3BD0u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IRogueMiracleInfo_GetMiracleDataByMiracleID = 0xF3B3DB0u;
    static constexpr int kSlot_RPG_Client_IRogueMiracleInfo_GetMiracleDataByMiracleID = 9;
    static constexpr ::std::uintptr_t kRva_IsMiracleAchieved = 0xF3B3E00u;
    static constexpr int kSlot_IsMiracleAchieved = 10;
    static constexpr ::std::uintptr_t kRva_get_AchivedMiracles = 0xF3B3E60u;
    static constexpr ::std::uintptr_t kRva_set_AchivedMiracles = 0xF3B3E70u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IRogueMiracleInfo_get_AchivedMiracles = 0xF3B3E80u;
    static constexpr int kSlot_RPG_Client_IRogueMiracleInfo_get_AchivedMiracles = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMiracleInfo_TypeDefinitionIndex = 70428u;
#pragma pack(push, 1)
class RogueMiracleInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RogueMiracleData*>* m_AchivedMiracles_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3A4F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3A5080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncAchivedMiracle = ::System::Void (*)(void*, ::HIKOBOMBMPB*, const ::MethodInfo*);
    struct Hook_SyncAchivedMiracle { static constexpr ::std::uintptr_t rva = 0xF3B3330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAchivedMiracle"; using Fn = Fn_SyncAchivedMiracle; };
    ::System::Void SyncAchivedMiracle(::HIKOBOMBMPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEINFO_SYNCACHIVEDMIRACLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIKOBOMBMPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEINFO_SYNCACHIVEDMIRACLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAchivedMiracle = ::System::Void (*)(void*, ::OEDNNHAOHAB*, const ::MethodInfo*);
    struct Hook_RefreshAchivedMiracle { static constexpr ::std::uintptr_t rva = 0xF3B3390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAchivedMiracle"; using Fn = Fn_RefreshAchivedMiracle; };
    ::System::Void RefreshAchivedMiracle(::OEDNNHAOHAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEINFO_REFRESHACHIVEDMIRACLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEDNNHAOHAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEINFO_REFRESHACHIVEDMIRACLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAchivedMiracle_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshAchivedMiracle_2 { static constexpr ::std::uintptr_t rva = 0xF3A67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAchivedMiracle"; using Fn = Fn_RefreshAchivedMiracle_2; };
    ::System::Void RefreshAchivedMiracle_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEINFO_REFRESHACHIVEDMIRACLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEINFO_REFRESHACHIVEDMIRACLE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAchivedMiracle_3 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshAchivedMiracle_3 { static constexpr ::std::uintptr_t rva = 0xF3B3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAchivedMiracle"; using Fn = Fn_RefreshAchivedMiracle_3; };
    ::System::Void RefreshAchivedMiracle_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEINFO_REFRESHACHIVEDMIRACLE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEINFO_REFRESHACHIVEDMIRACLE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddMiracleItem = ::System::Void (*)(void*, ::KOFMGCNIMIN*, const ::MethodInfo*);
    struct Hook_AddMiracleItem { static constexpr ::std::uintptr_t rva = 0xF3B3840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AddMiracleItem"; using Fn = Fn_AddMiracleItem; };
    ::System::Void AddMiracleItem(::KOFMGCNIMIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEINFO_ADDMIRACLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOFMGCNIMIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEINFO_ADDMIRACLEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddMiracleItem(::KOFMGCNIMIN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_RemoveMiracleItem = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveMiracleItem { static constexpr ::std::uintptr_t rva = 0xF3B3A10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "RemoveMiracleItem"; using Fn = Fn_RemoveMiracleItem; };
    ::System::Boolean RemoveMiracleItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEINFO_REMOVEMIRACLEITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEINFO_REMOVEMIRACLEITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RemoveMiracleItem(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_RefreshMiracleItem = ::System::Void (*)(void*, ::KOFMGCNIMIN*, const ::MethodInfo*);
    struct Hook_RefreshMiracleItem { static constexpr ::std::uintptr_t rva = 0xF3B3B30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RefreshMiracleItem"; using Fn = Fn_RefreshMiracleItem; };
    ::System::Void RefreshMiracleItem(::KOFMGCNIMIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEINFO_REFRESHMIRACLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOFMGCNIMIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEINFO_REFRESHMIRACLEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshMiracleItem(::KOFMGCNIMIN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ReplaceMiracleItem = ::System::Void (*)(void*, ::System::UInt32, ::KOFMGCNIMIN*, const ::MethodInfo*);
    struct Hook_ReplaceMiracleItem { static constexpr ::std::uintptr_t rva = 0xF3B3CF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ReplaceMiracleItem"; using Fn = Fn_ReplaceMiracleItem; };
    ::System::Void ReplaceMiracleItem(::System::UInt32 a1, ::KOFMGCNIMIN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEINFO_REPLACEMIRACLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::KOFMGCNIMIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEINFO_REPLACEMIRACLEITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ReplaceMiracleItem(::System::UInt32 a1, ::KOFMGCNIMIN* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_GetMiracleDataByMiracleID = ::RPG::Client::RogueMiracleData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMiracleDataByMiracleID { static constexpr ::std::uintptr_t rva = 0xF3B3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMiracleDataByMiracleID"; using Fn = Fn_GetMiracleDataByMiracleID; };
    ::RPG::Client::RogueMiracleData* GetMiracleDataByMiracleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEINFO_GETMIRACLEDATABYMIRACLEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMiracleData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEINFO_GETMIRACLEDATABYMIRACLEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RPG_Client_IRogueMiracleInfo_GetMiracleDataByMiracleID = ::RPG::Client::IRogueMiracleInGame* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RPG_Client_IRogueMiracleInfo_GetMiracleDataByMiracleID { static constexpr ::std::uintptr_t rva = 0xF3B3DB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "RPG.Client.IRogueMiracleInfo.GetMiracleDataByMiracleID"; using Fn = Fn_RPG_Client_IRogueMiracleInfo_GetMiracleDataByMiracleID; };
    ::RPG::Client::IRogueMiracleInGame* RPG_Client_IRogueMiracleInfo_GetMiracleDataByMiracleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEINFO_RPG_CLIENT_IROGUEMIRACLEINFO_GETMIRACLEDATABYMIRACLEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracleInGame* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEINFO_RPG_CLIENT_IROGUEMIRACLEINFO_GETMIRACLEDATABYMIRACLEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::IRogueMiracleInGame* CallVirtual_RPG_Client_IRogueMiracleInfo_GetMiracleDataByMiracleID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueMiracleInGame*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_IsMiracleAchieved = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMiracleAchieved { static constexpr ::std::uintptr_t rva = 0xF3B3E00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsMiracleAchieved"; using Fn = Fn_IsMiracleAchieved; };
    ::System::Boolean IsMiracleAchieved(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEINFO_ISMIRACLEACHIEVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEINFO_ISMIRACLEACHIEVED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsMiracleAchieved(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_AchivedMiracles = ::Il2CppList<::RPG::Client::RogueMiracleData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AchivedMiracles { static constexpr ::std::uintptr_t rva = 0xF3B3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AchivedMiracles"; using Fn = Fn_get_AchivedMiracles; };
    ::Il2CppList<::RPG::Client::RogueMiracleData*>* get_AchivedMiracles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEINFO_GET_ACHIVEDMIRACLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMiracleData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEINFO_GET_ACHIVEDMIRACLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AchivedMiracles = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueMiracleData*>*, const ::MethodInfo*);
    struct Hook_set_AchivedMiracles { static constexpr ::std::uintptr_t rva = 0xF3B3E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AchivedMiracles"; using Fn = Fn_set_AchivedMiracles; };
    ::System::Void set_AchivedMiracles(::Il2CppList<::RPG::Client::RogueMiracleData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEINFO_SET_ACHIVEDMIRACLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueMiracleData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEINFO_SET_ACHIVEDMIRACLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RPG_Client_IRogueMiracleInfo_get_AchivedMiracles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IRogueMiracleInfo_get_AchivedMiracles { static constexpr ::std::uintptr_t rva = 0xF3B3E80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RPG.Client.IRogueMiracleInfo.get_AchivedMiracles"; using Fn = Fn_RPG_Client_IRogueMiracleInfo_get_AchivedMiracles; };
    ::Il2CppObject* RPG_Client_IRogueMiracleInfo_get_AchivedMiracles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEINFO_RPG_CLIENT_IROGUEMIRACLEINFO_GET_ACHIVEDMIRACLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEINFO_RPG_CLIENT_IROGUEMIRACLEINFO_GET_ACHIVEDMIRACLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_RPG_Client_IRogueMiracleInfo_get_AchivedMiracles() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMiracleInfo) == 0x18, "RogueMiracleInfo size mismatch");
static_assert(offsetof(RogueMiracleInfo, m_AchivedMiracles_k_u_BackingField) == 0x10, "RogueMiracleInfo.m_AchivedMiracles_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
