#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHAIIFEHNEJ_CTOR_OFFSET UNITYSDK_OFFSET(0x171BFEA0)
#define FHAIIFEHNEJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171BFEB0)
#define FHAIIFEHNEJ_COBDNLCNDED_OFFSET UNITYSDK_OFFSET(0x171BFEF0)
#define FHAIIFEHNEJ_KAOPDJDKIMF_OFFSET UNITYSDK_OFFSET(0x171BFFD0)

namespace offsets {
struct FHAIIFEHNEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80455u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171BFEA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171BFEB0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_COBDNLCNDED = 0x171BFEF0u;
    static constexpr int kSlot_COBDNLCNDED = 4;
    static constexpr ::std::uintptr_t kRva_KAOPDJDKIMF = 0x171BFFD0u;
    static constexpr int kSlot_KAOPDJDKIMF = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHAIIFEHNEJ_TypeDefinitionIndex = 80455u;
#pragma pack(push, 1)
class FHAIIFEHNEJ : public ::Il2CppObject {
public:
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x10
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171BFEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHAIIFEHNEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHAIIFEHNEJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171BFEB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHAIIFEHNEJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHAIIFEHNEJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_COBDNLCNDED = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_COBDNLCNDED { static constexpr ::std::uintptr_t rva = 0x171BFEF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "COBDNLCNDED"; using Fn = Fn_COBDNLCNDED; };
    ::System::Void COBDNLCNDED(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHAIIFEHNEJ_COBDNLCNDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHAIIFEHNEJ_COBDNLCNDED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_COBDNLCNDED(::System::String* a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_KAOPDJDKIMF = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_KAOPDJDKIMF { static constexpr ::std::uintptr_t rva = 0x171BFFD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KAOPDJDKIMF"; using Fn = Fn_KAOPDJDKIMF; };
    ::System::Void KAOPDJDKIMF(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHAIIFEHNEJ_KAOPDJDKIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHAIIFEHNEJ_KAOPDJDKIMF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KAOPDJDKIMF(::System::String* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHAIIFEHNEJ) == 0x20, "FHAIIFEHNEJ size mismatch");
static_assert(offsetof(FHAIIFEHNEJ, FKINCGODJEP) == 0x10, "FHAIIFEHNEJ.FKINCGODJEP offset mismatch");
static_assert(offsetof(FHAIIFEHNEJ, PDENFEFCAGN) == 0x18, "FHAIIFEHNEJ.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
