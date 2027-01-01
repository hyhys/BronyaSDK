#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDEAGHGONNI_CTOR_OFFSET UNITYSDK_OFFSET(0x179A9C70)
#define IDEAGHGONNI_DLIPFDFOAJO_OFFSET UNITYSDK_OFFSET(0x179A9C60)
#define IDEAGHGONNI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x179A9DF0)
#define IDEAGHGONNI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179AA190)
#define IDEAGHGONNI_CHJHKJGDLGJ_OFFSET UNITYSDK_OFFSET(0x179AA200)
#define IDEAGHGONNI_DEGANOOLJME_OFFSET UNITYSDK_OFFSET(0x179AA6B0)
#define IDEAGHGONNI_ABNAAIJOHEP_OFFSET UNITYSDK_OFFSET(0x179AA970)
#define IDEAGHGONNI_MIBPFFJMONL_OFFSET UNITYSDK_OFFSET(0x179AA9C0)
#define IDEAGHGONNI_GLLNBPLJGFN_OFFSET UNITYSDK_OFFSET(0x179AAA10)
#define IDEAGHGONNI_CGBGLDKOGDB_OFFSET UNITYSDK_OFFSET(0x179AAA60)
#define IDEAGHGONNI_FCDHANBDKJA_OFFSET UNITYSDK_OFFSET(0x179AA260)
#define IDEAGHGONNI_LFLHLHCEMPE_OFFSET UNITYSDK_OFFSET(0x179AAD80)
#define IDEAGHGONNI_GGEPLHACEKJ_OFFSET UNITYSDK_OFFSET(0x179ABCC0)
#define IDEAGHGONNI_EGMGFMKIOHL_OFFSET UNITYSDK_OFFSET(0x179ABD30)
#define IDEAGHGONNI_FAEMMAODMKL_OFFSET UNITYSDK_OFFSET(0x179AAE10)
#define IDEAGHGONNI_CNOIOMLMIPO_OFFSET UNITYSDK_OFFSET(0x179ABD90)

