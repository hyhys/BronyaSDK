#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIEBEHJKOAG_BKKJPHPIDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x16EB30A0)
#define EIEBEHJKOAG_BKKJPHPIDLE_AJOPEKGIJFO_OFFSET UNITYSDK_OFFSET(0x16EB40C0)
#define EIEBEHJKOAG_BKKJPHPIDLE_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x16EB31A0)
#define EIEBEHJKOAG_BKKJPHPIDLE_ACEFBGLDOPG_OFFSET UNITYSDK_OFFSET(0x16EB32D0)
#define EIEBEHJKOAG_BKKJPHPIDLE_DBMPNDHOEDJ_OFFSET UNITYSDK_OFFSET(0x16EB43D0)
#define EIEBEHJKOAG_BKKJPHPIDLE_PHGGCKNBFLI_OFFSET UNITYSDK_OFFSET(0x16EB4130)

namespace offsets {
struct EIEBEHJKOAG__BKKJPHPIDLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49281u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKCDBPJJNMF = 0x10u;
    static constexpr ::std::size_t kField_JBJOFIEPOFG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EB30A0u;
    static constexpr ::std::uintptr_t kRva_AJOPEKGIJFO = 0x16EB40C0u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0x16EB31A0u;
    static constexpr ::std::uintptr_t kRva_ACEFBGLDOPG = 0x16EB32D0u;
    static constexpr ::std::uintptr_t kRva_DBMPNDHOEDJ = 0x16EB43D0u;
    static constexpr ::std::uintptr_t kRva_PHGGCKNBFLI = 0x16EB4130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIEBEHJKOAG__BKKJPHPIDLE_TypeDefinitionIndex = 49281u;
#pragma pack(push, 1)
class EIEBEHJKOAG__BKKJPHPIDLE : public ::Il2CppObject {
public:
    using PICKOKEKPAM = ::EIEBEHJKOAG__BKKJPHPIDLE__PICKOKEKPAM;
    ::System::String* BKCDBPJJNMF; // 0x10
    ::Il2CppList<::EIEBEHJKOAG__BKKJPHPIDLE__PICKOKEKPAM*>* JBJOFIEPOFG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EB30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEBEHJKOAG_BKKJPHPIDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEBEHJKOAG_BKKJPHPIDLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJOPEKGIJFO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AJOPEKGIJFO { static constexpr ::std::uintptr_t rva = 0x16EB40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJOPEKGIJFO"; using Fn = Fn_AJOPEKGIJFO; };
    ::System::String* AJOPEKGIJFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEBEHJKOAG_BKKJPHPIDLE_AJOPEKGIJFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEBEHJKOAG_BKKJPHPIDLE_AJOPEKGIJFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0x16EB31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEBEHJKOAG_BKKJPHPIDLE_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEBEHJKOAG_BKKJPHPIDLE_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ACEFBGLDOPG = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ACEFBGLDOPG { static constexpr ::std::uintptr_t rva = 0x16EB32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACEFBGLDOPG"; using Fn = Fn_ACEFBGLDOPG; };
    ::System::Void ACEFBGLDOPG(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEBEHJKOAG_BKKJPHPIDLE_ACEFBGLDOPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEBEHJKOAG_BKKJPHPIDLE_ACEFBGLDOPG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DBMPNDHOEDJ = ::System::Void (*)(void*, ::System::IO::StreamWriter*, const ::MethodInfo*);
    struct Hook_DBMPNDHOEDJ { static constexpr ::std::uintptr_t rva = 0x16EB43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBMPNDHOEDJ"; using Fn = Fn_DBMPNDHOEDJ; };
    ::System::Void DBMPNDHOEDJ(::System::IO::StreamWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEBEHJKOAG_BKKJPHPIDLE_DBMPNDHOEDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::StreamWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEBEHJKOAG_BKKJPHPIDLE_DBMPNDHOEDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHGGCKNBFLI = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_PHGGCKNBFLI { static constexpr ::std::uintptr_t rva = 0x16EB4130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHGGCKNBFLI"; using Fn = Fn_PHGGCKNBFLI; };
    ::Il2CppArray<::System::Byte>* PHGGCKNBFLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEBEHJKOAG_BKKJPHPIDLE_PHGGCKNBFLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEBEHJKOAG_BKKJPHPIDLE_PHGGCKNBFLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIEBEHJKOAG__BKKJPHPIDLE) == 0x20, "EIEBEHJKOAG__BKKJPHPIDLE size mismatch");
static_assert(offsetof(EIEBEHJKOAG__BKKJPHPIDLE, BKCDBPJJNMF) == 0x10, "EIEBEHJKOAG__BKKJPHPIDLE.BKCDBPJJNMF offset mismatch");
static_assert(offsetof(EIEBEHJKOAG__BKKJPHPIDLE, JBJOFIEPOFG) == 0x18, "EIEBEHJKOAG__BKKJPHPIDLE.JBJOFIEPOFG offset mismatch");
UNITYSDK_DIAG_POP
