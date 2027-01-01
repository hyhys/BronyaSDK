#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_ACCOUNT_ID_OFFSET UNITYSDK_OFFSET(0x1D30)
#define MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_ACCOUNT_ID_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_CHANNEL_ID_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_CHANNEL_ID_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_TOKEN_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_TOKEN_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_DEVICE_ID_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_DEVICE_ID_OFFSET UNITYSDK_OFFSET(0x9B00)
#define MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_GAME_OFFSET UNITYSDK_OFFSET(0xB300)
#define MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_GAME_OFFSET UNITYSDK_OFFSET(0xB310)
#define MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_PLATFORM_OFFSET UNITYSDK_OFFSET(0xB320)
#define MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_PLATFORM_OFFSET UNITYSDK_OFFSET(0xB330)
#define MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_REGION_OFFSET UNITYSDK_OFFSET(0x2080)
#define MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_REGION_OFFSET UNITYSDK_OFFSET(0xB340)
#define MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_APP_ID_OFFSET UNITYSDK_OFFSET(0xB350)
#define MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_APP_ID_OFFSET UNITYSDK_OFFSET(0xB360)
#define MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_ACCOUNTTYPE_OFFSET UNITYSDK_OFFSET(0xB370)
#define MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_ACCOUNTTYPE_OFFSET UNITYSDK_OFFSET(0xB380)
#define MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_JSONSTRING_OFFSET UNITYSDK_OFFSET(0xB390)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__AuthInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48232u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__account_id_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__channel_id_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField__token_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__device_id_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__game_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField__platform_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField__region_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField__app_id_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField__accountType_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva_get_account_id = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_account_id = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_channel_id = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_channel_id = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_get_token = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_token = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_device_id = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_set_device_id = 0x9B00u;
    static constexpr ::std::uintptr_t kRva_get_game = 0xB300u;
    static constexpr ::std::uintptr_t kRva_set_game = 0xB310u;
    static constexpr ::std::uintptr_t kRva_get_platform = 0xB320u;
    static constexpr ::std::uintptr_t kRva_set_platform = 0xB330u;
    static constexpr ::std::uintptr_t kRva_get_region = 0x2080u;
    static constexpr ::std::uintptr_t kRva_set_region = 0xB340u;
    static constexpr ::std::uintptr_t kRva_get_app_id = 0xB350u;
    static constexpr ::std::uintptr_t kRva_set_app_id = 0xB360u;
    static constexpr ::std::uintptr_t kRva_get_accountType = 0xB370u;
    static constexpr ::std::uintptr_t kRva_set_accountType = 0xB380u;
    static constexpr ::std::uintptr_t kRva_get_JSONString = 0xB390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__AuthInfo_TypeDefinitionIndex = 48232u;
