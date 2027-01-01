#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define SYSTEM_NET_DIGESTSESSION_CCTOR_OFFSET UNITYSDK_OFFSET(0x211DFA50)
#define SYSTEM_NET_DIGESTSESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x211DE430)
#define SYSTEM_NET_DIGESTSESSION_GET_ALGORITHM_OFFSET UNITYSDK_OFFSET(0x211DFA80)
#define SYSTEM_NET_DIGESTSESSION_GET_REALM_OFFSET UNITYSDK_OFFSET(0x211DFAC0)
#define SYSTEM_NET_DIGESTSESSION_GET_NONCE_OFFSET UNITYSDK_OFFSET(0x211DE5C0)
#define SYSTEM_NET_DIGESTSESSION_GET_OPAQUE_OFFSET UNITYSDK_OFFSET(0x211DFB00)
#define SYSTEM_NET_DIGESTSESSION_GET_QOP_OFFSET UNITYSDK_OFFSET(0x211DFB40)
#define SYSTEM_NET_DIGESTSESSION_GET_CNONCE_OFFSET UNITYSDK_OFFSET(0x211DFB80)
#define SYSTEM_NET_DIGESTSESSION_PARSE_OFFSET UNITYSDK_OFFSET(0x211DE470)
#define SYSTEM_NET_DIGESTSESSION_HASHTOHEXSTRING_OFFSET UNITYSDK_OFFSET(0x211DFC80)
#define SYSTEM_NET_DIGESTSESSION_HA1_OFFSET UNITYSDK_OFFSET(0x211DFF20)
#define SYSTEM_NET_DIGESTSESSION_HA2_OFFSET UNITYSDK_OFFSET(0x211E00D0)
#define SYSTEM_NET_DIGESTSESSION_RESPONSE_OFFSET UNITYSDK_OFFSET(0x211E01D0)
#define SYSTEM_NET_DIGESTSESSION_AUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x211DE600)
#define SYSTEM_NET_DIGESTSESSION_GET_LASTUSE_OFFSET UNITYSDK_OFFSET(0x211E03C0)

