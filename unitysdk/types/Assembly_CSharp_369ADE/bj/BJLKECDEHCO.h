#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJLKECDEHCO_CTOR_OFFSET UNITYSDK_OFFSET(0xC807C40)
#define BJLKECDEHCO_KHPOPFAILCI_OFFSET UNITYSDK_OFFSET(0xC805840)
#define BJLKECDEHCO_AIJCEMOLPBN_OFFSET UNITYSDK_OFFSET(0xC8058C0)
#define BJLKECDEHCO_BGAKDFJDIKF_OFFSET UNITYSDK_OFFSET(0xC805940)
#define BJLKECDEHCO_MHFNLLAGIKN_OFFSET UNITYSDK_OFFSET(0xC806690)
#define BJLKECDEHCO_CCDCFEBOGGL_OFFSET UNITYSDK_OFFSET(0xC8074E0)
#define BJLKECDEHCO_ICADNILJNEH_OFFSET UNITYSDK_OFFSET(0xC8077B0)
#define BJLKECDEHCO_ICADNILJNEH_OFFSET_2 UNITYSDK_OFFSET(0xC8077F0)
#define BJLKECDEHCO_BIAOFOHNJBF_OFFSET UNITYSDK_OFFSET(0xC807830)
#define BJLKECDEHCO_GHOPBNEDGHN_OFFSET UNITYSDK_OFFSET(0xC806A50)
#define BJLKECDEHCO_FIDIBPFEGIO_OFFSET UNITYSDK_OFFSET(0xC807A50)
#define BJLKECDEHCO_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xC806580)

