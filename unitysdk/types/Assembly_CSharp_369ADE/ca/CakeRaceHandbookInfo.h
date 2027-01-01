#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEHANDBOOKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDBB8C40)
#define RPG_CLIENT_CAKERACEHANDBOOKINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xDBB8C50)
#define RPG_CLIENT_CAKERACEHANDBOOKINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xDBB8C90)
#define RPG_CLIENT_CAKERACEHANDBOOKINFO_SENDGETHANDBOOKPROMISE_OFFSET UNITYSDK_OFFSET(0xDB92E80)
#define RPG_CLIENT_CAKERACEHANDBOOKINFO_HANDLERECONNECT_OFFSET UNITYSDK_OFFSET(0xDBB9110)
#define RPG_CLIENT_CAKERACEHANDBOOKINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDBB9160)
#define RPG_CLIENT_CAKERACEHANDBOOKINFO_ISCATSEEN_OFFSET UNITYSDK_OFFSET(0xDBB91F0)
#define RPG_CLIENT_CAKERACEHANDBOOKINFO_GETALLUNSEENUNLOCKEDCATIDS_OFFSET UNITYSDK_OFFSET(0xDBB92F0)
#define RPG_CLIENT_CAKERACEHANDBOOKINFO_SETCATSEEN_OFFSET UNITYSDK_OFFSET(0xDBB95A0)
#define RPG_CLIENT_CAKERACEHANDBOOKINFO_SETALLUNLOCKEDCATSEEN_OFFSET UNITYSDK_OFFSET(0xDBB9700)
#define RPG_CLIENT_CAKERACEHANDBOOKINFO_GENERATECATLIST_OFFSET UNITYSDK_OFFSET(0xDBB9960)
#define RPG_CLIENT_CAKERACEHANDBOOKINFO_SYNCLIST_OFFSET UNITYSDK_OFFSET(0xDBB8D10)
#define RPG_CLIENT_CAKERACEHANDBOOKINFO_GET_CATITEMLIST_OFFSET UNITYSDK_OFFSET(0xDBB9C60)

namespace RPG::Client {
namespace offsets {
struct CakeRaceHandbookInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65666u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SyncPromise = 0x10u;
    static constexpr ::std::size_t kField_m_CatItemList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBB8C40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBB8C50u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDBB8C90u;
    static constexpr ::std::uintptr_t kRva_SendGetHandbookPromise = 0xDB92E80u;
    static constexpr ::std::uintptr_t kRva_HandleReconnect = 0xDBB9110u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDBB9160u;
    static constexpr ::std::uintptr_t kRva_IsCatSeen = 0xDBB91F0u;
    static constexpr ::std::uintptr_t kRva_GetAllUnseenUnlockedCatIDs = 0xDBB92F0u;
    static constexpr ::std::uintptr_t kRva_SetCatSeen = 0xDBB95A0u;
    static constexpr ::std::uintptr_t kRva_SetAllUnlockedCatSeen = 0xDBB9700u;
    static constexpr ::std::uintptr_t kRva_m_GenerateCatList = 0xDBB9960u;
    static constexpr ::std::uintptr_t kRva_m_SyncList = 0xDBB8D10u;
    static constexpr ::std::uintptr_t kRva_get_CatItemList = 0xDBB9C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceHandbookInfo_TypeDefinitionIndex = 65666u;
#pragma pack(push, 1)
class CakeRaceHandbookInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::CakeRaceHandbookInfo__u_u_c;
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::CakeRaceHandbookInfo__u_u_c_u_DisplayClass11_0;
    ::RPG::Client::Promises::Promise* m_SyncPromise; // 0x10
    ::Il2CppList<::RPG::Client::CakeRaceHandbookCatItem*>* m_CatItemList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBB8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceHandbookInfo* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBB8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceHandbookInfo* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceHandbookInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKINFO_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::MPNKBNOCCLD*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDBB8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::MPNKBNOCCLD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPNKBNOCCLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendGetHandbookPromise = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetHandbookPromise { static constexpr ::std::uintptr_t rva = 0xDB92E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetHandbookPromise"; using Fn = Fn_SendGetHandbookPromise; };
    ::RPG::Client::Promises::IPromise* SendGetHandbookPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKINFO_SENDGETHANDBOOKPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKINFO_SENDGETHANDBOOKPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleReconnect { static constexpr ::std::uintptr_t rva = 0xDBB9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleReconnect"; using Fn = Fn_HandleReconnect; };
    ::System::Void HandleReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKINFO_HANDLERECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKINFO_HANDLERECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDBB9160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCatSeen = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCatSeen { static constexpr ::std::uintptr_t rva = 0xDBB91F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCatSeen"; using Fn = Fn_IsCatSeen; };
    ::System::Boolean IsCatSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKINFO_ISCATSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKINFO_ISCATSEEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllUnseenUnlockedCatIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllUnseenUnlockedCatIDs { static constexpr ::std::uintptr_t rva = 0xDBB92F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllUnseenUnlockedCatIDs"; using Fn = Fn_GetAllUnseenUnlockedCatIDs; };
    ::Il2CppList<::System::UInt32>* GetAllUnseenUnlockedCatIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKINFO_GETALLUNSEENUNLOCKEDCATIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKINFO_GETALLUNSEENUNLOCKEDCATIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCatSeen = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCatSeen { static constexpr ::std::uintptr_t rva = 0xDBB95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCatSeen"; using Fn = Fn_SetCatSeen; };
    ::System::Void SetCatSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKINFO_SETCATSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKINFO_SETCATSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAllUnlockedCatSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAllUnlockedCatSeen { static constexpr ::std::uintptr_t rva = 0xDBB9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllUnlockedCatSeen"; using Fn = Fn_SetAllUnlockedCatSeen; };
    ::System::Void SetAllUnlockedCatSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKINFO_SETALLUNLOCKEDCATSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKINFO_SETALLUNLOCKEDCATSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateCatList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateCatList { static constexpr ::std::uintptr_t rva = 0xDBB9960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateCatList"; using Fn = Fn_m_GenerateCatList; };
    ::System::Void m_GenerateCatList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKINFO_GENERATECATLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKINFO_GENERATECATLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncList { static constexpr ::std::uintptr_t rva = 0xDBB8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncList"; using Fn = Fn_m_SyncList; };
    ::System::Void m_SyncList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKINFO_SYNCLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKINFO_SYNCLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CatItemList = ::Il2CppList<::RPG::Client::CakeRaceHandbookCatItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatItemList { static constexpr ::std::uintptr_t rva = 0xDBB9C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatItemList"; using Fn = Fn_get_CatItemList; };
    ::Il2CppList<::RPG::Client::CakeRaceHandbookCatItem*>* get_CatItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKINFO_GET_CATITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CakeRaceHandbookCatItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKINFO_GET_CATITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceHandbookInfo) == 0x20, "CakeRaceHandbookInfo size mismatch");
static_assert(offsetof(CakeRaceHandbookInfo, m_SyncPromise) == 0x10, "CakeRaceHandbookInfo.m_SyncPromise offset mismatch");
static_assert(offsetof(CakeRaceHandbookInfo, m_CatItemList) == 0x18, "CakeRaceHandbookInfo.m_CatItemList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
