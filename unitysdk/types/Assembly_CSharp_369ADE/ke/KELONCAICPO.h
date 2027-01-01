#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KELONCAICPO_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F5370)
#define KELONCAICPO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC2F5260)
#define KELONCAICPO_CPJHCALNJJN_OFFSET UNITYSDK_OFFSET(0xC2F5690)
#define KELONCAICPO_HPMJGCGIPPE_OFFSET UNITYSDK_OFFSET(0xC2F5790)
#define KELONCAICPO_CLIGEIAGEIG_OFFSET UNITYSDK_OFFSET(0xC2F5400)

namespace offsets {
struct KELONCAICPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74890u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAHGDMAAFDL = 0x10u;
    static constexpr ::std::size_t kField_JLCDNGKHHPJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2F5370u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC2F5260u;
    static constexpr ::std::uintptr_t kRva_CPJHCALNJJN = 0xC2F5690u;
    static constexpr ::std::uintptr_t kRva_HPMJGCGIPPE = 0xC2F5790u;
    static constexpr ::std::uintptr_t kRva_CLIGEIAGEIG = 0xC2F5400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KELONCAICPO_TypeDefinitionIndex = 74890u;
#pragma pack(push, 1)
class KELONCAICPO : public ::Il2CppObject {
public:
    using ONNCLFGJOOJ = ::KELONCAICPO__ONNCLFGJOOJ;
    using LEGDFIPDEGP = ::KELONCAICPO__LEGDFIPDEGP;
    using CAFAOJMKDHJ = ::KELONCAICPO__CAFAOJMKDHJ;
    using EBJHPJODJKC = ::KELONCAICPO__EBJHPJODJKC;
    using IJGMPKKHMPJ = ::KELONCAICPO__IJGMPKKHMPJ;
    using IMDHAGHOPAC = ::KELONCAICPO__IMDHAGHOPAC;
    using GFOJJIHMNDG = ::KELONCAICPO__GFOJJIHMNDG;
    ::KELONCAICPO__LEGDFIPDEGP* EAHGDMAAFDL; // 0x10
    ::Il2CppDictionary<::ACJNPGBJEFE, ::KELONCAICPO__ONNCLFGJOOJ*>* JLCDNGKHHPJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2F5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELONCAICPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELONCAICPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KELONCAICPO* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC2F5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KELONCAICPO* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELONCAICPO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KELONCAICPO* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELONCAICPO_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CPJHCALNJJN = ::KELONCAICPO__ONNCLFGJOOJ* (*)(void*, ::BNCHFPFHIJL*, const ::MethodInfo*);
    struct Hook_CPJHCALNJJN { static constexpr ::std::uintptr_t rva = 0xC2F5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPJHCALNJJN"; using Fn = Fn_CPJHCALNJJN; };
    ::KELONCAICPO__ONNCLFGJOOJ* CPJHCALNJJN(::BNCHFPFHIJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELONCAICPO_CPJHCALNJJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KELONCAICPO__ONNCLFGJOOJ* (*)(void*, ::BNCHFPFHIJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELONCAICPO_CPJHCALNJJN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPMJGCGIPPE = ::KELONCAICPO__ONNCLFGJOOJ* (*)(void*, ::ACJNPGBJEFE, const ::MethodInfo*);
    struct Hook_HPMJGCGIPPE { static constexpr ::std::uintptr_t rva = 0xC2F5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPMJGCGIPPE"; using Fn = Fn_HPMJGCGIPPE; };
    ::KELONCAICPO__ONNCLFGJOOJ* HPMJGCGIPPE(::ACJNPGBJEFE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELONCAICPO_HPMJGCGIPPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KELONCAICPO__ONNCLFGJOOJ* (*)(void*, ::ACJNPGBJEFE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELONCAICPO_HPMJGCGIPPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLIGEIAGEIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLIGEIAGEIG { static constexpr ::std::uintptr_t rva = 0xC2F5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLIGEIAGEIG"; using Fn = Fn_CLIGEIAGEIG; };
    ::System::Void CLIGEIAGEIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELONCAICPO_CLIGEIAGEIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELONCAICPO_CLIGEIAGEIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KELONCAICPO) == 0x20, "KELONCAICPO size mismatch");
static_assert(offsetof(KELONCAICPO, EAHGDMAAFDL) == 0x10, "KELONCAICPO.EAHGDMAAFDL offset mismatch");
static_assert(offsetof(KELONCAICPO, JLCDNGKHHPJ) == 0x18, "KELONCAICPO.JLCDNGKHHPJ offset mismatch");
UNITYSDK_DIAG_POP