namespace offsets {
struct BJLKECDEHCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54230u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGAJBBGPHMJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC807C40u;
    static constexpr ::std::uintptr_t kRva_KHPOPFAILCI = 0xC805840u;
    static constexpr ::std::uintptr_t kRva_AIJCEMOLPBN = 0xC8058C0u;
    static constexpr ::std::uintptr_t kRva_BGAKDFJDIKF = 0xC805940u;
    static constexpr ::std::uintptr_t kRva_MHFNLLAGIKN = 0xC806690u;
    static constexpr ::std::uintptr_t kRva_CCDCFEBOGGL = 0xC8074E0u;
    static constexpr ::std::uintptr_t kRva_ICADNILJNEH = 0xC8077B0u;
    static constexpr ::std::uintptr_t kRva_ICADNILJNEH_2 = 0xC8077F0u;
    static constexpr ::std::uintptr_t kRva_BIAOFOHNJBF = 0xC807830u;
    static constexpr ::std::uintptr_t kRva_GHOPBNEDGHN = 0xC806A50u;
    static constexpr ::std::uintptr_t kRva_FIDIBPFEGIO = 0xC807A50u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xC806580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJLKECDEHCO_TypeDefinitionIndex = 54230u;
#pragma pack(push, 1)
class BJLKECDEHCO : public ::Il2CppObject {
public:
    ::CDNAABEAPDI* GGAJBBGPHMJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC807C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJLKECDEHCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJLKECDEHCO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHPOPFAILCI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KHPOPFAILCI { static constexpr ::std::uintptr_t rva = 0xC805840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHPOPFAILCI"; using Fn = Fn_KHPOPFAILCI; };
    ::System::Boolean KHPOPFAILCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJLKECDEHCO_KHPOPFAILCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJLKECDEHCO_KHPOPFAILCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AIJCEMOLPBN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AIJCEMOLPBN { static constexpr ::std::uintptr_t rva = 0xC8058C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIJCEMOLPBN"; using Fn = Fn_AIJCEMOLPBN; };
    ::System::Boolean AIJCEMOLPBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJLKECDEHCO_AIJCEMOLPBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJLKECDEHCO_AIJCEMOLPBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGAKDFJDIKF = ::Il2CppList<::PLLADJPGMCG*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BGAKDFJDIKF { static constexpr ::std::uintptr_t rva = 0xC805940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGAKDFJDIKF"; using Fn = Fn_BGAKDFJDIKF; };
    ::Il2CppList<::PLLADJPGMCG*>* BGAKDFJDIKF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJLKECDEHCO_BGAKDFJDIKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PLLADJPGMCG*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJLKECDEHCO_BGAKDFJDIKF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHFNLLAGIKN = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MHFNLLAGIKN { static constexpr ::std::uintptr_t rva = 0xC806690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHFNLLAGIKN"; using Fn = Fn_MHFNLLAGIKN; };
    ::Il2CppObject* MHFNLLAGIKN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJLKECDEHCO_MHFNLLAGIKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJLKECDEHCO_MHFNLLAGIKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCDCFEBOGGL = ::Il2CppList<::CDNAABEAPDI*>* (*)(void*, ::CDNAABEAPDI*, const ::MethodInfo*);
    struct Hook_CCDCFEBOGGL { static constexpr ::std::uintptr_t rva = 0xC8074E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCDCFEBOGGL"; using Fn = Fn_CCDCFEBOGGL; };
    ::Il2CppList<::CDNAABEAPDI*>* CCDCFEBOGGL(::CDNAABEAPDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJLKECDEHCO_CCDCFEBOGGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::CDNAABEAPDI*>* (*)(void*, ::CDNAABEAPDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJLKECDEHCO_CCDCFEBOGGL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICADNILJNEH = ::System::Void (*)(::CDNAABEAPDI*, const ::MethodInfo*);
    struct Hook_ICADNILJNEH { static constexpr ::std::uintptr_t rva = 0xC8077B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICADNILJNEH"; using Fn = Fn_ICADNILJNEH; };
    static ::System::Void ICADNILJNEH(::CDNAABEAPDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJLKECDEHCO_ICADNILJNEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CDNAABEAPDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJLKECDEHCO_ICADNILJNEH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ICADNILJNEH_2 = ::System::Void (*)(::Il2CppList<::CDNAABEAPDI*>*, const ::MethodInfo*);
    struct Hook_ICADNILJNEH_2 { static constexpr ::std::uintptr_t rva = 0xC8077F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICADNILJNEH"; using Fn = Fn_ICADNILJNEH_2; };
    static ::System::Void ICADNILJNEH_2(::Il2CppList<::CDNAABEAPDI*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJLKECDEHCO_ICADNILJNEH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::CDNAABEAPDI*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJLKECDEHCO_ICADNILJNEH_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BIAOFOHNJBF = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BIAOFOHNJBF { static constexpr ::std::uintptr_t rva = 0xC807830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIAOFOHNJBF"; using Fn = Fn_BIAOFOHNJBF; };
    static ::System::Void BIAOFOHNJBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJLKECDEHCO_BIAOFOHNJBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJLKECDEHCO_BIAOFOHNJBF_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GHOPBNEDGHN = ::CDNAABEAPDI* (*)(void*, ::Il2CppList<::PLLADJPGMCG*>*, const ::MethodInfo*);
    struct Hook_GHOPBNEDGHN { static constexpr ::std::uintptr_t rva = 0xC806A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHOPBNEDGHN"; using Fn = Fn_GHOPBNEDGHN; };
    ::CDNAABEAPDI* GHOPBNEDGHN(::Il2CppList<::PLLADJPGMCG*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJLKECDEHCO_GHOPBNEDGHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDNAABEAPDI* (*)(void*, ::Il2CppList<::PLLADJPGMCG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJLKECDEHCO_GHOPBNEDGHN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIDIBPFEGIO = ::PLLADJPGMCG* (*)(void*, ::PLLADJPGMCG*, ::Il2CppList<::PLLADJPGMCG*>*, const ::MethodInfo*);
    struct Hook_FIDIBPFEGIO { static constexpr ::std::uintptr_t rva = 0xC807A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIDIBPFEGIO"; using Fn = Fn_FIDIBPFEGIO; };
    ::PLLADJPGMCG* FIDIBPFEGIO(::PLLADJPGMCG* a1, ::Il2CppList<::PLLADJPGMCG*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJLKECDEHCO_FIDIBPFEGIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLLADJPGMCG* (*)(void*, ::PLLADJPGMCG*, ::Il2CppList<::PLLADJPGMCG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJLKECDEHCO_FIDIBPFEGIO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xC806580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJLKECDEHCO_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJLKECDEHCO_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJLKECDEHCO) == 0x18, "BJLKECDEHCO size mismatch");
static_assert(offsetof(BJLKECDEHCO, GGAJBBGPHMJ) == 0x10, "BJLKECDEHCO.GGAJBBGPHMJ offset mismatch");
UNITYSDK_DIAG_POP