namespace System::Net {
namespace offsets {
struct DigestSession_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2830u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hash = 0x10u;
    static constexpr ::std::size_t kField__cnonce = 0x18u;
    static constexpr ::std::size_t kField_parser = 0x20u;
    static constexpr ::std::size_t kField_lastUse = 0x28u;
    static constexpr ::std::size_t kField__nc = 0x30u;
    static constexpr ::std::uint32_t kStatic_rng = 0x423B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211DFA50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211DE430u;
    static constexpr ::std::uintptr_t kRva_get_Algorithm = 0x211DFA80u;
    static constexpr ::std::uintptr_t kRva_get_Realm = 0x211DFAC0u;
    static constexpr ::std::uintptr_t kRva_get_Nonce = 0x211DE5C0u;
    static constexpr ::std::uintptr_t kRva_get_Opaque = 0x211DFB00u;
    static constexpr ::std::uintptr_t kRva_get_QOP = 0x211DFB40u;
    static constexpr ::std::uintptr_t kRva_get_CNonce = 0x211DFB80u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x211DE470u;
    static constexpr ::std::uintptr_t kRva_HashToHexString = 0x211DFC80u;
    static constexpr ::std::uintptr_t kRva_HA1 = 0x211DFF20u;
    static constexpr ::std::uintptr_t kRva_HA2 = 0x211E00D0u;
    static constexpr ::std::uintptr_t kRva_Response = 0x211E01D0u;
    static constexpr ::std::uintptr_t kRva_Authenticate = 0x211DE600u;
    static constexpr ::std::uintptr_t kRva_get_LastUse = 0x211E03C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DigestSession_TypeDefinitionIndex = 2830u;
#pragma pack(push, 1)
class DigestSession : public ::Il2CppObject {
public:
    ::System::Security::Cryptography::HashAlgorithm* hash; // 0x10
    ::System::String* _cnonce; // 0x18
    ::System::Net::DigestHeaderParser* parser; // 0x20
    ::System::DateTime lastUse; // 0x28
    ::System::Int32 _nc; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Security::Cryptography::RandomNumberGenerator** StaticGet_rng() noexcept {
        return reinterpret_cast<::System::Security::Cryptography::RandomNumberGenerator**>(::Il2CppClass::GetStaticFieldFromIndex(DigestSession_TypeDefinitionIndex, 0x423B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211DFA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTSESSION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTSESSION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211DE430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTSESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTSESSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Algorithm = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Algorithm { static constexpr ::std::uintptr_t rva = 0x211DFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Algorithm"; using Fn = Fn_get_Algorithm; };
    ::System::String* get_Algorithm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTSESSION_GET_ALGORITHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTSESSION_GET_ALGORITHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Realm = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Realm { static constexpr ::std::uintptr_t rva = 0x211DFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Realm"; using Fn = Fn_get_Realm; };
    ::System::String* get_Realm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTSESSION_GET_REALM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTSESSION_GET_REALM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Nonce = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Nonce { static constexpr ::std::uintptr_t rva = 0x211DE5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Nonce"; using Fn = Fn_get_Nonce; };
    ::System::String* get_Nonce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTSESSION_GET_NONCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTSESSION_GET_NONCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Opaque = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Opaque { static constexpr ::std::uintptr_t rva = 0x211DFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Opaque"; using Fn = Fn_get_Opaque; };
    ::System::String* get_Opaque(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTSESSION_GET_OPAQUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTSESSION_GET_OPAQUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QOP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QOP { static constexpr ::std::uintptr_t rva = 0x211DFB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QOP"; using Fn = Fn_get_QOP; };
    ::System::String* get_QOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTSESSION_GET_QOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTSESSION_GET_QOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CNonce = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CNonce { static constexpr ::std::uintptr_t rva = 0x211DFB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CNonce"; using Fn = Fn_get_CNonce; };
    ::System::String* get_CNonce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTSESSION_GET_CNONCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTSESSION_GET_CNONCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Parse = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x211DE470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    ::System::Boolean Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTSESSION_PARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTSESSION_PARSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HashToHexString = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HashToHexString { static constexpr ::std::uintptr_t rva = 0x211DFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HashToHexString"; using Fn = Fn_HashToHexString; };
    ::System::String* HashToHexString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTSESSION_HASHTOHEXSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTSESSION_HASHTOHEXSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HA1 = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HA1 { static constexpr ::std::uintptr_t rva = 0x211DFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HA1"; using Fn = Fn_HA1; };
    ::System::String* HA1(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTSESSION_HA1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTSESSION_HA1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HA2 = ::System::String* (*)(void*, ::System::Net::HttpWebRequest*, const ::MethodInfo*);
    struct Hook_HA2 { static constexpr ::std::uintptr_t rva = 0x211E00D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HA2"; using Fn = Fn_HA2; };
    ::System::String* HA2(::System::Net::HttpWebRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTSESSION_HA2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Net::HttpWebRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTSESSION_HA2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Response = ::System::String* (*)(void*, ::System::String*, ::System::String*, ::System::Net::HttpWebRequest*, const ::MethodInfo*);
    struct Hook_Response { static constexpr ::std::uintptr_t rva = 0x211E01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Response"; using Fn = Fn_Response; };
    ::System::String* Response(::System::String* a1, ::System::String* a2, ::System::Net::HttpWebRequest* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTSESSION_RESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, ::System::Net::HttpWebRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTSESSION_RESPONSE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Authenticate = ::System::Net::Authorization* (*)(void*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*);
    struct Hook_Authenticate { static constexpr ::std::uintptr_t rva = 0x211DE600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Authenticate"; using Fn = Fn_Authenticate; };
    ::System::Net::Authorization* Authenticate(::System::Net::WebRequest* a1, ::System::Net::ICredentials* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTSESSION_AUTHENTICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Authorization* (*)(void*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTSESSION_AUTHENTICATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LastUse = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastUse { static constexpr ::std::uintptr_t rva = 0x211E03C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastUse"; using Fn = Fn_get_LastUse; };
    ::System::DateTime get_LastUse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTSESSION_GET_LASTUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTSESSION_GET_LASTUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DigestSession) == 0x38, "DigestSession size mismatch");
static_assert(offsetof(DigestSession, hash) == 0x10, "DigestSession.hash offset mismatch");
static_assert(offsetof(DigestSession, _cnonce) == 0x18, "DigestSession._cnonce offset mismatch");
static_assert(offsetof(DigestSession, parser) == 0x20, "DigestSession.parser offset mismatch");
static_assert(offsetof(DigestSession, lastUse) == 0x28, "DigestSession.lastUse offset mismatch");
static_assert(offsetof(DigestSession, _nc) == 0x30, "DigestSession._nc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
