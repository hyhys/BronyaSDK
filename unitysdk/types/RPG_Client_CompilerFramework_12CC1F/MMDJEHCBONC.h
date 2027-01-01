#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MMDJEHCBONC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4FF620)
#define MMDJEHCBONC_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E4FF100)
#define MMDJEHCBONC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E4FF310)
#define MMDJEHCBONC_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E4FF440)
#define MMDJEHCBONC_KHIJIGMGGOP_OFFSET UNITYSDK_OFFSET(0x1E4FF590)
#define MMDJEHCBONC_MPJBJLDPBBN_OFFSET UNITYSDK_OFFSET(0x1E4FF5C0)
#define MMDJEHCBONC_EOIADNMGMON_OFFSET UNITYSDK_OFFSET(0x1E4FF5F0)

namespace offsets {
struct MMDJEHCBONC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43228u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4FF620u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E4FF100u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E4FF310u;
    static constexpr int kSlot_ToString = 3;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x1E4FF440u;
    static constexpr int kSlot_ToString_2 = 5;
    static constexpr ::std::uintptr_t kRva_KHIJIGMGGOP = 0x1E4FF590u;
    static constexpr int kSlot_KHIJIGMGGOP = 10;
    static constexpr ::std::uintptr_t kRva_MPJBJLDPBBN = 0x1E4FF5C0u;
    static constexpr int kSlot_MPJBJLDPBBN = 11;
    static constexpr ::std::uintptr_t kRva_EOIADNMGMON = 0x1E4FF5F0u;
    static constexpr int kSlot_EOIADNMGMON = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMDJEHCBONC_TypeDefinitionIndex = 43228u;
#pragma pack(push, 1)
class MMDJEHCBONC : public ::Il2CppObject {
public:
    using IJKCCPPANNI = ::MMDJEHCBONC__IJKCCPPANNI;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4FF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMDJEHCBONC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMDJEHCBONC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E4FF100u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMDJEHCBONC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMDJEHCBONC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E4FF310u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMDJEHCBONC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMDJEHCBONC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    ::System::Boolean CallVirtual_Equals_2(::MMDJEHCBONC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x1E4FF440u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::String* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMDJEHCBONC_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMDJEHCBONC_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_2(::System::String* a1, ::System::IFormatProvider* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_KHIJIGMGGOP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KHIJIGMGGOP { static constexpr ::std::uintptr_t rva = 0x1E4FF590u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KHIJIGMGGOP"; using Fn = Fn_KHIJIGMGGOP; };
    ::System::String* KHIJIGMGGOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMDJEHCBONC_KHIJIGMGGOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMDJEHCBONC_KHIJIGMGGOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_KHIJIGMGGOP() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MPJBJLDPBBN = ::RPG::Client::CompilerFramework::DiagnosticSeverity (*)(void*, const ::MethodInfo*);
    struct Hook_MPJBJLDPBBN { static constexpr ::std::uintptr_t rva = 0x1E4FF5C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MPJBJLDPBBN"; using Fn = Fn_MPJBJLDPBBN; };
    ::RPG::Client::CompilerFramework::DiagnosticSeverity MPJBJLDPBBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMDJEHCBONC_MPJBJLDPBBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CompilerFramework::DiagnosticSeverity (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMDJEHCBONC_MPJBJLDPBBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CompilerFramework::DiagnosticSeverity CallVirtual_MPJBJLDPBBN() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CompilerFramework::DiagnosticSeverity>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_EOIADNMGMON = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EOIADNMGMON { static constexpr ::std::uintptr_t rva = 0x1E4FF5F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EOIADNMGMON"; using Fn = Fn_EOIADNMGMON; };
    ::System::Boolean EOIADNMGMON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMDJEHCBONC_EOIADNMGMON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMDJEHCBONC_EOIADNMGMON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EOIADNMGMON() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMDJEHCBONC) == 0x10, "MMDJEHCBONC size mismatch");
UNITYSDK_DIAG_POP
