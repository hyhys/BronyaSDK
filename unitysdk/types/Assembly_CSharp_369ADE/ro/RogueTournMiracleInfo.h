#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNMIRACLEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF416430)
#define RPG_CLIENT_ROGUETOURNMIRACLEINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF416790)
#define RPG_CLIENT_ROGUETOURNMIRACLEINFO_ADDMIRACLEITEM_OFFSET UNITYSDK_OFFSET(0xF421B80)
#define RPG_CLIENT_ROGUETOURNMIRACLEINFO_REMOVEMIRACLEITEM_OFFSET UNITYSDK_OFFSET(0xF421C40)
#define RPG_CLIENT_ROGUETOURNMIRACLEINFO_REFRESHMIRACLEITEM_OFFSET UNITYSDK_OFFSET(0xF421CD0)
#define RPG_CLIENT_ROGUETOURNMIRACLEINFO_REPLACEMIRACLEITEM_OFFSET UNITYSDK_OFFSET(0xF421D90)
#define RPG_CLIENT_ROGUETOURNMIRACLEINFO_GETMIRACLEDATABYMIRACLEID_OFFSET UNITYSDK_OFFSET(0xF421E60)
#define RPG_CLIENT_ROGUETOURNMIRACLEINFO_ISMIRACLEACHIEVED_OFFSET UNITYSDK_OFFSET(0xF421EF0)
#define RPG_CLIENT_ROGUETOURNMIRACLEINFO_SYNCFULL_OFFSET UNITYSDK_OFFSET(0xF417710)
#define RPG_CLIENT_ROGUETOURNMIRACLEINFO_GET_ACHIVEDMIRACLES_OFFSET UNITYSDK_OFFSET(0xF421F80)
#define RPG_CLIENT_ROGUETOURNMIRACLEINFO_RPG_CLIENT_IROGUEMIRACLEINFO_GET_ACHIVEDMIRACLES_OFFSET UNITYSDK_OFFSET(0xF422060)

