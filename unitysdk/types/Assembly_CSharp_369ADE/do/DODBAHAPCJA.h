#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DODBAHAPCJA_CTOR_OFFSET UNITYSDK_OFFSET(0x13E8F450)
#define DODBAHAPCJA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13E8F540)
#define DODBAHAPCJA_CFDAOKBADCL_OFFSET UNITYSDK_OFFSET(0x13E8F750)
#define DODBAHAPCJA_ODFIOHMGBLO_OFFSET UNITYSDK_OFFSET(0x13E8F870)
#define DODBAHAPCJA_KPJBKCFJEAH_OFFSET UNITYSDK_OFFSET(0x13E8F950)
#define DODBAHAPCJA_FEOFILFMAMJ_OFFSET UNITYSDK_OFFSET(0x13E8FAE0)
#define DODBAHAPCJA_JEKOEJFOMPL_OFFSET UNITYSDK_OFFSET(0x13E8FB50)
#define DODBAHAPCJA_OFEBJBHCCKF_OFFSET UNITYSDK_OFFSET(0x13E8F650)
#define DODBAHAPCJA_LNACFIDFBPH_OFFSET UNITYSDK_OFFSET(0x13E8FD30)
#define DODBAHAPCJA_MOPEMHLBOBC_OFFSET UNITYSDK_OFFSET(0x13E8FDF0)
#define DODBAHAPCJA_BFKAPHIDMIA_OFFSET UNITYSDK_OFFSET(0x13E8FFE0)
#define DODBAHAPCJA_CGKPLEDLODB_OFFSET UNITYSDK_OFFSET(0x13E90070)
#define DODBAHAPCJA_FLCBMNDHIDH_OFFSET UNITYSDK_OFFSET(0x13E8FCD0)

