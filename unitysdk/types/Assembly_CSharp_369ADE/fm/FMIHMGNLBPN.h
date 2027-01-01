#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMIHMGNLBPN__State.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FMIHMGNLBPN_CTOR_OFFSET UNITYSDK_OFFSET(0x172C30B0)
#define FMIHMGNLBPN_PGNKECAMPOK_OFFSET UNITYSDK_OFFSET(0x172C2890)
#define FMIHMGNLBPN_LCKCABJFHEA_OFFSET UNITYSDK_OFFSET(0x172C2910)
#define FMIHMGNLBPN_OACBGCFADMP_OFFSET UNITYSDK_OFFSET(0x172C2950)
#define FMIHMGNLBPN_HNPOGLCAHPK_OFFSET UNITYSDK_OFFSET(0x172C29C0)
#define FMIHMGNLBPN_MNBBCAMDGDI_OFFSET UNITYSDK_OFFSET(0x172C2A10)
#define FMIHMGNLBPN_IIAPEDAHFNO_OFFSET UNITYSDK_OFFSET(0x172C2B20)
#define FMIHMGNLBPN_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x172C2B60)
#define FMIHMGNLBPN_CPNIHGIMJBG_OFFSET UNITYSDK_OFFSET(0x172C2F50)
#define FMIHMGNLBPN_KPIECNCBFKM_OFFSET UNITYSDK_OFFSET(0x172C2FA0)
#define FMIHMGNLBPN_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x172C2F00)
#define FMIHMGNLBPN_FALAHNPFBMH_OFFSET UNITYSDK_OFFSET(0x172C2FF0)
#define FMIHMGNLBPN_ODDMLJINFDE_OFFSET UNITYSDK_OFFSET(0x172C2E50)
#define FMIHMGNLBPN_FGCMFDHNDBP_OFFSET UNITYSDK_OFFSET(0x172C3060)

