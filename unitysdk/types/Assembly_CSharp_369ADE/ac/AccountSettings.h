#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/PrefGroup.h"

#define RPG_CLIENT_ACCOUNTSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xD551480)
#define RPG_CLIENT_ACCOUNTSETTINGS_GET_ISPLAYWITHPSNONLY_OFFSET UNITYSDK_OFFSET(0xD551500)
#define RPG_CLIENT_ACCOUNTSETTINGS_SET_ISPLAYWITHPSNONLY_OFFSET UNITYSDK_OFFSET(0xD551580)
#define RPG_CLIENT_ACCOUNTSETTINGS_GET_AUTOCLEARMISSIONRES_OFFSET UNITYSDK_OFFSET(0xD551620)
#define RPG_CLIENT_ACCOUNTSETTINGS_SET_AUTOCLEARMISSIONRES_OFFSET UNITYSDK_OFFSET(0xD5516A0)
#define RPG_CLIENT_ACCOUNTSETTINGS_GET_CLEARMISSIONRESSHOWN_OFFSET UNITYSDK_OFFSET(0xD551740)
#define RPG_CLIENT_ACCOUNTSETTINGS_SET_CLEARMISSIONRESSHOWN_OFFSET UNITYSDK_OFFSET(0xD5517C0)

namespace RPG::Client {
namespace offsets {
struct AccountSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61776u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD551480u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayWithPsnOnly = 0xD551500u;
    static constexpr ::std::uintptr_t kRva_set_IsPlayWithPsnOnly = 0xD551580u;
    static constexpr ::std::uintptr_t kRva_get_AutoClearMissionRes = 0xD551620u;
    static constexpr ::std::uintptr_t kRva_set_AutoClearMissionRes = 0xD5516A0u;
    static constexpr ::std::uintptr_t kRva_get_ClearMissionResShown = 0xD551740u;
    static constexpr ::std::uintptr_t kRva_set_ClearMissionResShown = 0xD5517C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountSettings_TypeDefinitionIndex = 61776u;
#pragma pack(push, 1)
class AccountSettings : public ::RPG::Client::PrefGroup {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD551480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACCOUNTSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACCOUNTSETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlayWithPsnOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayWithPsnOnly { static constexpr ::std::uintptr_t rva = 0xD551500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayWithPsnOnly"; using Fn = Fn_get_IsPlayWithPsnOnly; };
    ::System::Boolean get_IsPlayWithPsnOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACCOUNTSETTINGS_GET_ISPLAYWITHPSNONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACCOUNTSETTINGS_GET_ISPLAYWITHPSNONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPlayWithPsnOnly = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPlayWithPsnOnly { static constexpr ::std::uintptr_t rva = 0xD551580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPlayWithPsnOnly"; using Fn = Fn_set_IsPlayWithPsnOnly; };
    ::System::Void set_IsPlayWithPsnOnly(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACCOUNTSETTINGS_SET_ISPLAYWITHPSNONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACCOUNTSETTINGS_SET_ISPLAYWITHPSNONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AutoClearMissionRes = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoClearMissionRes { static constexpr ::std::uintptr_t rva = 0xD551620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoClearMissionRes"; using Fn = Fn_get_AutoClearMissionRes; };
    ::System::Boolean get_AutoClearMissionRes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACCOUNTSETTINGS_GET_AUTOCLEARMISSIONRES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACCOUNTSETTINGS_GET_AUTOCLEARMISSIONRES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoClearMissionRes = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AutoClearMissionRes { static constexpr ::std::uintptr_t rva = 0xD5516A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoClearMissionRes"; using Fn = Fn_set_AutoClearMissionRes; };
    ::System::Void set_AutoClearMissionRes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACCOUNTSETTINGS_SET_AUTOCLEARMISSIONRES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACCOUNTSETTINGS_SET_AUTOCLEARMISSIONRES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ClearMissionResShown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClearMissionResShown { static constexpr ::std::uintptr_t rva = 0xD551740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClearMissionResShown"; using Fn = Fn_get_ClearMissionResShown; };
    ::System::Boolean get_ClearMissionResShown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACCOUNTSETTINGS_GET_CLEARMISSIONRESSHOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACCOUNTSETTINGS_GET_CLEARMISSIONRESSHOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClearMissionResShown = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ClearMissionResShown { static constexpr ::std::uintptr_t rva = 0xD5517C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClearMissionResShown"; using Fn = Fn_set_ClearMissionResShown; };
    ::System::Void set_ClearMissionResShown(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACCOUNTSETTINGS_SET_CLEARMISSIONRESSHOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACCOUNTSETTINGS_SET_CLEARMISSIONRESSHOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountSettings) == 0x20, "AccountSettings size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
