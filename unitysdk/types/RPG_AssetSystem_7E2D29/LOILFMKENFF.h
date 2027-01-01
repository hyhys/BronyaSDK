#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOILFMKENFF_CCKBBADDOLJ_OFFSET UNITYSDK_OFFSET(0x1E4757D0)
#define LOILFMKENFF_GOFFPFCFOAC_OFFSET UNITYSDK_OFFSET(0x1E475D00)
#define LOILFMKENFF_FCIAOOJCMBO_OFFSET UNITYSDK_OFFSET(0x1E476170)
#define LOILFMKENFF_EFMKONMGMNA_OFFSET UNITYSDK_OFFSET(0x1E476330)
#define LOILFMKENFF_ABFCFJNDLKA_OFFSET UNITYSDK_OFFSET(0x1E4763F0)
#define LOILFMKENFF_LHFIPADHINM_OFFSET UNITYSDK_OFFSET(0x1E476510)
#define LOILFMKENFF_ODNFLOGONHP_OFFSET UNITYSDK_OFFSET(0x1E4765E0)
#define LOILFMKENFF_ODNFLOGONHP_OFFSET_2 UNITYSDK_OFFSET(0x1E476640)
#define LOILFMKENFF_CMHADHNDHHP_OFFSET UNITYSDK_OFFSET(0x1E4766D0)
#define LOILFMKENFF_ALOCJHKEDDL_OFFSET UNITYSDK_OFFSET(0x1E46CB00)
#define LOILFMKENFF_NEAGCBHFAKB_OFFSET UNITYSDK_OFFSET(0x1E4768C0)