#pragma pack(push, 1)
struct SecurityTunnel__AuthInfo {
    ::System::String* _account_id_k_u_BackingField; // 0x0
    ::System::Int32 _channel_id_k_u_BackingField; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::System::String* _token_k_u_BackingField; // 0x10
    ::System::String* _device_id_k_u_BackingField; // 0x18
    ::System::String* _game_k_u_BackingField; // 0x20
    ::System::Int32 _platform_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* _region_k_u_BackingField; // 0x30
    ::System::Int32 _app_id_k_u_BackingField; // 0x38
    ::System::Int32 _accountType_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_account_id = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_account_id { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_account_id"; using Fn = Fn_get_account_id; };
    ::System::String* get_account_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_ACCOUNT_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_ACCOUNT_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_account_id = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_account_id { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_account_id"; using Fn = Fn_set_account_id; };
    ::System::Void set_account_id(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_ACCOUNT_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_ACCOUNT_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_channel_id = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_channel_id { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_channel_id"; using Fn = Fn_get_channel_id; };
    ::System::Int32 get_channel_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_CHANNEL_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_CHANNEL_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_channel_id = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_channel_id { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_channel_id"; using Fn = Fn_set_channel_id; };
    ::System::Void set_channel_id(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_CHANNEL_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_CHANNEL_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_token = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_token { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_token"; using Fn = Fn_get_token; };
    ::System::String* get_token(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_TOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_TOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_token = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_token { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_token"; using Fn = Fn_set_token; };
    ::System::Void set_token(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_TOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_TOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_device_id = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_device_id { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_device_id"; using Fn = Fn_get_device_id; };
    ::System::String* get_device_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_DEVICE_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_DEVICE_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_device_id = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_device_id { static constexpr ::std::uintptr_t rva = 0x9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_device_id"; using Fn = Fn_set_device_id; };
    ::System::Void set_device_id(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_DEVICE_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_DEVICE_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_game = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_game { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_game"; using Fn = Fn_get_game; };
    ::System::String* get_game(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_GAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_GAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_game = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_game { static constexpr ::std::uintptr_t rva = 0xB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_game"; using Fn = Fn_set_game; };
    ::System::Void set_game(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_GAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_GAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_platform = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_platform { static constexpr ::std::uintptr_t rva = 0xB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_platform"; using Fn = Fn_get_platform; };
    ::System::Int32 get_platform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_PLATFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_PLATFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_platform = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_platform { static constexpr ::std::uintptr_t rva = 0xB330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_platform"; using Fn = Fn_set_platform; };
    ::System::Void set_platform(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_PLATFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_PLATFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_region = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_region { static constexpr ::std::uintptr_t rva = 0x2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_region"; using Fn = Fn_get_region; };
    ::System::String* get_region(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_REGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_REGION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_region = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_region { static constexpr ::std::uintptr_t rva = 0xB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_region"; using Fn = Fn_set_region; };
    ::System::Void set_region(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_REGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_REGION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_app_id = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_app_id { static constexpr ::std::uintptr_t rva = 0xB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_app_id"; using Fn = Fn_get_app_id; };
    ::System::Int32 get_app_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_APP_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_APP_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_app_id = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_app_id { static constexpr ::std::uintptr_t rva = 0xB360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_app_id"; using Fn = Fn_set_app_id; };
    ::System::Void set_app_id(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_APP_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_APP_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_accountType = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_accountType { static constexpr ::std::uintptr_t rva = 0xB370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_accountType"; using Fn = Fn_get_accountType; };
    ::System::Int32 get_accountType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_ACCOUNTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_ACCOUNTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_accountType = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_accountType { static constexpr ::std::uintptr_t rva = 0xB380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_accountType"; using Fn = Fn_set_accountType; };
    ::System::Void set_accountType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_ACCOUNTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_SET_ACCOUNTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_JSONString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JSONString { static constexpr ::std::uintptr_t rva = 0xB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JSONString"; using Fn = Fn_get_JSONString; };
    ::System::String* get_JSONString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_JSONSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_AUTHINFO_GET_JSONSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__AuthInfo) == 0x40, "SecurityTunnel__AuthInfo size mismatch");
static_assert(offsetof(SecurityTunnel__AuthInfo, _account_id_k_u_BackingField) == 0x0, "SecurityTunnel__AuthInfo._account_id_k_u_BackingField offset mismatch");
static_assert(offsetof(SecurityTunnel__AuthInfo, _channel_id_k_u_BackingField) == 0x8, "SecurityTunnel__AuthInfo._channel_id_k_u_BackingField offset mismatch");
static_assert(offsetof(SecurityTunnel__AuthInfo, _token_k_u_BackingField) == 0x10, "SecurityTunnel__AuthInfo._token_k_u_BackingField offset mismatch");
static_assert(offsetof(SecurityTunnel__AuthInfo, _device_id_k_u_BackingField) == 0x18, "SecurityTunnel__AuthInfo._device_id_k_u_BackingField offset mismatch");
static_assert(offsetof(SecurityTunnel__AuthInfo, _game_k_u_BackingField) == 0x20, "SecurityTunnel__AuthInfo._game_k_u_BackingField offset mismatch");
static_assert(offsetof(SecurityTunnel__AuthInfo, _platform_k_u_BackingField) == 0x28, "SecurityTunnel__AuthInfo._platform_k_u_BackingField offset mismatch");
static_assert(offsetof(SecurityTunnel__AuthInfo, _region_k_u_BackingField) == 0x30, "SecurityTunnel__AuthInfo._region_k_u_BackingField offset mismatch");
static_assert(offsetof(SecurityTunnel__AuthInfo, _app_id_k_u_BackingField) == 0x38, "SecurityTunnel__AuthInfo._app_id_k_u_BackingField offset mismatch");
static_assert(offsetof(SecurityTunnel__AuthInfo, _accountType_k_u_BackingField) == 0x3C, "SecurityTunnel__AuthInfo._accountType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
