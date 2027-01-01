#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDLPPBOCKHM_CTOR_OFFSET UNITYSDK_OFFSET(0xBFFFB90)
#define JDLPPBOCKHM_GGHDDIJONEP_OFFSET UNITYSDK_OFFSET(0xBFFFBA0)
#define JDLPPBOCKHM_OCCOBDOOLIH_OFFSET UNITYSDK_OFFSET(0xBFFFC10)
#define JDLPPBOCKHM_ACKALNJFKOG_OFFSET UNITYSDK_OFFSET(0xBFFFC60)
#define JDLPPBOCKHM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBFFFCC0)

namespace offsets {
struct JDLPPBOCKHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80476u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFFFB90u;
    static constexpr ::std::uintptr_t kRva_GGHDDIJONEP = 0xBFFFBA0u;
    static constexpr int kSlot_GGHDDIJONEP = 4;
    static constexpr ::std::uintptr_t kRva_OCCOBDOOLIH = 0xBFFFC10u;
    static constexpr int kSlot_OCCOBDOOLIH = 5;
    static constexpr ::std::uintptr_t kRva_ACKALNJFKOG = 0xBFFFC60u;
    static constexpr int kSlot_ACKALNJFKOG = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBFFFCC0u;
    static constexpr int kSlot_Dispose = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDLPPBOCKHM_TypeDefinitionIndex = 80476u;
#pragma pack(push, 1)
class JDLPPBOCKHM : public ::Il2CppObject {
public:
    ::EFODGECFLLC* FKINCGODJEP; // 0x10
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EFODGECFLLC*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFFFB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EFODGECFLLC* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLPPBOCKHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFODGECFLLC*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLPPBOCKHM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GGHDDIJONEP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GGHDDIJONEP { static constexpr ::std::uintptr_t rva = 0xBFFFBA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GGHDDIJONEP"; using Fn = Fn_GGHDDIJONEP; };
    ::System::Void GGHDDIJONEP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLPPBOCKHM_GGHDDIJONEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLPPBOCKHM_GGHDDIJONEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GGHDDIJONEP(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OCCOBDOOLIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCCOBDOOLIH { static constexpr ::std::uintptr_t rva = 0xBFFFC10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OCCOBDOOLIH"; using Fn = Fn_OCCOBDOOLIH; };
    ::System::Void OCCOBDOOLIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLPPBOCKHM_OCCOBDOOLIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLPPBOCKHM_OCCOBDOOLIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OCCOBDOOLIH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ACKALNJFKOG = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ACKALNJFKOG { static constexpr ::std::uintptr_t rva = 0xBFFFC60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ACKALNJFKOG"; using Fn = Fn_ACKALNJFKOG; };
    ::System::Void ACKALNJFKOG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLPPBOCKHM_ACKALNJFKOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLPPBOCKHM_ACKALNJFKOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ACKALNJFKOG(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBFFFCC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLPPBOCKHM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLPPBOCKHM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDLPPBOCKHM) == 0x20, "JDLPPBOCKHM size mismatch");
static_assert(offsetof(JDLPPBOCKHM, FKINCGODJEP) == 0x10, "JDLPPBOCKHM.FKINCGODJEP offset mismatch");
static_assert(offsetof(JDLPPBOCKHM, PDENFEFCAGN) == 0x18, "JDLPPBOCKHM.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