namespace offsets {
struct LOILFMKENFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43063u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CCKBBADDOLJ = 0x1E4757D0u;
    static constexpr ::std::uintptr_t kRva_GOFFPFCFOAC = 0x1E475D00u;
    static constexpr ::std::uintptr_t kRva_FCIAOOJCMBO = 0x1E476170u;
    static constexpr ::std::uintptr_t kRva_EFMKONMGMNA = 0x1E476330u;
    static constexpr ::std::uintptr_t kRva_ABFCFJNDLKA = 0x1E4763F0u;
    static constexpr ::std::uintptr_t kRva_LHFIPADHINM = 0x1E476510u;
    static constexpr ::std::uintptr_t kRva_ODNFLOGONHP = 0x1E4765E0u;
    static constexpr ::std::uintptr_t kRva_ODNFLOGONHP_2 = 0x1E476640u;
    static constexpr ::std::uintptr_t kRva_CMHADHNDHHP = 0x1E4766D0u;
    static constexpr ::std::uintptr_t kRva_ALOCJHKEDDL = 0x1E46CB00u;
    static constexpr ::std::uintptr_t kRva_NEAGCBHFAKB = 0x1E4768C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOILFMKENFF_TypeDefinitionIndex = 43063u;
#pragma pack(push, 1)
class LOILFMKENFF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CCKBBADDOLJ = ::JNLPFBDFNIJ* (*)(::System::String*, ::BIJCAGLKGCO__eFileLoaderPosType, const ::MethodInfo*);
    struct Hook_CCKBBADDOLJ { static constexpr ::std::uintptr_t rva = 0x1E4757D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCKBBADDOLJ"; using Fn = Fn_CCKBBADDOLJ; };
    static ::JNLPFBDFNIJ* CCKBBADDOLJ(::System::String* a1, ::BIJCAGLKGCO__eFileLoaderPosType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOILFMKENFF_CCKBBADDOLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNLPFBDFNIJ* (*)(::System::String*, ::BIJCAGLKGCO__eFileLoaderPosType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOILFMKENFF_CCKBBADDOLJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GOFFPFCFOAC = ::JNLPFBDFNIJ* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GOFFPFCFOAC { static constexpr ::std::uintptr_t rva = 0x1E475D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOFFPFCFOAC"; using Fn = Fn_GOFFPFCFOAC; };
    static ::JNLPFBDFNIJ* GOFFPFCFOAC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOILFMKENFF_GOFFPFCFOAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNLPFBDFNIJ* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOILFMKENFF_GOFFPFCFOAC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FCIAOOJCMBO = ::JNLPFBDFNIJ* (*)(::System::String*, ::HJEIEIFLDGN*, const ::MethodInfo*);
    struct Hook_FCIAOOJCMBO { static constexpr ::std::uintptr_t rva = 0x1E476170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCIAOOJCMBO"; using Fn = Fn_FCIAOOJCMBO; };
    static ::JNLPFBDFNIJ* FCIAOOJCMBO(::System::String* a1, ::HJEIEIFLDGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOILFMKENFF_FCIAOOJCMBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNLPFBDFNIJ* (*)(::System::String*, ::HJEIEIFLDGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOILFMKENFF_FCIAOOJCMBO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EFMKONMGMNA = ::JNLPFBDFNIJ* (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EFMKONMGMNA { static constexpr ::std::uintptr_t rva = 0x1E476330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFMKONMGMNA"; using Fn = Fn_EFMKONMGMNA; };
    static ::JNLPFBDFNIJ* EFMKONMGMNA(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOILFMKENFF_EFMKONMGMNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNLPFBDFNIJ* (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOILFMKENFF_EFMKONMGMNA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ABFCFJNDLKA = ::JNLPFBDFNIJ* (*)(::System::String*, ::HJEIEIFLDGN*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ABFCFJNDLKA { static constexpr ::std::uintptr_t rva = 0x1E4763F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABFCFJNDLKA"; using Fn = Fn_ABFCFJNDLKA; };
    static ::JNLPFBDFNIJ* ABFCFJNDLKA(::System::String* a1, ::HJEIEIFLDGN* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOILFMKENFF_ABFCFJNDLKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNLPFBDFNIJ* (*)(::System::String*, ::HJEIEIFLDGN*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOILFMKENFF_ABFCFJNDLKA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LHFIPADHINM = ::JNLPFBDFNIJ* (*)(::System::Boolean, ::HJEIEIFLDGN**, const ::MethodInfo*);
    struct Hook_LHFIPADHINM { static constexpr ::std::uintptr_t rva = 0x1E476510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHFIPADHINM"; using Fn = Fn_LHFIPADHINM; };
    static ::JNLPFBDFNIJ* LHFIPADHINM(::System::Boolean a1, ::HJEIEIFLDGN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOILFMKENFF_LHFIPADHINM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNLPFBDFNIJ* (*)(::System::Boolean, ::HJEIEIFLDGN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOILFMKENFF_LHFIPADHINM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ODNFLOGONHP = ::System::Void (*)(::System::String*, ::Il2CppList<::DKNHOGCDNHH*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ODNFLOGONHP { static constexpr ::std::uintptr_t rva = 0x1E4765E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODNFLOGONHP"; using Fn = Fn_ODNFLOGONHP; };
    static ::System::Void ODNFLOGONHP(::System::String* a1, ::Il2CppList<::DKNHOGCDNHH*>* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOILFMKENFF_ODNFLOGONHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppList<::DKNHOGCDNHH*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOILFMKENFF_ODNFLOGONHP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ODNFLOGONHP_2 = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::Il2CppList<::DKNHOGCDNHH*>*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ODNFLOGONHP_2 { static constexpr ::std::uintptr_t rva = 0x1E476640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODNFLOGONHP"; using Fn = Fn_ODNFLOGONHP_2; };
    static ::System::Void ODNFLOGONHP_2(::System::String* a1, ::Il2CppObject* a2, ::Il2CppList<::DKNHOGCDNHH*>* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOILFMKENFF_ODNFLOGONHP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::Il2CppList<::DKNHOGCDNHH*>*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOILFMKENFF_ODNFLOGONHP_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CMHADHNDHHP = ::System::Void (*)(::System::String*, ::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*);
    struct Hook_CMHADHNDHHP { static constexpr ::std::uintptr_t rva = 0x1E4766D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMHADHNDHHP"; using Fn = Fn_CMHADHNDHHP; };
    static ::System::Void CMHADHNDHHP(::System::String* a1, ::Il2CppList<::DKNHOGCDNHH*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOILFMKENFF_CMHADHNDHHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOILFMKENFF_CMHADHNDHHP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ALOCJHKEDDL = ::Il2CppList<::DKNHOGCDNHH*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ALOCJHKEDDL { static constexpr ::std::uintptr_t rva = 0x1E46CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALOCJHKEDDL"; using Fn = Fn_ALOCJHKEDDL; };
    static ::Il2CppList<::DKNHOGCDNHH*>* ALOCJHKEDDL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOILFMKENFF_ALOCJHKEDDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DKNHOGCDNHH*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOILFMKENFF_ALOCJHKEDDL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NEAGCBHFAKB = ::System::Boolean (*)(::System::String*, ::JNLPFBDFNIJ*, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_NEAGCBHFAKB { static constexpr ::std::uintptr_t rva = 0x1E4768C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEAGCBHFAKB"; using Fn = Fn_NEAGCBHFAKB; };
    static ::System::Boolean NEAGCBHFAKB(::System::String* a1, ::JNLPFBDFNIJ* a2, ::System::UInt32* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOILFMKENFF_NEAGCBHFAKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::JNLPFBDFNIJ*, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOILFMKENFF_NEAGCBHFAKB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOILFMKENFF) == 0x10, "LOILFMKENFF size mismatch");
UNITYSDK_DIAG_POP
