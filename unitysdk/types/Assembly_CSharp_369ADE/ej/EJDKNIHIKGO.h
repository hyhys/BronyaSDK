#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJDKNIHIKGO_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED7730)
#define EJDKNIHIKGO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16ED76B0)
#define EJDKNIHIKGO_HCLHNCAMGHL_OFFSET UNITYSDK_OFFSET(0x16ED7740)
#define EJDKNIHIKGO_FMPJJHKCNGG_OFFSET UNITYSDK_OFFSET(0x16ED7790)
#define EJDKNIHIKGO_CFINKMFANFE_OFFSET UNITYSDK_OFFSET(0x16ED78C0)
#define EJDKNIHIKGO_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x16ED7920)
#define EJDKNIHIKGO_NNJHMGPKBPF_OFFSET UNITYSDK_OFFSET(0x16ED77F0)

namespace offsets {
struct EJDKNIHIKGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64966u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APBKPGMCPLI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ED7730u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16ED76B0u;
    static constexpr ::std::uintptr_t kRva_HCLHNCAMGHL = 0x16ED7740u;
    static constexpr int kSlot_HCLHNCAMGHL = 4;
    static constexpr ::std::uintptr_t kRva_FMPJJHKCNGG = 0x16ED7790u;
    static constexpr int kSlot_FMPJJHKCNGG = 5;
    static constexpr ::std::uintptr_t kRva_CFINKMFANFE = 0x16ED78C0u;
    static constexpr int kSlot_CFINKMFANFE = 6;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x16ED7920u;
    static constexpr int kSlot_KHGIKBFDLFB = 7;
    static constexpr ::std::uintptr_t kRva_NNJHMGPKBPF = 0x16ED77F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJDKNIHIKGO_TypeDefinitionIndex = 64966u;
#pragma pack(push, 1)
class EJDKNIHIKGO : public ::Il2CppObject {
public:
    ::JGCCJFJPPPG* APBKPGMCPLI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ED7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJDKNIHIKGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJDKNIHIKGO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EJDKNIHIKGO* (*)(::JGCCJFJPPPG*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16ED76B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EJDKNIHIKGO* BPLPBPMEODA(::JGCCJFJPPPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJDKNIHIKGO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJDKNIHIKGO* (*)(::JGCCJFJPPPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJDKNIHIKGO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HCLHNCAMGHL = ::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*);
    struct Hook_HCLHNCAMGHL { static constexpr ::std::uintptr_t rva = 0x16ED7740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HCLHNCAMGHL"; using Fn = Fn_HCLHNCAMGHL; };
    ::System::Void HCLHNCAMGHL(::BNLKJLFCLOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJDKNIHIKGO_HCLHNCAMGHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJDKNIHIKGO_HCLHNCAMGHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HCLHNCAMGHL(::BNLKJLFCLOI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FMPJJHKCNGG = ::System::Void (*)(void*, ::BNLKJLFCLOI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FMPJJHKCNGG { static constexpr ::std::uintptr_t rva = 0x16ED7790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FMPJJHKCNGG"; using Fn = Fn_FMPJJHKCNGG; };
    ::System::Void FMPJJHKCNGG(::BNLKJLFCLOI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJDKNIHIKGO_FMPJJHKCNGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNLKJLFCLOI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJDKNIHIKGO_FMPJJHKCNGG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FMPJJHKCNGG(::BNLKJLFCLOI* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_CFINKMFANFE = ::System::Void (*)(void*, ::BNLKJLFCLOI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CFINKMFANFE { static constexpr ::std::uintptr_t rva = 0x16ED78C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CFINKMFANFE"; using Fn = Fn_CFINKMFANFE; };
    ::System::Void CFINKMFANFE(::BNLKJLFCLOI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJDKNIHIKGO_CFINKMFANFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNLKJLFCLOI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJDKNIHIKGO_CFINKMFANFE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CFINKMFANFE(::BNLKJLFCLOI* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x16ED7920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJDKNIHIKGO_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJDKNIHIKGO_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NNJHMGPKBPF = ::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*);
    struct Hook_NNJHMGPKBPF { static constexpr ::std::uintptr_t rva = 0x16ED77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNJHMGPKBPF"; using Fn = Fn_NNJHMGPKBPF; };
    ::System::Void NNJHMGPKBPF(::BNLKJLFCLOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJDKNIHIKGO_NNJHMGPKBPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJDKNIHIKGO_NNJHMGPKBPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJDKNIHIKGO) == 0x18, "EJDKNIHIKGO size mismatch");
static_assert(offsetof(EJDKNIHIKGO, APBKPGMCPLI) == 0x10, "EJDKNIHIKGO.APBKPGMCPLI offset mismatch");
UNITYSDK_DIAG_POP
