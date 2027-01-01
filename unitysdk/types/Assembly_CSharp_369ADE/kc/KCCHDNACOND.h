#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCCHDNACOND_CTOR_OFFSET UNITYSDK_OFFSET(0xC2A0350)
#define KCCHDNACOND_EHKBFEOJNCI_OFFSET UNITYSDK_OFFSET(0xC29EF10)
#define KCCHDNACOND_KCMKGDEFJCP_OFFSET UNITYSDK_OFFSET(0xC29EFC0)
#define KCCHDNACOND_DGJFBMGGALA_OFFSET UNITYSDK_OFFSET(0xC29F070)
#define KCCHDNACOND_CMNFJIBAAPI_OFFSET UNITYSDK_OFFSET(0xC29F2A0)
#define KCCHDNACOND_KNEMLKHEEHE_OFFSET UNITYSDK_OFFSET(0xC29F490)
#define KCCHDNACOND_KPBIHPCHBMB_OFFSET UNITYSDK_OFFSET(0xC29FEF0)
#define KCCHDNACOND_DKKKPGCGENJ_OFFSET UNITYSDK_OFFSET(0xC29F940)
#define KCCHDNACOND_HHHBODHIALN_OFFSET UNITYSDK_OFFSET(0xC29FC80)
#define KCCHDNACOND_HBEICGDLGNH_OFFSET UNITYSDK_OFFSET(0xC2A0060)
#define KCCHDNACOND_IMNLOLJCAPB_OFFSET UNITYSDK_OFFSET(0xC29FDC0)
#define KCCHDNACOND_HNHCHBEEMJH_OFFSET UNITYSDK_OFFSET(0xC29FE30)
#define KCCHDNACOND_FGIBHCAIPHE_OFFSET UNITYSDK_OFFSET(0xC29FC20)