namespace offsets {
struct IDEAGHGONNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63768u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHJFCBCIGHB = 0x10u;
    static constexpr ::std::size_t kField_OIJNPBMLBFJ = 0x18u;
    static constexpr ::std::size_t kField_AIGFMACJBHG = 0x20u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x28u;
    static constexpr ::std::size_t kField_BJMNHNHEABC = 0x30u;
    static constexpr ::std::size_t kField_HPKJPNBBBAO = 0x38u;
    static constexpr ::std::size_t kField_LDIHIHJEAEB = 0x40u;
    static constexpr ::std::size_t kField_JGBDJCKDILB = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179A9C70u;
    static constexpr ::std::uintptr_t kRva_DLIPFDFOAJO = 0x179A9C60u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x179A9DF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179AA190u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CHJHKJGDLGJ = 0x179AA200u;
    static constexpr ::std::uintptr_t kRva_DEGANOOLJME = 0x179AA6B0u;
    static constexpr ::std::uintptr_t kRva_ABNAAIJOHEP = 0x179AA970u;
    static constexpr ::std::uintptr_t kRva_MIBPFFJMONL = 0x179AA9C0u;
    static constexpr ::std::uintptr_t kRva_GLLNBPLJGFN = 0x179AAA10u;
    static constexpr ::std::uintptr_t kRva_CGBGLDKOGDB = 0x179AAA60u;
    static constexpr ::std::uintptr_t kRva_FCDHANBDKJA = 0x179AA260u;
    static constexpr ::std::uintptr_t kRva_LFLHLHCEMPE = 0x179AAD80u;
    static constexpr ::std::uintptr_t kRva_GGEPLHACEKJ = 0x179ABCC0u;
    static constexpr ::std::uintptr_t kRva_EGMGFMKIOHL = 0x179ABD30u;
    static constexpr ::std::uintptr_t kRva_FAEMMAODMKL = 0x179AAE10u;
    static constexpr ::std::uintptr_t kRva_CNOIOMLMIPO = 0x179ABD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDEAGHGONNI_TypeDefinitionIndex = 63768u;
#pragma pack(push, 1)
class IDEAGHGONNI : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass20_0 = ::IDEAGHGONNI__u_u_c_u_DisplayClass20_0;
    ::Il2CppObject* PHJFCBCIGHB; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::String*>* OIJNPBMLBFJ; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::Int64>* AIGFMACJBHG; // 0x20
    ::JIAFOPELMJJ* MIPPNCGOJNM; // 0x28
    ::System::Action* BJMNHNHEABC; // 0x30
    ::Il2CppDictionary<::System::String*, ::System::Int64>* HPKJPNBBBAO; // 0x38
    ::System::Action* LDIHIHJEAEB; // 0x40
    ::System::Boolean JGBDJCKDILB; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179A9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEAGHGONNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEAGHGONNI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLIPFDFOAJO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DLIPFDFOAJO { static constexpr ::std::uintptr_t rva = 0x179A9C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLIPFDFOAJO"; using Fn = Fn_DLIPFDFOAJO; };
    ::System::Boolean DLIPFDFOAJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEAGHGONNI_DLIPFDFOAJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEAGHGONNI_DLIPFDFOAJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x179A9DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEAGHGONNI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEAGHGONNI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179AA190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEAGHGONNI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEAGHGONNI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CHJHKJGDLGJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CHJHKJGDLGJ { static constexpr ::std::uintptr_t rva = 0x179AA200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHJHKJGDLGJ"; using Fn = Fn_CHJHKJGDLGJ; };
    ::System::Boolean CHJHKJGDLGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEAGHGONNI_CHJHKJGDLGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEAGHGONNI_CHJHKJGDLGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DEGANOOLJME = ::System::Int64 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DEGANOOLJME { static constexpr ::std::uintptr_t rva = 0x179AA6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEGANOOLJME"; using Fn = Fn_DEGANOOLJME; };
    ::System::Int64 DEGANOOLJME(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEAGHGONNI_DEGANOOLJME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEAGHGONNI_DEGANOOLJME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABNAAIJOHEP = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ABNAAIJOHEP { static constexpr ::std::uintptr_t rva = 0x179AA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABNAAIJOHEP"; using Fn = Fn_ABNAAIJOHEP; };
    ::System::Void ABNAAIJOHEP(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEAGHGONNI_ABNAAIJOHEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEAGHGONNI_ABNAAIJOHEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIBPFFJMONL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MIBPFFJMONL { static constexpr ::std::uintptr_t rva = 0x179AA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIBPFFJMONL"; using Fn = Fn_MIBPFFJMONL; };
    ::System::Void MIBPFFJMONL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEAGHGONNI_MIBPFFJMONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEAGHGONNI_MIBPFFJMONL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLLNBPLJGFN = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_GLLNBPLJGFN { static constexpr ::std::uintptr_t rva = 0x179AAA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLLNBPLJGFN"; using Fn = Fn_GLLNBPLJGFN; };
    ::System::Void GLLNBPLJGFN(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEAGHGONNI_GLLNBPLJGFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEAGHGONNI_GLLNBPLJGFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGBGLDKOGDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGBGLDKOGDB { static constexpr ::std::uintptr_t rva = 0x179AAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGBGLDKOGDB"; using Fn = Fn_CGBGLDKOGDB; };
    ::System::Void CGBGLDKOGDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEAGHGONNI_CGBGLDKOGDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEAGHGONNI_CGBGLDKOGDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCDHANBDKJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCDHANBDKJA { static constexpr ::std::uintptr_t rva = 0x179AA260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCDHANBDKJA"; using Fn = Fn_FCDHANBDKJA; };
    ::System::Void FCDHANBDKJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEAGHGONNI_FCDHANBDKJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEAGHGONNI_FCDHANBDKJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFLHLHCEMPE = ::System::Void (*)(void*, ::EJLIOMPMHHI*, const ::MethodInfo*);
    struct Hook_LFLHLHCEMPE { static constexpr ::std::uintptr_t rva = 0x179AAD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFLHLHCEMPE"; using Fn = Fn_LFLHLHCEMPE; };
    ::System::Void LFLHLHCEMPE(::EJLIOMPMHHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEAGHGONNI_LFLHLHCEMPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJLIOMPMHHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEAGHGONNI_LFLHLHCEMPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGEPLHACEKJ = ::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*);
    struct Hook_GGEPLHACEKJ { static constexpr ::std::uintptr_t rva = 0x179ABCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGEPLHACEKJ"; using Fn = Fn_GGEPLHACEKJ; };
    ::System::Void GGEPLHACEKJ(::HIAMBDKHMIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEAGHGONNI_GGEPLHACEKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEAGHGONNI_GGEPLHACEKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGMGFMKIOHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGMGFMKIOHL { static constexpr ::std::uintptr_t rva = 0x179ABD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGMGFMKIOHL"; using Fn = Fn_EGMGFMKIOHL; };
    ::System::Void EGMGFMKIOHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEAGHGONNI_EGMGFMKIOHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEAGHGONNI_EGMGFMKIOHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FAEMMAODMKL = ::System::Boolean (*)(void*, ::CEOABLKMPKE*, const ::MethodInfo*);
    struct Hook_FAEMMAODMKL { static constexpr ::std::uintptr_t rva = 0x179AAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEMMAODMKL"; using Fn = Fn_FAEMMAODMKL; };
    ::System::Boolean FAEMMAODMKL(::CEOABLKMPKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEAGHGONNI_FAEMMAODMKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CEOABLKMPKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEAGHGONNI_FAEMMAODMKL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNOIOMLMIPO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CNOIOMLMIPO { static constexpr ::std::uintptr_t rva = 0x179ABD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNOIOMLMIPO"; using Fn = Fn_CNOIOMLMIPO; };
    ::System::Void CNOIOMLMIPO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEAGHGONNI_CNOIOMLMIPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEAGHGONNI_CNOIOMLMIPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDEAGHGONNI) == 0x50, "IDEAGHGONNI size mismatch");
static_assert(offsetof(IDEAGHGONNI, PHJFCBCIGHB) == 0x10, "IDEAGHGONNI.PHJFCBCIGHB offset mismatch");
static_assert(offsetof(IDEAGHGONNI, OIJNPBMLBFJ) == 0x18, "IDEAGHGONNI.OIJNPBMLBFJ offset mismatch");
static_assert(offsetof(IDEAGHGONNI, AIGFMACJBHG) == 0x20, "IDEAGHGONNI.AIGFMACJBHG offset mismatch");
static_assert(offsetof(IDEAGHGONNI, MIPPNCGOJNM) == 0x28, "IDEAGHGONNI.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(IDEAGHGONNI, BJMNHNHEABC) == 0x30, "IDEAGHGONNI.BJMNHNHEABC offset mismatch");
static_assert(offsetof(IDEAGHGONNI, HPKJPNBBBAO) == 0x38, "IDEAGHGONNI.HPKJPNBBBAO offset mismatch");
static_assert(offsetof(IDEAGHGONNI, LDIHIHJEAEB) == 0x40, "IDEAGHGONNI.LDIHIHJEAEB offset mismatch");
static_assert(offsetof(IDEAGHGONNI, JGBDJCKDILB) == 0x48, "IDEAGHGONNI.JGBDJCKDILB offset mismatch");
UNITYSDK_DIAG_POP