namespace RPG::Client {
namespace offsets {
struct RogueTournMiracleInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70830u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BlackboardProxyFactory = 0x10u;
    static constexpr ::std::size_t kField_m_Miracles = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF416430u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF416790u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_AddMiracleItem = 0xF421B80u;
    static constexpr int kSlot_AddMiracleItem = 5;
    static constexpr ::std::uintptr_t kRva_RemoveMiracleItem = 0xF421C40u;
    static constexpr int kSlot_RemoveMiracleItem = 6;
    static constexpr ::std::uintptr_t kRva_RefreshMiracleItem = 0xF421CD0u;
    static constexpr int kSlot_RefreshMiracleItem = 7;
    static constexpr ::std::uintptr_t kRva_ReplaceMiracleItem = 0xF421D90u;
    static constexpr int kSlot_ReplaceMiracleItem = 8;
    static constexpr ::std::uintptr_t kRva_GetMiracleDataByMiracleID = 0xF421E60u;
    static constexpr int kSlot_GetMiracleDataByMiracleID = 9;
    static constexpr ::std::uintptr_t kRva_IsMiracleAchieved = 0xF421EF0u;
    static constexpr int kSlot_IsMiracleAchieved = 10;
    static constexpr ::std::uintptr_t kRva_SyncFull = 0xF417710u;
    static constexpr ::std::uintptr_t kRva_get_AchivedMiracles = 0xF421F80u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IRogueMiracleInfo_get_AchivedMiracles = 0xF422060u;
    static constexpr int kSlot_RPG_Client_IRogueMiracleInfo_get_AchivedMiracles = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournMiracleInfo_TypeDefinitionIndex = 70830u;
#pragma pack(push, 1)
class RogueTournMiracleInfo : public ::Il2CppObject {
public:
    ::BGCFHJFJGBI* m_BlackboardProxyFactory; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTournGameMiracleData*>* m_Miracles; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BGCFHJFJGBI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF416430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BGCFHJFJGBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGCFHJFJGBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF416790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AddMiracleItem = ::System::Void (*)(void*, ::KOFMGCNIMIN*, const ::MethodInfo*);
    struct Hook_AddMiracleItem { static constexpr ::std::uintptr_t rva = 0xF421B80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AddMiracleItem"; using Fn = Fn_AddMiracleItem; };
    ::System::Void AddMiracleItem(::KOFMGCNIMIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEINFO_ADDMIRACLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOFMGCNIMIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEINFO_ADDMIRACLEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddMiracleItem(::KOFMGCNIMIN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_RemoveMiracleItem = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveMiracleItem { static constexpr ::std::uintptr_t rva = 0xF421C40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "RemoveMiracleItem"; using Fn = Fn_RemoveMiracleItem; };
    ::System::Boolean RemoveMiracleItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEINFO_REMOVEMIRACLEITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEINFO_REMOVEMIRACLEITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RemoveMiracleItem(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_RefreshMiracleItem = ::System::Void (*)(void*, ::KOFMGCNIMIN*, const ::MethodInfo*);
    struct Hook_RefreshMiracleItem { static constexpr ::std::uintptr_t rva = 0xF421CD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RefreshMiracleItem"; using Fn = Fn_RefreshMiracleItem; };
    ::System::Void RefreshMiracleItem(::KOFMGCNIMIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEINFO_REFRESHMIRACLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOFMGCNIMIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEINFO_REFRESHMIRACLEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshMiracleItem(::KOFMGCNIMIN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ReplaceMiracleItem = ::System::Void (*)(void*, ::System::UInt32, ::KOFMGCNIMIN*, const ::MethodInfo*);
    struct Hook_ReplaceMiracleItem { static constexpr ::std::uintptr_t rva = 0xF421D90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ReplaceMiracleItem"; using Fn = Fn_ReplaceMiracleItem; };
    ::System::Void ReplaceMiracleItem(::System::UInt32 a1, ::KOFMGCNIMIN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEINFO_REPLACEMIRACLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::KOFMGCNIMIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEINFO_REPLACEMIRACLEITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ReplaceMiracleItem(::System::UInt32 a1, ::KOFMGCNIMIN* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_GetMiracleDataByMiracleID = ::RPG::Client::IRogueMiracleInGame* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMiracleDataByMiracleID { static constexpr ::std::uintptr_t rva = 0xF421E60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetMiracleDataByMiracleID"; using Fn = Fn_GetMiracleDataByMiracleID; };
    ::RPG::Client::IRogueMiracleInGame* GetMiracleDataByMiracleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEINFO_GETMIRACLEDATABYMIRACLEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracleInGame* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEINFO_GETMIRACLEDATABYMIRACLEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::IRogueMiracleInGame* CallVirtual_GetMiracleDataByMiracleID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueMiracleInGame*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_IsMiracleAchieved = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMiracleAchieved { static constexpr ::std::uintptr_t rva = 0xF421EF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsMiracleAchieved"; using Fn = Fn_IsMiracleAchieved; };
    ::System::Boolean IsMiracleAchieved(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEINFO_ISMIRACLEACHIEVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEINFO_ISMIRACLEACHIEVED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsMiracleAchieved(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_SyncFull = ::System::Void (*)(void*, ::NHLBNBBDHMI*, const ::MethodInfo*);
    struct Hook_SyncFull { static constexpr ::std::uintptr_t rva = 0xF417710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFull"; using Fn = Fn_SyncFull; };
    ::System::Void SyncFull(::NHLBNBBDHMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEINFO_SYNCFULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHLBNBBDHMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEINFO_SYNCFULL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AchivedMiracles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AchivedMiracles { static constexpr ::std::uintptr_t rva = 0xF421F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AchivedMiracles"; using Fn = Fn_get_AchivedMiracles; };
    ::Il2CppObject* get_AchivedMiracles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEINFO_GET_ACHIVEDMIRACLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEINFO_GET_ACHIVEDMIRACLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RPG_Client_IRogueMiracleInfo_get_AchivedMiracles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IRogueMiracleInfo_get_AchivedMiracles { static constexpr ::std::uintptr_t rva = 0xF422060u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RPG.Client.IRogueMiracleInfo.get_AchivedMiracles"; using Fn = Fn_RPG_Client_IRogueMiracleInfo_get_AchivedMiracles; };
    ::Il2CppObject* RPG_Client_IRogueMiracleInfo_get_AchivedMiracles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEINFO_RPG_CLIENT_IROGUEMIRACLEINFO_GET_ACHIVEDMIRACLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEINFO_RPG_CLIENT_IROGUEMIRACLEINFO_GET_ACHIVEDMIRACLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_RPG_Client_IRogueMiracleInfo_get_AchivedMiracles() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournMiracleInfo) == 0x20, "RogueTournMiracleInfo size mismatch");
static_assert(offsetof(RogueTournMiracleInfo, m_BlackboardProxyFactory) == 0x10, "RogueTournMiracleInfo.m_BlackboardProxyFactory offset mismatch");
static_assert(offsetof(RogueTournMiracleInfo, m_Miracles) == 0x18, "RogueTournMiracleInfo.m_Miracles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
