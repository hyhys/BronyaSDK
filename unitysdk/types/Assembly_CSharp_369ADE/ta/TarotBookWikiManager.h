#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TAROTBOOKWIKIMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF65EF80)
#define RPG_CLIENT_TAROTBOOKWIKIMANAGER_GET_ISFIRSTTIME_OFFSET UNITYSDK_OFFSET(0xF665DE0)
#define RPG_CLIENT_TAROTBOOKWIKIMANAGER_GET_FIRSTTIMEJUMPTOID_OFFSET UNITYSDK_OFFSET(0xF665E40)
#define RPG_CLIENT_TAROTBOOKWIKIMANAGER_GET_WIKISCROLLTIME_OFFSET UNITYSDK_OFFSET(0xF665F50)
#define RPG_CLIENT_TAROTBOOKWIKIMANAGER_GETALLDATA_OFFSET UNITYSDK_OFFSET(0xF666070)
#define RPG_CLIENT_TAROTBOOKWIKIMANAGER_REFRESHDATA_OFFSET UNITYSDK_OFFSET(0xF65EFE0)
#define RPG_CLIENT_TAROTBOOKWIKIMANAGER_MARKHASSEEN_OFFSET UNITYSDK_OFFSET(0xF6662C0)
#define RPG_CLIENT_TAROTBOOKWIKIMANAGER_MARKALLDATASEEN_OFFSET UNITYSDK_OFFSET(0xF666350)

namespace RPG::Client {
namespace offsets {
struct TarotBookWikiManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71228u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Data = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF65EF80u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstTime = 0xF665DE0u;
    static constexpr ::std::uintptr_t kRva_get_FirstTimeJumpToID = 0xF665E40u;
    static constexpr ::std::uintptr_t kRva_get_WikiScrollTime = 0xF665F50u;
    static constexpr ::std::uintptr_t kRva_GetAllData = 0xF666070u;
    static constexpr ::std::uintptr_t kRva_RefreshData = 0xF65EFE0u;
    static constexpr ::std::uintptr_t kRva_MarkHasSeen = 0xF6662C0u;
    static constexpr ::std::uintptr_t kRva_MarkAllDataSeen = 0xF666350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookWikiManager_TypeDefinitionIndex = 71228u;
#pragma pack(push, 1)
class TarotBookWikiManager : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::TarotWikiTimeLine*>* m_Data; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF65EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKWIKIMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKWIKIMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFirstTime = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstTime { static constexpr ::std::uintptr_t rva = 0xF665DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstTime"; using Fn = Fn_get_IsFirstTime; };
    ::System::Boolean get_IsFirstTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKWIKIMANAGER_GET_ISFIRSTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKWIKIMANAGER_GET_ISFIRSTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstTimeJumpToID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstTimeJumpToID { static constexpr ::std::uintptr_t rva = 0xF665E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstTimeJumpToID"; using Fn = Fn_get_FirstTimeJumpToID; };
    ::System::UInt32 get_FirstTimeJumpToID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKWIKIMANAGER_GET_FIRSTTIMEJUMPTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKWIKIMANAGER_GET_FIRSTTIMEJUMPTOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WikiScrollTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_WikiScrollTime { static constexpr ::std::uintptr_t rva = 0xF665F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WikiScrollTime"; using Fn = Fn_get_WikiScrollTime; };
    ::System::Single get_WikiScrollTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKWIKIMANAGER_GET_WIKISCROLLTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKWIKIMANAGER_GET_WIKISCROLLTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllData = ::Il2CppList<::RPG::Client::TarotWikiTimeLine*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllData { static constexpr ::std::uintptr_t rva = 0xF666070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllData"; using Fn = Fn_GetAllData; };
    ::Il2CppList<::RPG::Client::TarotWikiTimeLine*>* GetAllData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKWIKIMANAGER_GETALLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TarotWikiTimeLine*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKWIKIMANAGER_GETALLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshData { static constexpr ::std::uintptr_t rva = 0xF65EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshData"; using Fn = Fn_RefreshData; };
    ::System::Void RefreshData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKWIKIMANAGER_REFRESHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKWIKIMANAGER_REFRESHDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkHasSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkHasSeen { static constexpr ::std::uintptr_t rva = 0xF6662C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkHasSeen"; using Fn = Fn_MarkHasSeen; };
    ::System::Void MarkHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKWIKIMANAGER_MARKHASSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKWIKIMANAGER_MARKHASSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkAllDataSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkAllDataSeen { static constexpr ::std::uintptr_t rva = 0xF666350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkAllDataSeen"; using Fn = Fn_MarkAllDataSeen; };
    ::System::Void MarkAllDataSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKWIKIMANAGER_MARKALLDATASEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKWIKIMANAGER_MARKALLDATASEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookWikiManager) == 0x18, "TarotBookWikiManager size mismatch");
static_assert(offsetof(TarotBookWikiManager, m_Data) == 0x10, "TarotBookWikiManager.m_Data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
