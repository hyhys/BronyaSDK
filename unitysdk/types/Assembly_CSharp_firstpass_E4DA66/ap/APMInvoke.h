#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_APMINVOKE_CTOR_OFFSET UNITYSDK_OFFSET(0xB8E9820)
#define MIHOYO_SDK_APMINVOKE_CCTOR_OFFSET UNITYSDK_OFFSET(0xB8E9830)
#define MIHOYO_SDK_APMINVOKE_APM_CONFIG_OFFSET UNITYSDK_OFFSET(0xB8E9030)
#define MIHOYO_SDK_APMINVOKE_APM_START_OFFSET UNITYSDK_OFFSET(0xB8E9090)
#define MIHOYO_SDK_APMINVOKE_APM_GAMELOG_REPORT_OFFSET UNITYSDK_OFFSET(0xB8E90C0)
#define MIHOYO_SDK_APMINVOKE_APM_CRASH_DELETE_UNSENT_DUMP_OFFSET UNITYSDK_OFFSET(0xB8E90F0)
#define MIHOYO_SDK_APMINVOKE_APM_CRASH_ADD_CUSTOM_KEY_VALUE_OFFSET UNITYSDK_OFFSET(0xB8E9120)
#define MIHOYO_SDK_APMINVOKE_APM_SET_SERVER_ID_OFFSET UNITYSDK_OFFSET(0xB8E9150)
#define MIHOYO_SDK_APMINVOKE_APM_SET_AID_OFFSET UNITYSDK_OFFSET(0xB8E92D0)
#define MIHOYO_SDK_APMINVOKE_APM_SET_UID_OFFSET UNITYSDK_OFFSET(0xB8E93D0)
#define MIHOYO_SDK_APMINVOKE_APM_SET_USER_DEVICE_ID_OFFSET UNITYSDK_OFFSET(0xB8E94B0)
#define MIHOYO_SDK_APMINVOKE_APM_SET_CUSTOM_DATA_OFFSET UNITYSDK_OFFSET(0xB8E9590)
#define MIHOYO_SDK_APMINVOKE_APM_CRASH_REPORT_OFFSET UNITYSDK_OFFSET(0xB8E95C0)
#define MIHOYO_SDK_APMINVOKE_APM_BLOCK_REPORT_OFFSET UNITYSDK_OFFSET(0xB8E95F0)
#define MIHOYO_SDK_APMINVOKE_APM_SET_LRSAG_OFFSET UNITYSDK_OFFSET(0xB8E9620)
#define MIHOYO_SDK_APMINVOKE_APM_SET_FTC_SWITCH_OFFSET UNITYSDK_OFFSET(0xB8E9720)

