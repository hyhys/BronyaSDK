#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AUTHKEYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD9123F0)
#define RPG_CLIENT_AUTHKEYDATA_GET_AUTHKEYDIC_OFFSET UNITYSDK_OFFSET(0xD912400)
#define RPG_CLIENT_AUTHKEYDATA_ISWEBAUTHKEYEXPIRE_OFFSET UNITYSDK_OFFSET(0xD9124E0)
#define RPG_CLIENT_AUTHKEYDATA_GETWEBAUTHKEYSTRING_OFFSET UNITYSDK_OFFSET(0xD912680)
#define RPG_CLIENT_AUTHKEYDATA_UPDATEWEBAUTHKEY_OFFSET UNITYSDK_OFFSET(0xD912810)
#define RPG_CLIENT_AUTHKEYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xD912A90)

namespace RPG::Client {
namespace offsets {
struct AuthKeyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69544u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AuthKeyDic = 0x10u;
    static constexpr ::std::size_t kField_m_WebAuthkeyCacheTimespan = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9123F0u;
    static constexpr ::std::uintptr_t kRva_get_AuthKeyDic = 0xD912400u;
    static constexpr ::std::uintptr_t kRva_IsWebAuthkeyExpire = 0xD9124E0u;
    static constexpr ::std::uintptr_t kRva_GetWebAuthKeyString = 0xD912680u;
    static constexpr ::std::uintptr_t kRva_UpdateWebAuthKey = 0xD912810u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD912A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AuthKeyData_TypeDefinitionIndex = 69544u;
#pragma pack(push, 1)
class AuthKeyData : public ::Il2CppObject {
public:
    using WebAuthKey = ::RPG::Client::AuthKeyData__WebAuthKey;
    ::Il2CppDictionary<::System::String*, ::RPG::Client::AuthKeyData__WebAuthKey*>* m_AuthKeyDic; // 0x10
    ::System::UInt64 m_WebAuthkeyCacheTimespan; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9123F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUTHKEYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUTHKEYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AuthKeyDic = ::Il2CppDictionary<::System::String*, ::RPG::Client::AuthKeyData__WebAuthKey*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AuthKeyDic { static constexpr ::std::uintptr_t rva = 0xD912400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AuthKeyDic"; using Fn = Fn_get_AuthKeyDic; };
    ::Il2CppDictionary<::System::String*, ::RPG::Client::AuthKeyData__WebAuthKey*>* get_AuthKeyDic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUTHKEYDATA_GET_AUTHKEYDIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::Client::AuthKeyData__WebAuthKey*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUTHKEYDATA_GET_AUTHKEYDIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsWebAuthkeyExpire = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsWebAuthkeyExpire { static constexpr ::std::uintptr_t rva = 0xD9124E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWebAuthkeyExpire"; using Fn = Fn_IsWebAuthkeyExpire; };
    ::System::Boolean IsWebAuthkeyExpire(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUTHKEYDATA_ISWEBAUTHKEYEXPIRE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUTHKEYDATA_ISWEBAUTHKEYEXPIRE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWebAuthKeyString = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetWebAuthKeyString { static constexpr ::std::uintptr_t rva = 0xD912680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWebAuthKeyString"; using Fn = Fn_GetWebAuthKeyString; };
    ::System::String* GetWebAuthKeyString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUTHKEYDATA_GETWEBAUTHKEYSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUTHKEYDATA_GETWEBAUTHKEYSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateWebAuthKey = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdateWebAuthKey { static constexpr ::std::uintptr_t rva = 0xD912810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWebAuthKey"; using Fn = Fn_UpdateWebAuthKey; };
    ::System::Void UpdateWebAuthKey(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUTHKEYDATA_UPDATEWEBAUTHKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUTHKEYDATA_UPDATEWEBAUTHKEY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD912A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUTHKEYDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUTHKEYDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AuthKeyData) == 0x20, "AuthKeyData size mismatch");
static_assert(offsetof(AuthKeyData, m_AuthKeyDic) == 0x10, "AuthKeyData.m_AuthKeyDic offset mismatch");
static_assert(offsetof(AuthKeyData, m_WebAuthkeyCacheTimespan) == 0x18, "AuthKeyData.m_WebAuthkeyCacheTimespan offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
