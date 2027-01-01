#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKDIDBGBGMF.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/om/OMCOBKDLALA.h"

#define AGJHAIDADBA_CTOR_OFFSET UNITYSDK_OFFSET(0xF5691F0)
#define AGJHAIDADBA_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xF5693B0)
#define AGJHAIDADBA_IBAADNINFCG_OFFSET UNITYSDK_OFFSET(0xF5697C0)
#define AGJHAIDADBA_CFCIDJOPDCM_OFFSET UNITYSDK_OFFSET(0xF56AB80)
#define AGJHAIDADBA_KHDLNDMMKLD_OFFSET UNITYSDK_OFFSET(0xF569C30)
#define AGJHAIDADBA_IKLFLLHAODA_OFFSET UNITYSDK_OFFSET(0xF569400)
#define AGJHAIDADBA_JCCGFHEPAFJ_OFFSET UNITYSDK_OFFSET(0xF56A9D0)
#define AGJHAIDADBA_CFMIFDBAFLA_OFFSET UNITYSDK_OFFSET(0xF56ACA0)
#define AGJHAIDADBA_HLMJFIOJLNF_OFFSET UNITYSDK_OFFSET(0xF56AD70)
#define AGJHAIDADBA_KPLAKIOBNPA_OFFSET UNITYSDK_OFFSET(0xF56ADF0)
#define AGJHAIDADBA_KIHMEBLNKBI_OFFSET UNITYSDK_OFFSET(0xF56AE70)
#define AGJHAIDADBA_HFLKJGJOAIK_OFFSET UNITYSDK_OFFSET(0xF56AEC0)
#define AGJHAIDADBA_BKHIKDJCBKH_OFFSET UNITYSDK_OFFSET(0xF56B150)

