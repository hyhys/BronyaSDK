#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJCALOHGNCI_CTOR_OFFSET UNITYSDK_OFFSET(0xCF97760)
#define OJCALOHGNCI_BMDDBINFHBM_OFFSET UNITYSDK_OFFSET(0xCF97A40)
#define OJCALOHGNCI_HEHPGLPNIAG_OFFSET UNITYSDK_OFFSET(0xCF97B10)
#define OJCALOHGNCI_NNBHJLPLPPB_OFFSET UNITYSDK_OFFSET(0xCF97BE0)

namespace offsets {
struct OJCALOHGNCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87682u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDCHHMDCEGE = 0x10u;
    static constexpr ::std::size_t kField_BNOFEDBMPNJ = 0x18u;
    static constexpr ::std::size_t kField_MEEPDDMNLCH = 0x20u;
    static constexpr ::std::size_t kField_MDOEPKMCODO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF97760u;
    static constexpr ::std::uintptr_t kRva_BMDDBINFHBM = 0xCF97A40u;
    static constexpr ::std::uintptr_t kRva_HEHPGLPNIAG = 0xCF97B10u;
    static constexpr ::std::uintptr_t kRva_NNBHJLPLPPB = 0xCF97BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJCALOHGNCI_TypeDefinitionIndex = 87682u;
#pragma pack(push, 1)
class OJCALOHGNCI : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::FLAMBPKHGEA*>* PDCHHMDCEGE; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::AGDCEOLGJIK*>* BNOFEDBMPNJ; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::EOILLAEEDLN*>* MEEPDDMNLCH; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::ANJJOEGAEAN*>* MDOEPKMCODO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GBKAJNHMKOI*, ::HNFFEOKBPKH*, ::OEOKJAHHFOJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF97760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GBKAJNHMKOI* a1, ::HNFFEOKBPKH* a2, ::OEOKJAHHFOJ* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCALOHGNCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBKAJNHMKOI*, ::HNFFEOKBPKH*, ::OEOKJAHHFOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCALOHGNCI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BMDDBINFHBM = ::System::Boolean (*)(void*, ::System::UInt32, ::EOILLAEEDLN**, const ::MethodInfo*);
    struct Hook_BMDDBINFHBM { static constexpr ::std::uintptr_t rva = 0xCF97A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMDDBINFHBM"; using Fn = Fn_BMDDBINFHBM; };
    ::System::Boolean BMDDBINFHBM(::System::UInt32 a1, ::EOILLAEEDLN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCALOHGNCI_BMDDBINFHBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::EOILLAEEDLN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCALOHGNCI_BMDDBINFHBM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HEHPGLPNIAG = ::System::Boolean (*)(void*, ::System::UInt32, ::AGDCEOLGJIK**, const ::MethodInfo*);
    struct Hook_HEHPGLPNIAG { static constexpr ::std::uintptr_t rva = 0xCF97B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHPGLPNIAG"; using Fn = Fn_HEHPGLPNIAG; };
    ::System::Boolean HEHPGLPNIAG(::System::UInt32 a1, ::AGDCEOLGJIK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCALOHGNCI_HEHPGLPNIAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::AGDCEOLGJIK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCALOHGNCI_HEHPGLPNIAG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NNBHJLPLPPB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NNBHJLPLPPB { static constexpr ::std::uintptr_t rva = 0xCF97BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNBHJLPLPPB"; using Fn = Fn_NNBHJLPLPPB; };
    ::Il2CppObject* NNBHJLPLPPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCALOHGNCI_NNBHJLPLPPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCALOHGNCI_NNBHJLPLPPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJCALOHGNCI) == 0x30, "OJCALOHGNCI size mismatch");
static_assert(offsetof(OJCALOHGNCI, PDCHHMDCEGE) == 0x10, "OJCALOHGNCI.PDCHHMDCEGE offset mismatch");
static_assert(offsetof(OJCALOHGNCI, BNOFEDBMPNJ) == 0x18, "OJCALOHGNCI.BNOFEDBMPNJ offset mismatch");
static_assert(offsetof(OJCALOHGNCI, MEEPDDMNLCH) == 0x20, "OJCALOHGNCI.MEEPDDMNLCH offset mismatch");
static_assert(offsetof(OJCALOHGNCI, MDOEPKMCODO) == 0x28, "OJCALOHGNCI.MDOEPKMCODO offset mismatch");
UNITYSDK_DIAG_POP