namespace offsets {
struct FMIHMGNLBPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69636u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x10u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x18u;
    static constexpr ::std::size_t kField_PBLGHIGPEIP = 0x20u;
    static constexpr ::std::size_t kField_FMGFLCNOMNO = 0x24u;
    static constexpr ::std::size_t kField_BPMNMDJIPLE = 0x28u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x2Cu;
    static constexpr ::std::size_t kField_GNGJKHOHCOA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172C30B0u;
    static constexpr ::std::uintptr_t kRva_PGNKECAMPOK = 0x172C2890u;
    static constexpr ::std::uintptr_t kRva_LCKCABJFHEA = 0x172C2910u;
    static constexpr ::std::uintptr_t kRva_OACBGCFADMP = 0x172C2950u;
    static constexpr ::std::uintptr_t kRva_HNPOGLCAHPK = 0x172C29C0u;
    static constexpr ::std::uintptr_t kRva_MNBBCAMDGDI = 0x172C2A10u;
    static constexpr ::std::uintptr_t kRva_IIAPEDAHFNO = 0x172C2B20u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x172C2B60u;
    static constexpr ::std::uintptr_t kRva_CPNIHGIMJBG = 0x172C2F50u;
    static constexpr ::std::uintptr_t kRva_KPIECNCBFKM = 0x172C2FA0u;
    static constexpr int kSlot_KPIECNCBFKM = 5;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x172C2F00u;
    static constexpr ::std::uintptr_t kRva_FALAHNPFBMH = 0x172C2FF0u;
    static constexpr ::std::uintptr_t kRva_ODDMLJINFDE = 0x172C2E50u;
    static constexpr ::std::uintptr_t kRva_FGCMFDHNDBP = 0x172C3060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMIHMGNLBPN_TypeDefinitionIndex = 69636u;
#pragma pack(push, 1)
class FMIHMGNLBPN : public ::Il2CppObject {
public:
    using State = ::FMIHMGNLBPN__State;
    ::RPG::GameCore::PlanetFesAssistantMessageRow* IBPBJBOKKMF; // 0x10
    ::RPG::Client::PlanetFesAssistantController* CPIIOIPAAKK; // 0x18
    ::System::Single PBLGHIGPEIP; // 0x20
    ::System::Single FMGFLCNOMNO; // 0x24
    ::System::Single BPMNMDJIPLE; // 0x28
    ::FMIHMGNLBPN__State DLNIGFGLPLJ; // 0x2C
    ::System::Single GNGJKHOHCOA; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172C30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMIHMGNLBPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMIHMGNLBPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGNKECAMPOK = ::System::Void (*)(void*, ::RPG::GameCore::PlanetFesAssistantMessageRow*, ::RPG::Client::PlanetFesAssistantController*, const ::MethodInfo*);
    struct Hook_PGNKECAMPOK { static constexpr ::std::uintptr_t rva = 0x172C2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGNKECAMPOK"; using Fn = Fn_PGNKECAMPOK; };
    ::System::Void PGNKECAMPOK(::RPG::GameCore::PlanetFesAssistantMessageRow* a1, ::RPG::Client::PlanetFesAssistantController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMIHMGNLBPN_PGNKECAMPOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlanetFesAssistantMessageRow*, ::RPG::Client::PlanetFesAssistantController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMIHMGNLBPN_PGNKECAMPOK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LCKCABJFHEA = ::FMIHMGNLBPN__State (*)(void*, const ::MethodInfo*);
    struct Hook_LCKCABJFHEA { static constexpr ::std::uintptr_t rva = 0x172C2910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCKCABJFHEA"; using Fn = Fn_LCKCABJFHEA; };
    ::FMIHMGNLBPN__State LCKCABJFHEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMIHMGNLBPN_LCKCABJFHEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FMIHMGNLBPN__State (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMIHMGNLBPN_LCKCABJFHEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OACBGCFADMP = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_OACBGCFADMP { static constexpr ::std::uintptr_t rva = 0x172C2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OACBGCFADMP"; using Fn = Fn_OACBGCFADMP; };
    ::RPG::Client::TextID OACBGCFADMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMIHMGNLBPN_OACBGCFADMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMIHMGNLBPN_OACBGCFADMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HNPOGLCAHPK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HNPOGLCAHPK { static constexpr ::std::uintptr_t rva = 0x172C29C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNPOGLCAHPK"; using Fn = Fn_HNPOGLCAHPK; };
    ::System::Int32 HNPOGLCAHPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMIHMGNLBPN_HNPOGLCAHPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMIHMGNLBPN_HNPOGLCAHPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNBBCAMDGDI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNBBCAMDGDI { static constexpr ::std::uintptr_t rva = 0x172C2A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNBBCAMDGDI"; using Fn = Fn_MNBBCAMDGDI; };
    ::System::Boolean MNBBCAMDGDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMIHMGNLBPN_MNBBCAMDGDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMIHMGNLBPN_MNBBCAMDGDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IIAPEDAHFNO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IIAPEDAHFNO { static constexpr ::std::uintptr_t rva = 0x172C2B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIAPEDAHFNO"; using Fn = Fn_IIAPEDAHFNO; };
    ::System::Boolean IIAPEDAHFNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMIHMGNLBPN_IIAPEDAHFNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMIHMGNLBPN_IIAPEDAHFNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x172C2B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMIHMGNLBPN_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMIHMGNLBPN_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPNIHGIMJBG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CPNIHGIMJBG { static constexpr ::std::uintptr_t rva = 0x172C2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPNIHGIMJBG"; using Fn = Fn_CPNIHGIMJBG; };
    ::System::Boolean CPNIHGIMJBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMIHMGNLBPN_CPNIHGIMJBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMIHMGNLBPN_CPNIHGIMJBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPIECNCBFKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPIECNCBFKM { static constexpr ::std::uintptr_t rva = 0x172C2FA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPIECNCBFKM"; using Fn = Fn_KPIECNCBFKM; };
    ::System::Void KPIECNCBFKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMIHMGNLBPN_KPIECNCBFKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMIHMGNLBPN_KPIECNCBFKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPIECNCBFKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x172C2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMIHMGNLBPN_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMIHMGNLBPN_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FALAHNPFBMH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FALAHNPFBMH { static constexpr ::std::uintptr_t rva = 0x172C2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FALAHNPFBMH"; using Fn = Fn_FALAHNPFBMH; };
    ::System::Single FALAHNPFBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMIHMGNLBPN_FALAHNPFBMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMIHMGNLBPN_FALAHNPFBMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODDMLJINFDE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ODDMLJINFDE { static constexpr ::std::uintptr_t rva = 0x172C2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODDMLJINFDE"; using Fn = Fn_ODDMLJINFDE; };
    ::System::Boolean ODDMLJINFDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMIHMGNLBPN_ODDMLJINFDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMIHMGNLBPN_ODDMLJINFDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGCMFDHNDBP = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_FGCMFDHNDBP { static constexpr ::std::uintptr_t rva = 0x172C3060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGCMFDHNDBP"; using Fn = Fn_FGCMFDHNDBP; };
    ::Il2CppArray<::System::UInt32>* FGCMFDHNDBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMIHMGNLBPN_FGCMFDHNDBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMIHMGNLBPN_FGCMFDHNDBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMIHMGNLBPN) == 0x38, "FMIHMGNLBPN size mismatch");
static_assert(offsetof(FMIHMGNLBPN, IBPBJBOKKMF) == 0x10, "FMIHMGNLBPN.IBPBJBOKKMF offset mismatch");
static_assert(offsetof(FMIHMGNLBPN, CPIIOIPAAKK) == 0x18, "FMIHMGNLBPN.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(FMIHMGNLBPN, PBLGHIGPEIP) == 0x20, "FMIHMGNLBPN.PBLGHIGPEIP offset mismatch");
static_assert(offsetof(FMIHMGNLBPN, FMGFLCNOMNO) == 0x24, "FMIHMGNLBPN.FMGFLCNOMNO offset mismatch");
static_assert(offsetof(FMIHMGNLBPN, BPMNMDJIPLE) == 0x28, "FMIHMGNLBPN.BPMNMDJIPLE offset mismatch");
static_assert(offsetof(FMIHMGNLBPN, DLNIGFGLPLJ) == 0x2C, "FMIHMGNLBPN.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(FMIHMGNLBPN, GNGJKHOHCOA) == 0x30, "FMIHMGNLBPN.GNGJKHOHCOA offset mismatch");
UNITYSDK_DIAG_POP
