#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_SIGNATURELOADER_CTOR_OFFSET UNITYSDK_OFFSET(0x16BA3340)
#define XLUA_SIGNATURELOADER_LOAD_AND_VERIFY_OFFSET UNITYSDK_OFFSET(0x16BA3410)
#define XLUA_SIGNATURELOADER_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x16BA35A0)

namespace XLua {
namespace offsets {
struct SignatureLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52385u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sha = 0x10u;
    static constexpr ::std::size_t kField_userLoader = 0x18u;
    static constexpr ::std::size_t kField_rsa = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BA3340u;
    static constexpr ::std::uintptr_t kRva_load_and_verify = 0x16BA3410u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x16BA35A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SignatureLoader_TypeDefinitionIndex = 52385u;
#pragma pack(push, 1)
class SignatureLoader : public ::Il2CppObject {
public:
    ::System::Security::Cryptography::SHA1* sha; // 0x10
    ::XLua::LuaEnv__CustomLoader* userLoader; // 0x18
    ::System::Security::Cryptography::RSACryptoServiceProvider* rsa; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::XLua::LuaEnv__CustomLoader*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BA3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::XLua::LuaEnv__CustomLoader* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_SIGNATURELOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::XLua::LuaEnv__CustomLoader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_SIGNATURELOADER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_load_and_verify = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String**, const ::MethodInfo*);
    struct Hook_load_and_verify { static constexpr ::std::uintptr_t rva = 0x16BA3410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "load_and_verify"; using Fn = Fn_load_and_verify; };
    ::Il2CppArray<::System::Byte>* load_and_verify(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_SIGNATURELOADER_LOAD_AND_VERIFY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_SIGNATURELOADER_LOAD_AND_VERIFY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Implicit = ::XLua::LuaEnv__CustomLoader* (*)(::XLua::SignatureLoader*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x16BA35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::XLua::LuaEnv__CustomLoader* op_Implicit(::XLua::SignatureLoader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_SIGNATURELOADER_OP_IMPLICIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaEnv__CustomLoader* (*)(::XLua::SignatureLoader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_SIGNATURELOADER_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SignatureLoader) == 0x28, "SignatureLoader size mismatch");
static_assert(offsetof(SignatureLoader, sha) == 0x10, "SignatureLoader.sha offset mismatch");
static_assert(offsetof(SignatureLoader, userLoader) == 0x18, "SignatureLoader.userLoader offset mismatch");
static_assert(offsetof(SignatureLoader, rsa) == 0x20, "SignatureLoader.rsa offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