namespace offsets {
struct KCCHDNACOND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87426u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2A0350u;
    static constexpr ::std::uintptr_t kRva_EHKBFEOJNCI = 0xC29EF10u;
    static constexpr ::std::uintptr_t kRva_KCMKGDEFJCP = 0xC29EFC0u;
    static constexpr ::std::uintptr_t kRva_DGJFBMGGALA = 0xC29F070u;
    static constexpr int kSlot_DGJFBMGGALA = 4;
    static constexpr ::std::uintptr_t kRva_CMNFJIBAAPI = 0xC29F2A0u;
    static constexpr ::std::uintptr_t kRva_KNEMLKHEEHE = 0xC29F490u;
    static constexpr ::std::uintptr_t kRva_KPBIHPCHBMB = 0xC29FEF0u;
    static constexpr ::std::uintptr_t kRva_DKKKPGCGENJ = 0xC29F940u;
    static constexpr ::std::uintptr_t kRva_HHHBODHIALN = 0xC29FC80u;
    static constexpr ::std::uintptr_t kRva_HBEICGDLGNH = 0xC2A0060u;
    static constexpr ::std::uintptr_t kRva_IMNLOLJCAPB = 0xC29FDC0u;
    static constexpr ::std::uintptr_t kRva_HNHCHBEEMJH = 0xC29FE30u;
    static constexpr ::std::uintptr_t kRva_FGIBHCAIPHE = 0xC29FC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCCHDNACOND_TypeDefinitionIndex = 87426u;
#pragma pack(push, 1)
class KCCHDNACOND : public ::Il2CppObject {
public:
    using u_u_c = ::KCCHDNACOND__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2A0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCHDNACOND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCHDNACOND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHKBFEOJNCI = ::BDHINPLKOPK* (*)(void*, const ::MethodInfo*);
    struct Hook_EHKBFEOJNCI { static constexpr ::std::uintptr_t rva = 0xC29EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHKBFEOJNCI"; using Fn = Fn_EHKBFEOJNCI; };
    ::BDHINPLKOPK* EHKBFEOJNCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCHDNACOND_EHKBFEOJNCI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDHINPLKOPK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCHDNACOND_EHKBFEOJNCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KCMKGDEFJCP = ::KBKFLNHFHPF* (*)(void*, const ::MethodInfo*);
    struct Hook_KCMKGDEFJCP { static constexpr ::std::uintptr_t rva = 0xC29EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCMKGDEFJCP"; using Fn = Fn_KCMKGDEFJCP; };
    ::KBKFLNHFHPF* KCMKGDEFJCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCHDNACOND_KCMKGDEFJCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KBKFLNHFHPF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCHDNACOND_KCMKGDEFJCP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DGJFBMGGALA = ::RPG::Client::B51Racing::B51RacingSeasonProgressDialogViewModel* (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DGJFBMGGALA { static constexpr ::std::uintptr_t rva = 0xC29F070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DGJFBMGGALA"; using Fn = Fn_DGJFBMGGALA; };
    ::RPG::Client::B51Racing::B51RacingSeasonProgressDialogViewModel* DGJFBMGGALA(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCHDNACOND_DGJFBMGGALA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingSeasonProgressDialogViewModel* (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCHDNACOND_DGJFBMGGALA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::B51Racing::B51RacingSeasonProgressDialogViewModel* CallVirtual_DGJFBMGGALA(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::B51Racing::B51RacingSeasonProgressDialogViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_CMNFJIBAAPI = ::RPG::Client::B51Racing::B51RacingSeasonProgressDialogViewModel* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::Il2CppList<::OHPOBLOJCPL*>*, ::Il2CppList<::IMOMNFBEDHG*>*, const ::MethodInfo*);
    struct Hook_CMNFJIBAAPI { static constexpr ::std::uintptr_t rva = 0xC29F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMNFJIBAAPI"; using Fn = Fn_CMNFJIBAAPI; };
    ::RPG::Client::B51Racing::B51RacingSeasonProgressDialogViewModel* CMNFJIBAAPI(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::Il2CppList<::OHPOBLOJCPL*>* a5, ::Il2CppList<::IMOMNFBEDHG*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCHDNACOND_CMNFJIBAAPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingSeasonProgressDialogViewModel* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::Il2CppList<::OHPOBLOJCPL*>*, ::Il2CppList<::IMOMNFBEDHG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCHDNACOND_CMNFJIBAAPI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_KNEMLKHEEHE = ::Il2CppList<::OHPOBLOJCPL*>* (*)(::Il2CppList<::AFNPIPBLFJM*>*, const ::MethodInfo*);
    struct Hook_KNEMLKHEEHE { static constexpr ::std::uintptr_t rva = 0xC29F490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNEMLKHEEHE"; using Fn = Fn_KNEMLKHEEHE; };
    static ::Il2CppList<::OHPOBLOJCPL*>* KNEMLKHEEHE(::Il2CppList<::AFNPIPBLFJM*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCHDNACOND_KNEMLKHEEHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OHPOBLOJCPL*>* (*)(::Il2CppList<::AFNPIPBLFJM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCHDNACOND_KNEMLKHEEHE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KPBIHPCHBMB = ::System::Void (*)(::Il2CppList<::OHPOBLOJCPL*>*, ::AFNPIPBLFJM*, const ::MethodInfo*);
    struct Hook_KPBIHPCHBMB { static constexpr ::std::uintptr_t rva = 0xC29FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPBIHPCHBMB"; using Fn = Fn_KPBIHPCHBMB; };
    static ::System::Void KPBIHPCHBMB(::Il2CppList<::OHPOBLOJCPL*>* a1, ::AFNPIPBLFJM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCHDNACOND_KPBIHPCHBMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::OHPOBLOJCPL*>*, ::AFNPIPBLFJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCHDNACOND_KPBIHPCHBMB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DKKKPGCGENJ = ::Il2CppList<::IMOMNFBEDHG*>* (*)(void*, ::Il2CppList<::AJPBKMBIGNC*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DKKKPGCGENJ { static constexpr ::std::uintptr_t rva = 0xC29F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKKPGCGENJ"; using Fn = Fn_DKKKPGCGENJ; };
    ::Il2CppList<::IMOMNFBEDHG*>* DKKKPGCGENJ(::Il2CppList<::AJPBKMBIGNC*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCHDNACOND_DKKKPGCGENJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IMOMNFBEDHG*>* (*)(void*, ::Il2CppList<::AJPBKMBIGNC*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCHDNACOND_DKKKPGCGENJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HHHBODHIALN = ::System::Void (*)(::Il2CppList<::IMOMNFBEDHG*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HHHBODHIALN { static constexpr ::std::uintptr_t rva = 0xC29FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHHBODHIALN"; using Fn = Fn_HHHBODHIALN; };
    static ::System::Void HHHBODHIALN(::Il2CppList<::IMOMNFBEDHG*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCHDNACOND_HHHBODHIALN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::IMOMNFBEDHG*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCHDNACOND_HHHBODHIALN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HBEICGDLGNH = ::System::Void (*)(::AJPBKMBIGNC*, ::BDHINPLKOPK*, ::System::Boolean, ::RPG::Client::TextID*, ::System::String**, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_HBEICGDLGNH { static constexpr ::std::uintptr_t rva = 0xC2A0060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBEICGDLGNH"; using Fn = Fn_HBEICGDLGNH; };
    static ::System::Void HBEICGDLGNH(::AJPBKMBIGNC* a1, ::BDHINPLKOPK* a2, ::System::Boolean a3, ::RPG::Client::TextID* a4, ::System::String** a5, ::System::String** a6, ::System::String** a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCHDNACOND_HBEICGDLGNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AJPBKMBIGNC*, ::BDHINPLKOPK*, ::System::Boolean, ::RPG::Client::TextID*, ::System::String**, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCHDNACOND_HBEICGDLGNH_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_IMNLOLJCAPB = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IMNLOLJCAPB { static constexpr ::std::uintptr_t rva = 0xC29FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMNLOLJCAPB"; using Fn = Fn_IMNLOLJCAPB; };
    static ::System::Int32 IMNLOLJCAPB(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCHDNACOND_IMNLOLJCAPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCHDNACOND_IMNLOLJCAPB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HNHCHBEEMJH = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HNHCHBEEMJH { static constexpr ::std::uintptr_t rva = 0xC29FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHCHBEEMJH"; using Fn = Fn_HNHCHBEEMJH; };
    static ::System::Int32 HNHCHBEEMJH(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCHDNACOND_HNHCHBEEMJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCHDNACOND_HNHCHBEEMJH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FGIBHCAIPHE = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FGIBHCAIPHE { static constexpr ::std::uintptr_t rva = 0xC29FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGIBHCAIPHE"; using Fn = Fn_FGIBHCAIPHE; };
    static ::System::Int32 FGIBHCAIPHE(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCHDNACOND_FGIBHCAIPHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCHDNACOND_FGIBHCAIPHE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCCHDNACOND) == 0x10, "KCCHDNACOND size mismatch");
UNITYSDK_DIAG_POP