namespace offsets {
struct AGJHAIDADBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50829u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCCKELNFKLP = 0x10u;
    static constexpr ::std::size_t kField_CKDFFGOLOKI = 0x18u;
    static constexpr ::std::size_t kField_MOGGPBJGGGD = 0x20u;
    static constexpr ::std::size_t kField_JBPLLNLBKKI = 0x28u;
    static constexpr ::std::size_t kField_OINCGJJMAEF = 0x30u;
    static constexpr ::std::size_t kField_DFNMGAEMBKO = 0x38u;
    static constexpr ::std::size_t kField_AEICFILKEMH = 0x3Cu;
    static constexpr ::std::size_t kField_EGHEGMHDADG = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5691F0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xF5693B0u;
    static constexpr int kSlot_PJPFIHFAHGO = 4;
    static constexpr ::std::uintptr_t kRva_IBAADNINFCG = 0xF5697C0u;
    static constexpr int kSlot_IBAADNINFCG = 5;
    static constexpr ::std::uintptr_t kRva_CFCIDJOPDCM = 0xF56AB80u;
    static constexpr int kSlot_CFCIDJOPDCM = 6;
    static constexpr ::std::uintptr_t kRva_KHDLNDMMKLD = 0xF569C30u;
    static constexpr ::std::uintptr_t kRva_IKLFLLHAODA = 0xF569400u;
    static constexpr ::std::uintptr_t kRva_JCCGFHEPAFJ = 0xF56A9D0u;
    static constexpr ::std::uintptr_t kRva_CFMIFDBAFLA = 0xF56ACA0u;
    static constexpr ::std::uintptr_t kRva_HLMJFIOJLNF = 0xF56AD70u;
    static constexpr ::std::uintptr_t kRva_KPLAKIOBNPA = 0xF56ADF0u;
    static constexpr ::std::uintptr_t kRva_KIHMEBLNKBI = 0xF56AE70u;
    static constexpr int kSlot_KIHMEBLNKBI = 7;
    static constexpr ::std::uintptr_t kRva_HFLKJGJOAIK = 0xF56AEC0u;
    static constexpr int kSlot_HFLKJGJOAIK = 8;
    static constexpr ::std::uintptr_t kRva_BKHIKDJCBKH = 0xF56B150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGJHAIDADBA_TypeDefinitionIndex = 50829u;
#pragma pack(push, 1)
class AGJHAIDADBA : public ::OMCOBKDLALA {
public:
    using u_u_c_u_DisplayClass3_0 = ::AGJHAIDADBA__u_u_c_u_DisplayClass3_0;
    using m_MainAsync_d_u_3 = ::AGJHAIDADBA__m_MainAsync_d_u_3;
    ::Il2CppObject* NCCKELNFKLP; // 0x10
    ::Il2CppObject* CKDFFGOLOKI; // 0x18
    ::Il2CppDictionary<::FKDIDBGBGMF, ::MOAAMGJICCD*>* MOGGPBJGGGD; // 0x20
    ::System::Threading::Thread* JBPLLNLBKKI; // 0x28
    ::Il2CppList<::MOAAMGJICCD*>* OINCGJJMAEF; // 0x30
    ::System::Single DFNMGAEMBKO; // 0x38
    ::System::Boolean AEICFILKEMH; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single EGHEGMHDADG; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5691F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHAIDADBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHAIDADBA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xF5693B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHAIDADBA_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHAIDADBA_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IBAADNINFCG = ::System::Boolean (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::System::Single, ::System::Single, ::OFBJPFPNFBP*, const ::MethodInfo*);
    struct Hook_IBAADNINFCG { static constexpr ::std::uintptr_t rva = 0xF5697C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IBAADNINFCG"; using Fn = Fn_IBAADNINFCG; };
    ::System::Boolean IBAADNINFCG(::FKDIDBGBGMF a1, ::FKDIDBGBGMF a2, ::System::Single a3, ::System::Single a4, ::OFBJPFPNFBP* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHAIDADBA_IBAADNINFCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::System::Single, ::System::Single, ::OFBJPFPNFBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHAIDADBA_IBAADNINFCG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IBAADNINFCG(::FKDIDBGBGMF a1, ::FKDIDBGBGMF a2, ::System::Single a3, ::System::Single a4, ::OFBJPFPNFBP* a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4, a5);
    }
    using Fn_CFCIDJOPDCM = ::Il2CppObject* (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::System::Single, ::System::Single, ::OFBJPFPNFBP*, const ::MethodInfo*);
    struct Hook_CFCIDJOPDCM { static constexpr ::std::uintptr_t rva = 0xF56AB80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CFCIDJOPDCM"; using Fn = Fn_CFCIDJOPDCM; };
    ::Il2CppObject* CFCIDJOPDCM(::FKDIDBGBGMF a1, ::FKDIDBGBGMF a2, ::System::Single a3, ::System::Single a4, ::OFBJPFPNFBP* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHAIDADBA_CFCIDJOPDCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::System::Single, ::System::Single, ::OFBJPFPNFBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHAIDADBA_CFCIDJOPDCM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CFCIDJOPDCM(::FKDIDBGBGMF a1, ::FKDIDBGBGMF a2, ::System::Single a3, ::System::Single a4, ::OFBJPFPNFBP* a5) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4, a5);
    }
    using Fn_KHDLNDMMKLD = ::System::Boolean (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::System::Single, ::System::Single, ::OFBJPFPNFBP*, const ::MethodInfo*);
    struct Hook_KHDLNDMMKLD { static constexpr ::std::uintptr_t rva = 0xF569C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHDLNDMMKLD"; using Fn = Fn_KHDLNDMMKLD; };
    ::System::Boolean KHDLNDMMKLD(::FKDIDBGBGMF a1, ::FKDIDBGBGMF a2, ::System::Single a3, ::System::Single a4, ::OFBJPFPNFBP* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHAIDADBA_KHDLNDMMKLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::System::Single, ::System::Single, ::OFBJPFPNFBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHAIDADBA_KHDLNDMMKLD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IKLFLLHAODA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKLFLLHAODA { static constexpr ::std::uintptr_t rva = 0xF569400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKLFLLHAODA"; using Fn = Fn_IKLFLLHAODA; };
    ::System::Void IKLFLLHAODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHAIDADBA_IKLFLLHAODA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHAIDADBA_IKLFLLHAODA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCCGFHEPAFJ = ::MOAAMGJICCD* (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*);
    struct Hook_JCCGFHEPAFJ { static constexpr ::std::uintptr_t rva = 0xF56A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCCGFHEPAFJ"; using Fn = Fn_JCCGFHEPAFJ; };
    ::MOAAMGJICCD* JCCGFHEPAFJ(::FKDIDBGBGMF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHAIDADBA_JCCGFHEPAFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOAAMGJICCD* (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHAIDADBA_JCCGFHEPAFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFMIFDBAFLA = ::System::Single (*)(void*, ::MOAAMGJICCD*, ::MOAAMGJICCD*, const ::MethodInfo*);
    struct Hook_CFMIFDBAFLA { static constexpr ::std::uintptr_t rva = 0xF56ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFMIFDBAFLA"; using Fn = Fn_CFMIFDBAFLA; };
    ::System::Single CFMIFDBAFLA(::MOAAMGJICCD* a1, ::MOAAMGJICCD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHAIDADBA_CFMIFDBAFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::MOAAMGJICCD*, ::MOAAMGJICCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHAIDADBA_CFMIFDBAFLA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HLMJFIOJLNF = ::System::Single (*)(void*, ::MOAAMGJICCD*, ::MOAAMGJICCD*, const ::MethodInfo*);
    struct Hook_HLMJFIOJLNF { static constexpr ::std::uintptr_t rva = 0xF56AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLMJFIOJLNF"; using Fn = Fn_HLMJFIOJLNF; };
    ::System::Single HLMJFIOJLNF(::MOAAMGJICCD* a1, ::MOAAMGJICCD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHAIDADBA_HLMJFIOJLNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::MOAAMGJICCD*, ::MOAAMGJICCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHAIDADBA_HLMJFIOJLNF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KPLAKIOBNPA = ::System::Single (*)(void*, ::MOAAMGJICCD*, ::MOAAMGJICCD*, const ::MethodInfo*);
    struct Hook_KPLAKIOBNPA { static constexpr ::std::uintptr_t rva = 0xF56ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPLAKIOBNPA"; using Fn = Fn_KPLAKIOBNPA; };
    ::System::Single KPLAKIOBNPA(::MOAAMGJICCD* a1, ::MOAAMGJICCD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHAIDADBA_KPLAKIOBNPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::MOAAMGJICCD*, ::MOAAMGJICCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHAIDADBA_KPLAKIOBNPA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIHMEBLNKBI = ::System::Void (*)(void*, ::MOAAMGJICCD*, ::OFBJPFPNFBP*, const ::MethodInfo*);
    struct Hook_KIHMEBLNKBI { static constexpr ::std::uintptr_t rva = 0xF56AE70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KIHMEBLNKBI"; using Fn = Fn_KIHMEBLNKBI; };
    ::System::Void KIHMEBLNKBI(::MOAAMGJICCD* a1, ::OFBJPFPNFBP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHAIDADBA_KIHMEBLNKBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOAAMGJICCD*, ::OFBJPFPNFBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHAIDADBA_KIHMEBLNKBI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KIHMEBLNKBI(::MOAAMGJICCD* a1, ::OFBJPFPNFBP* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_HFLKJGJOAIK = ::System::Void (*)(void*, ::MOAAMGJICCD*, ::MOAAMGJICCD*, ::MOAAMGJICCD*, const ::MethodInfo*);
    struct Hook_HFLKJGJOAIK { static constexpr ::std::uintptr_t rva = 0xF56AEC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HFLKJGJOAIK"; using Fn = Fn_HFLKJGJOAIK; };
    ::System::Void HFLKJGJOAIK(::MOAAMGJICCD* a1, ::MOAAMGJICCD* a2, ::MOAAMGJICCD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHAIDADBA_HFLKJGJOAIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOAAMGJICCD*, ::MOAAMGJICCD*, ::MOAAMGJICCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHAIDADBA_HFLKJGJOAIK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_HFLKJGJOAIK(::MOAAMGJICCD* a1, ::MOAAMGJICCD* a2, ::MOAAMGJICCD* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_BKHIKDJCBKH = ::System::Void (*)(void*, ::MOAAMGJICCD*, const ::MethodInfo*);
    struct Hook_BKHIKDJCBKH { static constexpr ::std::uintptr_t rva = 0xF56B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKHIKDJCBKH"; using Fn = Fn_BKHIKDJCBKH; };
    ::System::Void BKHIKDJCBKH(::MOAAMGJICCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJHAIDADBA_BKHIKDJCBKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOAAMGJICCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJHAIDADBA_BKHIKDJCBKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGJHAIDADBA) == 0x48, "AGJHAIDADBA size mismatch");
static_assert(offsetof(AGJHAIDADBA, NCCKELNFKLP) == 0x10, "AGJHAIDADBA.NCCKELNFKLP offset mismatch");
static_assert(offsetof(AGJHAIDADBA, CKDFFGOLOKI) == 0x18, "AGJHAIDADBA.CKDFFGOLOKI offset mismatch");
static_assert(offsetof(AGJHAIDADBA, MOGGPBJGGGD) == 0x20, "AGJHAIDADBA.MOGGPBJGGGD offset mismatch");
static_assert(offsetof(AGJHAIDADBA, JBPLLNLBKKI) == 0x28, "AGJHAIDADBA.JBPLLNLBKKI offset mismatch");
static_assert(offsetof(AGJHAIDADBA, OINCGJJMAEF) == 0x30, "AGJHAIDADBA.OINCGJJMAEF offset mismatch");
static_assert(offsetof(AGJHAIDADBA, DFNMGAEMBKO) == 0x38, "AGJHAIDADBA.DFNMGAEMBKO offset mismatch");
static_assert(offsetof(AGJHAIDADBA, AEICFILKEMH) == 0x3C, "AGJHAIDADBA.AEICFILKEMH offset mismatch");
static_assert(offsetof(AGJHAIDADBA, EGHEGMHDADG) == 0x40, "AGJHAIDADBA.EGHEGMHDADG offset mismatch");
UNITYSDK_DIAG_POP
