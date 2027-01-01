#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/PrefGroup.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define RPG_CLIENT_APPPREFS_CTOR_OFFSET UNITYSDK_OFFSET(0xD8DA5E0)
#define RPG_CLIENT_APPPREFS_GET_LASTSERVERNAME_OFFSET UNITYSDK_OFFSET(0xD8DA660)
#define RPG_CLIENT_APPPREFS_SET_LASTSERVERNAME_OFFSET UNITYSDK_OFFSET(0xD8DA730)
#define RPG_CLIENT_APPPREFS_GET_LASTUSERID_OFFSET UNITYSDK_OFFSET(0xD8DA7F0)
#define RPG_CLIENT_APPPREFS_SET_LASTUSERID_OFFSET UNITYSDK_OFFSET(0xD8DA850)
#define RPG_CLIENT_APPPREFS_GET_LASTSERVERS_OFFSET UNITYSDK_OFFSET(0xD8DA8C0)
#define RPG_CLIENT_APPPREFS_GET_LASTDEVACCOUNTUID_OFFSET UNITYSDK_OFFSET(0xD8DA920)
#define RPG_CLIENT_APPPREFS_SET_LASTDEVACCOUNTUID_OFFSET UNITYSDK_OFFSET(0xD8DA9F0)
#define RPG_CLIENT_APPPREFS_GET_LASTDEVUID_OFFSET UNITYSDK_OFFSET(0xD8DAAB0)
#define RPG_CLIENT_APPPREFS_SET_LASTDEVUID_OFFSET UNITYSDK_OFFSET(0xD8DAB10)
#define RPG_CLIENT_APPPREFS_GET_DEVFORCEDOWNLOADALLTXTLANG_OFFSET UNITYSDK_OFFSET(0xD8DAB80)
#define RPG_CLIENT_APPPREFS_SET_DEVFORCEDOWNLOADALLTXTLANG_OFFSET UNITYSDK_OFFSET(0xD8DABE0)
#define RPG_CLIENT_APPPREFS_GET_LASTCRASHREPORTTIME_OFFSET UNITYSDK_OFFSET(0xD8DAC50)
#define RPG_CLIENT_APPPREFS_SET_LASTCRASHREPORTTIME_OFFSET UNITYSDK_OFFSET(0xD8DACB0)
#define RPG_CLIENT_APPPREFS_GET_DEBUGLASTLANGINDEX_OFFSET UNITYSDK_OFFSET(0xD8DAD20)
#define RPG_CLIENT_APPPREFS_SET_DEBUGLASTLANGINDEX_OFFSET UNITYSDK_OFFSET(0xD8DAD80)
#define RPG_CLIENT_APPPREFS_UPDATERECENTSERVER_OFFSET UNITYSDK_OFFSET(0xD8DADF0)
#define RPG_CLIENT_APPPREFS_GET_NEEDDOWNLOADALLASSETS_OFFSET UNITYSDK_OFFSET(0xD8DB000)
#define RPG_CLIENT_APPPREFS_SET_NEEDDOWNLOADALLASSETS_OFFSET UNITYSDK_OFFSET(0xD8DB060)
#define RPG_CLIENT_APPPREFS_GET_RPGDEVICEID_OFFSET UNITYSDK_OFFSET(0xD8DB0D0)
#define RPG_CLIENT_APPPREFS_SET_RPGDEVICEID_OFFSET UNITYSDK_OFFSET(0xD8DB1A0)
#define RPG_CLIENT_APPPREFS_GET_AUDIOBLACKLIST_OFFSET UNITYSDK_OFFSET(0xD8DB260)
#define RPG_CLIENT_APPPREFS_GET_VIDEOBLACKLIST_OFFSET UNITYSDK_OFFSET(0xD8DB2C0)
#define RPG_CLIENT_APPPREFS_GET_PERMANENTTASKLIST_OFFSET UNITYSDK_OFFSET(0xD8DB320)
#define RPG_CLIENT_APPPREFS_GET_TEMPTASKLIST_OFFSET UNITYSDK_OFFSET(0xD8DB390)
#define RPG_CLIENT_APPPREFS_GET_PERMANENTWHITELIST_OFFSET UNITYSDK_OFFSET(0xD8DB3E0)
#define RPG_CLIENT_APPPREFS_GET_FORCEUPDATEAUDIO_OFFSET UNITYSDK_OFFSET(0xD8DB430)
#define RPG_CLIENT_APPPREFS_SET_FORCEUPDATEAUDIO_OFFSET UNITYSDK_OFFSET(0xD8DB490)
#define RPG_CLIENT_APPPREFS_GET_FORCEUPDATEVIDEO_OFFSET UNITYSDK_OFFSET(0xD8DB500)
#define RPG_CLIENT_APPPREFS_SET_FORCEUPDATEVIDEO_OFFSET UNITYSDK_OFFSET(0xD8DB560)

