#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_X509_X509EXTENSION_T2270_CTOR_OFFSET UNITYSDK_OFFSET(0x1E010A30)
#define MONO_SECURITY_X509_X509EXTENSION_T2270_DECODE_OFFSET UNITYSDK_OFFSET(0x1E010E50)
#define MONO_SECURITY_X509_X509EXTENSION_T2270_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E010E60)
#define MONO_SECURITY_X509_X509EXTENSION_T2270_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E010FA0)
#define MONO_SECURITY_X509_X509EXTENSION_T2270_WRITELINE_OFFSET UNITYSDK_OFFSET(0x1E011030)
#define MONO_SECURITY_X509_X509EXTENSION_T2270_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E011760)

namespace Mono::Security::X509 {
namespace offsets {
struct X509Extension_T2270_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2270u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_extnValue = 0x10u;
    static constexpr ::std::size_t kField_extnOid = 0x18u;
    static constexpr ::std::size_t kField_extnCritical = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E010A30u;
    static constexpr ::std::uintptr_t kRva_Decode = 0x1E010E50u;
    static constexpr int kSlot_Decode = 4;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E010E60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E010FA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_WriteLine = 0x1E011030u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E011760u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t X509Extension_T2270_TypeDefinitionIndex = 2270u;
#pragma pack(push, 1)
class X509Extension_T2270 : public ::Il2CppObject {
public:
    ::Mono::Security::ASN1_T2257* extnValue; // 0x10
    ::System::String* extnOid; // 0x18
    ::System::Boolean extnCritical; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Mono::Security::ASN1_T2257*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E010A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Mono::Security::ASN1_T2257* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509EXTENSION_T2270_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::ASN1_T2257*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509EXTENSION_T2270_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Decode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Decode { static constexpr ::std::uintptr_t rva = 0x1E010E50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Decode"; using Fn = Fn_Decode; };
    ::System::Void Decode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509EXTENSION_T2270_DECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509EXTENSION_T2270_DECODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Decode() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E010E60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509EXTENSION_T2270_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509EXTENSION_T2270_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E010FA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509EXTENSION_T2270_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509EXTENSION_T2270_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_WriteLine = ::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteLine { static constexpr ::std::uintptr_t rva = 0x1E011030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteLine"; using Fn = Fn_WriteLine; };
    ::System::Void WriteLine(::System::Text::StringBuilder* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509EXTENSION_T2270_WRITELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509EXTENSION_T2270_WRITELINE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E011760u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509EXTENSION_T2270_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509EXTENSION_T2270_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(X509Extension_T2270) == 0x28, "X509Extension_T2270 size mismatch");
static_assert(offsetof(X509Extension_T2270, extnValue) == 0x10, "X509Extension_T2270.extnValue offset mismatch");
static_assert(offsetof(X509Extension_T2270, extnOid) == 0x18, "X509Extension_T2270.extnOid offset mismatch");
static_assert(offsetof(X509Extension_T2270, extnCritical) == 0x20, "X509Extension_T2270.extnCritical offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::X509