namespace offsets {
struct DODBAHAPCJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82078u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGIFKBIFFOJ = 0x10u;
    static constexpr ::std::size_t kField_NPDEMOGNIAE = 0x18u;
    static constexpr ::std::size_t kField_KDEODGPLDJI = 0x20u;
    static constexpr ::std::size_t kField_GKOMNFGLMLP = 0x28u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x30u;
    static constexpr ::std::size_t kField_AGEBCFDADFA = 0x38u;
    static constexpr ::std::size_t kField_FMDPCEGDOPP = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E8F450u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x13E8F540u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CFDAOKBADCL = 0x13E8F750u;
    static constexpr ::std::uintptr_t kRva_ODFIOHMGBLO = 0x13E8F870u;
    static constexpr ::std::uintptr_t kRva_KPJBKCFJEAH = 0x13E8F950u;
    static constexpr ::std::uintptr_t kRva_FEOFILFMAMJ = 0x13E8FAE0u;
    static constexpr ::std::uintptr_t kRva_JEKOEJFOMPL = 0x13E8FB50u;
    static constexpr ::std::uintptr_t kRva_OFEBJBHCCKF = 0x13E8F650u;
    static constexpr ::std::uintptr_t kRva_LNACFIDFBPH = 0x13E8FD30u;
    static constexpr ::std::uintptr_t kRva_MOPEMHLBOBC = 0x13E8FDF0u;
    static constexpr ::std::uintptr_t kRva_BFKAPHIDMIA = 0x13E8FFE0u;
    static constexpr ::std::uintptr_t kRva_CGKPLEDLODB = 0x13E90070u;
    static constexpr ::std::uintptr_t kRva_FLCBMNDHIDH = 0x13E8FCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DODBAHAPCJA_TypeDefinitionIndex = 82078u;
#pragma pack(push, 1)
class DODBAHAPCJA : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::DODBAHAPCJA__u_u_c_u_DisplayClass4_0;
    ::Il2CppObject* JGIFKBIFFOJ; // 0x10
    ::Il2CppObject* NPDEMOGNIAE; // 0x18
    ::Il2CppObject* KDEODGPLDJI; // 0x20
    ::Il2CppObject* GKOMNFGLMLP; // 0x28
    ::OAIPJANPCEK* PDENFEFCAGN; // 0x30
    ::System::Boolean AGEBCFDADFA; // 0x38
    ::System::Boolean FMDPCEGDOPP; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E8F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OAIPJANPCEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DODBAHAPCJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DODBAHAPCJA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x13E8F540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DODBAHAPCJA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DODBAHAPCJA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CFDAOKBADCL = ::Il2CppObject* (*)(void*, ::RPG::GameCore::ChenLingFesPosition*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CFDAOKBADCL { static constexpr ::std::uintptr_t rva = 0x13E8F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFDAOKBADCL"; using Fn = Fn_CFDAOKBADCL; };
    ::Il2CppObject* CFDAOKBADCL(::RPG::GameCore::ChenLingFesPosition* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DODBAHAPCJA_CFDAOKBADCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::ChenLingFesPosition*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DODBAHAPCJA_CFDAOKBADCL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ODFIOHMGBLO = ::Il2CppObject* (*)(void*, ::RPG::GameCore::ChenLingFesPosition*, const ::MethodInfo*);
    struct Hook_ODFIOHMGBLO { static constexpr ::std::uintptr_t rva = 0x13E8F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODFIOHMGBLO"; using Fn = Fn_ODFIOHMGBLO; };
    ::Il2CppObject* ODFIOHMGBLO(::RPG::GameCore::ChenLingFesPosition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DODBAHAPCJA_ODFIOHMGBLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::ChenLingFesPosition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DODBAHAPCJA_ODFIOHMGBLO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJBKCFJEAH = ::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingFesPosition*, const ::MethodInfo*);
    struct Hook_KPJBKCFJEAH { static constexpr ::std::uintptr_t rva = 0x13E8F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJBKCFJEAH"; using Fn = Fn_KPJBKCFJEAH; };
    ::System::Boolean KPJBKCFJEAH(::RPG::GameCore::ChenLingFesPosition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DODBAHAPCJA_KPJBKCFJEAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingFesPosition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DODBAHAPCJA_KPJBKCFJEAH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEOFILFMAMJ = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FEOFILFMAMJ { static constexpr ::std::uintptr_t rva = 0x13E8FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEOFILFMAMJ"; using Fn = Fn_FEOFILFMAMJ; };
    ::System::Boolean FEOFILFMAMJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DODBAHAPCJA_FEOFILFMAMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DODBAHAPCJA_FEOFILFMAMJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEKOEJFOMPL = ::System::Boolean (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_JEKOEJFOMPL { static constexpr ::std::uintptr_t rva = 0x13E8FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEKOEJFOMPL"; using Fn = Fn_JEKOEJFOMPL; };
    ::System::Boolean JEKOEJFOMPL(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DODBAHAPCJA_JEKOEJFOMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DODBAHAPCJA_JEKOEJFOMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFEBJBHCCKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFEBJBHCCKF { static constexpr ::std::uintptr_t rva = 0x13E8F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFEBJBHCCKF"; using Fn = Fn_OFEBJBHCCKF; };
    ::System::Void OFEBJBHCCKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DODBAHAPCJA_OFEBJBHCCKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DODBAHAPCJA_OFEBJBHCCKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNACFIDFBPH = ::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_LNACFIDFBPH { static constexpr ::std::uintptr_t rva = 0x13E8FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNACFIDFBPH"; using Fn = Fn_LNACFIDFBPH; };
    ::System::Void LNACFIDFBPH(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DODBAHAPCJA_LNACFIDFBPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DODBAHAPCJA_LNACFIDFBPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOPEMHLBOBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MOPEMHLBOBC { static constexpr ::std::uintptr_t rva = 0x13E8FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOPEMHLBOBC"; using Fn = Fn_MOPEMHLBOBC; };
    ::System::Boolean MOPEMHLBOBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DODBAHAPCJA_MOPEMHLBOBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DODBAHAPCJA_MOPEMHLBOBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFKAPHIDMIA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BFKAPHIDMIA { static constexpr ::std::uintptr_t rva = 0x13E8FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFKAPHIDMIA"; using Fn = Fn_BFKAPHIDMIA; };
    ::System::Boolean BFKAPHIDMIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DODBAHAPCJA_BFKAPHIDMIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DODBAHAPCJA_BFKAPHIDMIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGKPLEDLODB = ::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_CGKPLEDLODB { static constexpr ::std::uintptr_t rva = 0x13E90070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGKPLEDLODB"; using Fn = Fn_CGKPLEDLODB; };
    ::System::Void CGKPLEDLODB(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DODBAHAPCJA_CGKPLEDLODB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DODBAHAPCJA_CGKPLEDLODB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLCBMNDHIDH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FLCBMNDHIDH { static constexpr ::std::uintptr_t rva = 0x13E8FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLCBMNDHIDH"; using Fn = Fn_FLCBMNDHIDH; };
    ::System::Boolean FLCBMNDHIDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DODBAHAPCJA_FLCBMNDHIDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DODBAHAPCJA_FLCBMNDHIDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DODBAHAPCJA) == 0x40, "DODBAHAPCJA size mismatch");
static_assert(offsetof(DODBAHAPCJA, JGIFKBIFFOJ) == 0x10, "DODBAHAPCJA.JGIFKBIFFOJ offset mismatch");
static_assert(offsetof(DODBAHAPCJA, NPDEMOGNIAE) == 0x18, "DODBAHAPCJA.NPDEMOGNIAE offset mismatch");
static_assert(offsetof(DODBAHAPCJA, KDEODGPLDJI) == 0x20, "DODBAHAPCJA.KDEODGPLDJI offset mismatch");
static_assert(offsetof(DODBAHAPCJA, GKOMNFGLMLP) == 0x28, "DODBAHAPCJA.GKOMNFGLMLP offset mismatch");
static_assert(offsetof(DODBAHAPCJA, PDENFEFCAGN) == 0x30, "DODBAHAPCJA.PDENFEFCAGN offset mismatch");
static_assert(offsetof(DODBAHAPCJA, AGEBCFDADFA) == 0x38, "DODBAHAPCJA.AGEBCFDADFA offset mismatch");
static_assert(offsetof(DODBAHAPCJA, FMDPCEGDOPP) == 0x39, "DODBAHAPCJA.FMDPCEGDOPP offset mismatch");
UNITYSDK_DIAG_POP
