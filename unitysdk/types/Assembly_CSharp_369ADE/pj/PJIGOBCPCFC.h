#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJIGOBCPCFC_CTOR_OFFSET UNITYSDK_OFFSET(0xD3D0AA0)
#define PJIGOBCPCFC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD3D0A20)
#define PJIGOBCPCFC_HCLHNCAMGHL_OFFSET UNITYSDK_OFFSET(0xD3D0AB0)
#define PJIGOBCPCFC_FMPJJHKCNGG_OFFSET UNITYSDK_OFFSET(0xD3D0B00)
#define PJIGOBCPCFC_CFINKMFANFE_OFFSET UNITYSDK_OFFSET(0xD3D0BE0)
#define PJIGOBCPCFC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD3D0C70)
#define PJIGOBCPCFC_FOKCGLKFHKE_OFFSET UNITYSDK_OFFSET(0xD3D0B90)
#define PJIGOBCPCFC_JCNBCPLELKF_OFFSET UNITYSDK_OFFSET(0xD3D0CB0)

namespace offsets {
struct PJIGOBCPCFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64969u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APBKPGMCPLI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3D0AA0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD3D0A20u;
    static constexpr ::std::uintptr_t kRva_HCLHNCAMGHL = 0xD3D0AB0u;
    static constexpr int kSlot_HCLHNCAMGHL = 4;
    static constexpr ::std::uintptr_t kRva_FMPJJHKCNGG = 0xD3D0B00u;
    static constexpr int kSlot_FMPJJHKCNGG = 5;
    static constexpr ::std::uintptr_t kRva_CFINKMFANFE = 0xD3D0BE0u;
    static constexpr int kSlot_CFINKMFANFE = 6;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xD3D0C70u;
    static constexpr int kSlot_KHGIKBFDLFB = 7;
    static constexpr ::std::uintptr_t kRva_FOKCGLKFHKE = 0xD3D0B90u;
    static constexpr ::std::uintptr_t kRva_JCNBCPLELKF = 0xD3D0CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJIGOBCPCFC_TypeDefinitionIndex = 64969u;
#pragma pack(push, 1)
class PJIGOBCPCFC : public ::Il2CppObject {
public:
    ::JGCCJFJPPPG* APBKPGMCPLI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3D0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJIGOBCPCFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJIGOBCPCFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PJIGOBCPCFC* (*)(::JGCCJFJPPPG*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD3D0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PJIGOBCPCFC* BPLPBPMEODA(::JGCCJFJPPPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJIGOBCPCFC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJIGOBCPCFC* (*)(::JGCCJFJPPPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJIGOBCPCFC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HCLHNCAMGHL = ::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*);
    struct Hook_HCLHNCAMGHL { static constexpr ::std::uintptr_t rva = 0xD3D0AB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HCLHNCAMGHL"; using Fn = Fn_HCLHNCAMGHL; };
    ::System::Void HCLHNCAMGHL(::BNLKJLFCLOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJIGOBCPCFC_HCLHNCAMGHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJIGOBCPCFC_HCLHNCAMGHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HCLHNCAMGHL(::BNLKJLFCLOI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FMPJJHKCNGG = ::System::Void (*)(void*, ::BNLKJLFCLOI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FMPJJHKCNGG { static constexpr ::std::uintptr_t rva = 0xD3D0B00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FMPJJHKCNGG"; using Fn = Fn_FMPJJHKCNGG; };
    ::System::Void FMPJJHKCNGG(::BNLKJLFCLOI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJIGOBCPCFC_FMPJJHKCNGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNLKJLFCLOI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJIGOBCPCFC_FMPJJHKCNGG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FMPJJHKCNGG(::BNLKJLFCLOI* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_CFINKMFANFE = ::System::Void (*)(void*, ::BNLKJLFCLOI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CFINKMFANFE { static constexpr ::std::uintptr_t rva = 0xD3D0BE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CFINKMFANFE"; using Fn = Fn_CFINKMFANFE; };
    ::System::Void CFINKMFANFE(::BNLKJLFCLOI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJIGOBCPCFC_CFINKMFANFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNLKJLFCLOI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJIGOBCPCFC_CFINKMFANFE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CFINKMFANFE(::BNLKJLFCLOI* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xD3D0C70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJIGOBCPCFC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJIGOBCPCFC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FOKCGLKFHKE = ::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*);
    struct Hook_FOKCGLKFHKE { static constexpr ::std::uintptr_t rva = 0xD3D0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOKCGLKFHKE"; using Fn = Fn_FOKCGLKFHKE; };
    ::System::Void FOKCGLKFHKE(::BNLKJLFCLOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJIGOBCPCFC_FOKCGLKFHKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJIGOBCPCFC_FOKCGLKFHKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCNBCPLELKF = ::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*);
    struct Hook_JCNBCPLELKF { static constexpr ::std::uintptr_t rva = 0xD3D0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCNBCPLELKF"; using Fn = Fn_JCNBCPLELKF; };
    ::System::Void JCNBCPLELKF(::BNLKJLFCLOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJIGOBCPCFC_JCNBCPLELKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJIGOBCPCFC_JCNBCPLELKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJIGOBCPCFC) == 0x18, "PJIGOBCPCFC size mismatch");
static_assert(offsetof(PJIGOBCPCFC, APBKPGMCPLI) == 0x10, "PJIGOBCPCFC.APBKPGMCPLI offset mismatch");
UNITYSDK_DIAG_POP