namespace RPG::Client {
namespace offsets {
struct AppPrefs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61764u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8DA5E0u;
    static constexpr ::std::uintptr_t kRva_get_LastServerName = 0xD8DA660u;
    static constexpr ::std::uintptr_t kRva_set_LastServerName = 0xD8DA730u;
    static constexpr ::std::uintptr_t kRva_get_LastUserID = 0xD8DA7F0u;
    static constexpr ::std::uintptr_t kRva_set_LastUserID = 0xD8DA850u;
    static constexpr ::std::uintptr_t kRva_get_LastServers = 0xD8DA8C0u;
    static constexpr ::std::uintptr_t kRva_get_LastDevAccountUID = 0xD8DA920u;
    static constexpr ::std::uintptr_t kRva_set_LastDevAccountUID = 0xD8DA9F0u;
    static constexpr ::std::uintptr_t kRva_get_LastDevUID = 0xD8DAAB0u;
    static constexpr ::std::uintptr_t kRva_set_LastDevUID = 0xD8DAB10u;
    static constexpr ::std::uintptr_t kRva_get_DevForceDownloadAllTxtLang = 0xD8DAB80u;
    static constexpr ::std::uintptr_t kRva_set_DevForceDownloadAllTxtLang = 0xD8DABE0u;
    static constexpr ::std::uintptr_t kRva_get_LastCrashReportTime = 0xD8DAC50u;
    static constexpr ::std::uintptr_t kRva_set_LastCrashReportTime = 0xD8DACB0u;
    static constexpr ::std::uintptr_t kRva_get_DebugLastLangIndex = 0xD8DAD20u;
    static constexpr ::std::uintptr_t kRva_set_DebugLastLangIndex = 0xD8DAD80u;
    static constexpr ::std::uintptr_t kRva_UpdateRecentServer = 0xD8DADF0u;
    static constexpr ::std::uintptr_t kRva_get_NeedDownloadAllAssets = 0xD8DB000u;
    static constexpr ::std::uintptr_t kRva_set_NeedDownloadAllAssets = 0xD8DB060u;
    static constexpr ::std::uintptr_t kRva_get_RPGDeviceID = 0xD8DB0D0u;
    static constexpr ::std::uintptr_t kRva_set_RPGDeviceID = 0xD8DB1A0u;
    static constexpr ::std::uintptr_t kRva_get_AudioBlacklist = 0xD8DB260u;
    static constexpr ::std::uintptr_t kRva_get_VideoBlacklist = 0xD8DB2C0u;
    static constexpr ::std::uintptr_t kRva_get_PermanentTaskList = 0xD8DB320u;
    static constexpr ::std::uintptr_t kRva_get_TempTaskList = 0xD8DB390u;
    static constexpr ::std::uintptr_t kRva_get_PermanentWhiteList = 0xD8DB3E0u;
    static constexpr ::std::uintptr_t kRva_get_ForceUpdateAudio = 0xD8DB430u;
    static constexpr ::std::uintptr_t kRva_set_ForceUpdateAudio = 0xD8DB490u;
    static constexpr ::std::uintptr_t kRva_get_ForceUpdateVideo = 0xD8DB500u;
    static constexpr ::std::uintptr_t kRva_set_ForceUpdateVideo = 0xD8DB560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AppPrefs_TypeDefinitionIndex = 61764u;
#pragma pack(push, 1)
class AppPrefs : public ::RPG::Client::PrefGroup {
public:
    using u_u_c_u_DisplayClass24_0 = ::RPG::Client::AppPrefs__u_u_c_u_DisplayClass24_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8DA5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastServerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastServerName { static constexpr ::std::uintptr_t rva = 0xD8DA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastServerName"; using Fn = Fn_get_LastServerName; };
    ::System::String* get_LastServerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_GET_LASTSERVERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_GET_LASTSERVERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastServerName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LastServerName { static constexpr ::std::uintptr_t rva = 0xD8DA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastServerName"; using Fn = Fn_set_LastServerName; };
    ::System::Void set_LastServerName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_SET_LASTSERVERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_SET_LASTSERVERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastUserID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastUserID { static constexpr ::std::uintptr_t rva = 0xD8DA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastUserID"; using Fn = Fn_get_LastUserID; };
    ::System::UInt32 get_LastUserID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_GET_LASTUSERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_GET_LASTUSERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastUserID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastUserID { static constexpr ::std::uintptr_t rva = 0xD8DA850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastUserID"; using Fn = Fn_set_LastUserID; };
    ::System::Void set_LastUserID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_SET_LASTUSERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_SET_LASTUSERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastServers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastServers { static constexpr ::std::uintptr_t rva = 0xD8DA8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastServers"; using Fn = Fn_get_LastServers; };
    ::Il2CppObject* get_LastServers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_GET_LASTSERVERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_GET_LASTSERVERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastDevAccountUID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastDevAccountUID { static constexpr ::std::uintptr_t rva = 0xD8DA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastDevAccountUID"; using Fn = Fn_get_LastDevAccountUID; };
    ::System::String* get_LastDevAccountUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_GET_LASTDEVACCOUNTUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_GET_LASTDEVACCOUNTUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastDevAccountUID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LastDevAccountUID { static constexpr ::std::uintptr_t rva = 0xD8DA9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastDevAccountUID"; using Fn = Fn_set_LastDevAccountUID; };
    ::System::Void set_LastDevAccountUID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_SET_LASTDEVACCOUNTUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_SET_LASTDEVACCOUNTUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastDevUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastDevUID { static constexpr ::std::uintptr_t rva = 0xD8DAAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastDevUID"; using Fn = Fn_get_LastDevUID; };
    ::System::UInt32 get_LastDevUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_GET_LASTDEVUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_GET_LASTDEVUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastDevUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastDevUID { static constexpr ::std::uintptr_t rva = 0xD8DAB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastDevUID"; using Fn = Fn_set_LastDevUID; };
    ::System::Void set_LastDevUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_SET_LASTDEVUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_SET_LASTDEVUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DevForceDownloadAllTxtLang = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DevForceDownloadAllTxtLang { static constexpr ::std::uintptr_t rva = 0xD8DAB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DevForceDownloadAllTxtLang"; using Fn = Fn_get_DevForceDownloadAllTxtLang; };
    ::System::Boolean get_DevForceDownloadAllTxtLang(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_GET_DEVFORCEDOWNLOADALLTXTLANG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_GET_DEVFORCEDOWNLOADALLTXTLANG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DevForceDownloadAllTxtLang = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DevForceDownloadAllTxtLang { static constexpr ::std::uintptr_t rva = 0xD8DABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DevForceDownloadAllTxtLang"; using Fn = Fn_set_DevForceDownloadAllTxtLang; };
    ::System::Void set_DevForceDownloadAllTxtLang(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_SET_DEVFORCEDOWNLOADALLTXTLANG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_SET_DEVFORCEDOWNLOADALLTXTLANG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastCrashReportTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastCrashReportTime { static constexpr ::std::uintptr_t rva = 0xD8DAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastCrashReportTime"; using Fn = Fn_get_LastCrashReportTime; };
    ::System::DateTime get_LastCrashReportTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_GET_LASTCRASHREPORTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_GET_LASTCRASHREPORTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastCrashReportTime = ::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_set_LastCrashReportTime { static constexpr ::std::uintptr_t rva = 0xD8DACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastCrashReportTime"; using Fn = Fn_set_LastCrashReportTime; };
    ::System::Void set_LastCrashReportTime(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_SET_LASTCRASHREPORTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_SET_LASTCRASHREPORTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DebugLastLangIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DebugLastLangIndex { static constexpr ::std::uintptr_t rva = 0xD8DAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DebugLastLangIndex"; using Fn = Fn_get_DebugLastLangIndex; };
    ::System::UInt32 get_DebugLastLangIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_GET_DEBUGLASTLANGINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_GET_DEBUGLASTLANGINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DebugLastLangIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DebugLastLangIndex { static constexpr ::std::uintptr_t rva = 0xD8DAD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DebugLastLangIndex"; using Fn = Fn_set_DebugLastLangIndex; };
    ::System::Void set_DebugLastLangIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_SET_DEBUGLASTLANGINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_SET_DEBUGLASTLANGINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRecentServer = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdateRecentServer { static constexpr ::std::uintptr_t rva = 0xD8DADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRecentServer"; using Fn = Fn_UpdateRecentServer; };
    ::System::Void UpdateRecentServer(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_UPDATERECENTSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_UPDATERECENTSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedDownloadAllAssets = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedDownloadAllAssets { static constexpr ::std::uintptr_t rva = 0xD8DB000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedDownloadAllAssets"; using Fn = Fn_get_NeedDownloadAllAssets; };
    ::System::Boolean get_NeedDownloadAllAssets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_GET_NEEDDOWNLOADALLASSETS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_GET_NEEDDOWNLOADALLASSETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedDownloadAllAssets = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedDownloadAllAssets { static constexpr ::std::uintptr_t rva = 0xD8DB060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedDownloadAllAssets"; using Fn = Fn_set_NeedDownloadAllAssets; };
    ::System::Void set_NeedDownloadAllAssets(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_SET_NEEDDOWNLOADALLASSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_SET_NEEDDOWNLOADALLASSETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RPGDeviceID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RPGDeviceID { static constexpr ::std::uintptr_t rva = 0xD8DB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RPGDeviceID"; using Fn = Fn_get_RPGDeviceID; };
    ::System::String* get_RPGDeviceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_GET_RPGDEVICEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_GET_RPGDEVICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RPGDeviceID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RPGDeviceID { static constexpr ::std::uintptr_t rva = 0xD8DB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RPGDeviceID"; using Fn = Fn_set_RPGDeviceID; };
    ::System::Void set_RPGDeviceID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_SET_RPGDEVICEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_SET_RPGDEVICEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AudioBlacklist = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioBlacklist { static constexpr ::std::uintptr_t rva = 0xD8DB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioBlacklist"; using Fn = Fn_get_AudioBlacklist; };
    ::Il2CppObject* get_AudioBlacklist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_GET_AUDIOBLACKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_GET_AUDIOBLACKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VideoBlacklist = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VideoBlacklist { static constexpr ::std::uintptr_t rva = 0xD8DB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VideoBlacklist"; using Fn = Fn_get_VideoBlacklist; };
    ::Il2CppObject* get_VideoBlacklist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_GET_VIDEOBLACKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_GET_VIDEOBLACKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PermanentTaskList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PermanentTaskList { static constexpr ::std::uintptr_t rva = 0xD8DB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PermanentTaskList"; using Fn = Fn_get_PermanentTaskList; };
    ::Il2CppObject* get_PermanentTaskList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_GET_PERMANENTTASKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_GET_PERMANENTTASKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TempTaskList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TempTaskList { static constexpr ::std::uintptr_t rva = 0xD8DB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TempTaskList"; using Fn = Fn_get_TempTaskList; };
    ::Il2CppObject* get_TempTaskList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_GET_TEMPTASKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_GET_TEMPTASKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PermanentWhiteList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PermanentWhiteList { static constexpr ::std::uintptr_t rva = 0xD8DB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PermanentWhiteList"; using Fn = Fn_get_PermanentWhiteList; };
    ::Il2CppObject* get_PermanentWhiteList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_GET_PERMANENTWHITELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_GET_PERMANENTWHITELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForceUpdateAudio = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceUpdateAudio { static constexpr ::std::uintptr_t rva = 0xD8DB430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceUpdateAudio"; using Fn = Fn_get_ForceUpdateAudio; };
    ::System::Boolean get_ForceUpdateAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_GET_FORCEUPDATEAUDIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_GET_FORCEUPDATEAUDIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForceUpdateAudio = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ForceUpdateAudio { static constexpr ::std::uintptr_t rva = 0xD8DB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForceUpdateAudio"; using Fn = Fn_set_ForceUpdateAudio; };
    ::System::Void set_ForceUpdateAudio(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_SET_FORCEUPDATEAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_SET_FORCEUPDATEAUDIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForceUpdateVideo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceUpdateVideo { static constexpr ::std::uintptr_t rva = 0xD8DB500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceUpdateVideo"; using Fn = Fn_get_ForceUpdateVideo; };
    ::System::Boolean get_ForceUpdateVideo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_GET_FORCEUPDATEVIDEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_GET_FORCEUPDATEVIDEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForceUpdateVideo = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ForceUpdateVideo { static constexpr ::std::uintptr_t rva = 0xD8DB560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForceUpdateVideo"; using Fn = Fn_set_ForceUpdateVideo; };
    ::System::Void set_ForceUpdateVideo(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_SET_FORCEUPDATEVIDEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_SET_FORCEUPDATEVIDEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AppPrefs) == 0x20, "AppPrefs size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
