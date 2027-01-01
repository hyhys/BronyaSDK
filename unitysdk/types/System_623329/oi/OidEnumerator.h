#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_OIDENUMERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x212544D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_OIDENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x21254880)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_OIDENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x212548B0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_OIDENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x21254960)

namespace System::Security::Cryptography {
namespace offsets {
struct OidEnumerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2677u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_oids = 0x10u;
    static constexpr ::std::size_t kField_m_current = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212544D0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x21254880u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x212548B0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x21254960u;
    static constexpr int kSlot_Reset = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OidEnumerator_TypeDefinitionIndex = 2677u;
#pragma pack(push, 1)
class OidEnumerator : public ::Il2CppObject {
public:
    ::System::Security::Cryptography::OidCollection* m_oids; // 0x10
    ::System::Int32 m_current; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Security::Cryptography::OidCollection*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212544D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Security::Cryptography::OidCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_OIDENUMERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::OidCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_OIDENUMERATOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x21254880u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_OIDENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_OIDENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x212548B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_OIDENUMERATOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_OIDENUMERATOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x21254960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_OIDENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_OIDENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OidEnumerator) == 0x20, "OidEnumerator size mismatch");
static_assert(offsetof(OidEnumerator, m_oids) == 0x10, "OidEnumerator.m_oids offset mismatch");
static_assert(offsetof(OidEnumerator, m_current) == 0x18, "OidEnumerator.m_current offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