namespace MiHoYo::SDK {
namespace offsets {
struct APMInvoke_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48352u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_work_path = 0x649D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8E9820u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB8E9830u;
    static constexpr ::std::uintptr_t kRva_apm_config = 0xB8E9030u;
    static constexpr ::std::uintptr_t kRva_apm_start = 0xB8E9090u;
    static constexpr ::std::uintptr_t kRva_apm_gamelog_report = 0xB8E90C0u;
    static constexpr ::std::uintptr_t kRva_apm_crash_delete_unsent_dump = 0xB8E90F0u;
    static constexpr ::std::uintptr_t kRva_apm_crash_add_custom_key_value = 0xB8E9120u;
    static constexpr ::std::uintptr_t kRva_apm_set_server_id = 0xB8E9150u;
    static constexpr ::std::uintptr_t kRva_apm_set_aid = 0xB8E92D0u;
    static constexpr ::std::uintptr_t kRva_apm_set_uid = 0xB8E93D0u;
    static constexpr ::std::uintptr_t kRva_apm_set_user_device_id = 0xB8E94B0u;
    static constexpr ::std::uintptr_t kRva_apm_set_custom_data = 0xB8E9590u;
    static constexpr ::std::uintptr_t kRva_apm_crash_report = 0xB8E95C0u;
    static constexpr ::std::uintptr_t kRva_apm_block_report = 0xB8E95F0u;
    static constexpr ::std::uintptr_t kRva_apm_set_lrsag = 0xB8E9620u;
    static constexpr ::std::uintptr_t kRva_apm_set_ftc_switch = 0xB8E9720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APMInvoke_TypeDefinitionIndex = 48352u;
#pragma pack(push, 1)
class APMInvoke : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_work_path() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(APMInvoke_TypeDefinitionIndex, 0x649D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8E9820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMINVOKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMINVOKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB8E9830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMINVOKE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMINVOKE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_apm_config = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_apm_config { static constexpr ::std::uintptr_t rva = 0xB8E9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "apm_config"; using Fn = Fn_apm_config; };
    static ::System::Void apm_config(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMINVOKE_APM_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMINVOKE_APM_CONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_apm_start = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_apm_start { static constexpr ::std::uintptr_t rva = 0xB8E9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "apm_start"; using Fn = Fn_apm_start; };
    static ::System::Void apm_start(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMINVOKE_APM_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMINVOKE_APM_START_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_apm_gamelog_report = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_apm_gamelog_report { static constexpr ::std::uintptr_t rva = 0xB8E90C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "apm_gamelog_report"; using Fn = Fn_apm_gamelog_report; };
    static ::System::Void apm_gamelog_report(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMINVOKE_APM_GAMELOG_REPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMINVOKE_APM_GAMELOG_REPORT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_apm_crash_delete_unsent_dump = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_apm_crash_delete_unsent_dump { static constexpr ::std::uintptr_t rva = 0xB8E90F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "apm_crash_delete_unsent_dump"; using Fn = Fn_apm_crash_delete_unsent_dump; };
    static ::System::Void apm_crash_delete_unsent_dump(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMINVOKE_APM_CRASH_DELETE_UNSENT_DUMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMINVOKE_APM_CRASH_DELETE_UNSENT_DUMP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_apm_crash_add_custom_key_value = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_apm_crash_add_custom_key_value { static constexpr ::std::uintptr_t rva = 0xB8E9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "apm_crash_add_custom_key_value"; using Fn = Fn_apm_crash_add_custom_key_value; };
    static ::System::Void apm_crash_add_custom_key_value(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMINVOKE_APM_CRASH_ADD_CUSTOM_KEY_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMINVOKE_APM_CRASH_ADD_CUSTOM_KEY_VALUE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_apm_set_server_id = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_apm_set_server_id { static constexpr ::std::uintptr_t rva = 0xB8E9150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "apm_set_server_id"; using Fn = Fn_apm_set_server_id; };
    static ::System::Void apm_set_server_id(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMINVOKE_APM_SET_SERVER_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMINVOKE_APM_SET_SERVER_ID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_apm_set_aid = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_apm_set_aid { static constexpr ::std::uintptr_t rva = 0xB8E92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "apm_set_aid"; using Fn = Fn_apm_set_aid; };
    static ::System::Void apm_set_aid(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMINVOKE_APM_SET_AID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMINVOKE_APM_SET_AID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_apm_set_uid = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_apm_set_uid { static constexpr ::std::uintptr_t rva = 0xB8E93D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "apm_set_uid"; using Fn = Fn_apm_set_uid; };
    static ::System::Void apm_set_uid(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMINVOKE_APM_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMINVOKE_APM_SET_UID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_apm_set_user_device_id = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_apm_set_user_device_id { static constexpr ::std::uintptr_t rva = 0xB8E94B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "apm_set_user_device_id"; using Fn = Fn_apm_set_user_device_id; };
    static ::System::Void apm_set_user_device_id(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMINVOKE_APM_SET_USER_DEVICE_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMINVOKE_APM_SET_USER_DEVICE_ID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_apm_set_custom_data = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_apm_set_custom_data { static constexpr ::std::uintptr_t rva = 0xB8E9590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "apm_set_custom_data"; using Fn = Fn_apm_set_custom_data; };
    static ::System::Void apm_set_custom_data(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMINVOKE_APM_SET_CUSTOM_DATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMINVOKE_APM_SET_CUSTOM_DATA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_apm_crash_report = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_apm_crash_report { static constexpr ::std::uintptr_t rva = 0xB8E95C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "apm_crash_report"; using Fn = Fn_apm_crash_report; };
    static ::System::Void apm_crash_report(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMINVOKE_APM_CRASH_REPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMINVOKE_APM_CRASH_REPORT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_apm_block_report = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_apm_block_report { static constexpr ::std::uintptr_t rva = 0xB8E95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "apm_block_report"; using Fn = Fn_apm_block_report; };
    static ::System::Void apm_block_report(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMINVOKE_APM_BLOCK_REPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMINVOKE_APM_BLOCK_REPORT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_apm_set_lrsag = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_apm_set_lrsag { static constexpr ::std::uintptr_t rva = 0xB8E9620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "apm_set_lrsag"; using Fn = Fn_apm_set_lrsag; };
    static ::System::Void apm_set_lrsag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMINVOKE_APM_SET_LRSAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMINVOKE_APM_SET_LRSAG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_apm_set_ftc_switch = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_apm_set_ftc_switch { static constexpr ::std::uintptr_t rva = 0xB8E9720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "apm_set_ftc_switch"; using Fn = Fn_apm_set_ftc_switch; };
    static ::System::Void apm_set_ftc_switch(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMINVOKE_APM_SET_FTC_SWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMINVOKE_APM_SET_FTC_SWITCH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APMInvoke) == 0x10, "APMInvoke size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
