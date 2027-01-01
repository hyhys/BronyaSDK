#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OHENNKMBFND_CTOR_OFFSET UNITYSDK_OFFSET(0xCF49130)
#define OHENNKMBFND_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCF481A0)
#define OHENNKMBFND_GDOKHCHGAND_OFFSET UNITYSDK_OFFSET(0xCF48360)
#define OHENNKMBFND_CHAMHFBICKC_OFFSET UNITYSDK_OFFSET(0xCF48A30)
#define OHENNKMBFND_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCF48BC0)
#define OHENNKMBFND_CKFJLFGOOEB_OFFSET UNITYSDK_OFFSET(0xCF48D80)
#define OHENNKMBFND_PCADHLIGBFL_OFFSET UNITYSDK_OFFSET(0xCF48B00)
#define OHENNKMBFND_NIJBEDGADLN_OFFSET UNITYSDK_OFFSET(0xCF48CA0)
#define OHENNKMBFND_PBBEINJGAOE_OFFSET UNITYSDK_OFFSET(0xCF48210)
#define OHENNKMBFND_BHKDIHCJEML_OFFSET UNITYSDK_OFFSET(0xCF48E90)
#define OHENNKMBFND_DHGMLJIGPBK_OFFSET UNITYSDK_OFFSET(0xCF48EE0)
#define OHENNKMBFND_NJPODOJNBDA_OFFSET UNITYSDK_OFFSET(0xCF48B60)
#define OHENNKMBFND_STARTLOCALASSETVERSIONUPDATE_B_5_0_OFFSET UNITYSDK_OFFSET(0xCF49140)
#define OHENNKMBFND_STARTLOCALASSETVERSIONUPDATE_B_5_1_OFFSET UNITYSDK_OFFSET(0xCF49150)

namespace offsets {
struct OHENNKMBFND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63779u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFCBMNHBIDM = 0x10u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x18u;
    static constexpr ::std::size_t kField_JCGMPOLLGKO = 0x20u;
    static constexpr ::std::size_t kField_OPEGLBDAEPK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF49130u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCF481A0u;
    static constexpr ::std::uintptr_t kRva_GDOKHCHGAND = 0xCF48360u;
    static constexpr ::std::uintptr_t kRva_CHAMHFBICKC = 0xCF48A30u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCF48BC0u;
    static constexpr ::std::uintptr_t kRva_CKFJLFGOOEB = 0xCF48D80u;
    static constexpr ::std::uintptr_t kRva_PCADHLIGBFL = 0xCF48B00u;
    static constexpr ::std::uintptr_t kRva_NIJBEDGADLN = 0xCF48CA0u;
    static constexpr ::std::uintptr_t kRva_PBBEINJGAOE = 0xCF48210u;
    static constexpr ::std::uintptr_t kRva_BHKDIHCJEML = 0xCF48E90u;
    static constexpr ::std::uintptr_t kRva_DHGMLJIGPBK = 0xCF48EE0u;
    static constexpr ::std::uintptr_t kRva_NJPODOJNBDA = 0xCF48B60u;
    static constexpr ::std::uintptr_t kRva_u_u_StartLocalAssetVersionUpdate_b_u_5_0 = 0xCF49140u;
    static constexpr ::std::uintptr_t kRva_u_u_StartLocalAssetVersionUpdate_b_u_5_1 = 0xCF49150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHENNKMBFND_TypeDefinitionIndex = 63779u;
#pragma pack(push, 1)
class OHENNKMBFND : public ::Il2CppObject {
public:
    ::System::Action* BFCBMNHBIDM; // 0x10
    ::JIAFOPELMJJ* MIPPNCGOJNM; // 0x18
    ::RPG::Client::VersionUpdatePageContext* JCGMPOLLGKO; // 0x20
    ::System::UInt32 OPEGLBDAEPK; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF49130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHENNKMBFND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHENNKMBFND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCF481A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHENNKMBFND_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHENNKMBFND_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GDOKHCHGAND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GDOKHCHGAND { static constexpr ::std::uintptr_t rva = 0xCF48360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDOKHCHGAND"; using Fn = Fn_GDOKHCHGAND; };
    ::System::Void GDOKHCHGAND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHENNKMBFND_GDOKHCHGAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHENNKMBFND_GDOKHCHGAND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHAMHFBICKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAMHFBICKC { static constexpr ::std::uintptr_t rva = 0xCF48A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHAMHFBICKC"; using Fn = Fn_CHAMHFBICKC; };
    ::System::Void CHAMHFBICKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHENNKMBFND_CHAMHFBICKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHENNKMBFND_CHAMHFBICKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCF48BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHENNKMBFND_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHENNKMBFND_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKFJLFGOOEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKFJLFGOOEB { static constexpr ::std::uintptr_t rva = 0xCF48D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKFJLFGOOEB"; using Fn = Fn_CKFJLFGOOEB; };
    ::System::Void CKFJLFGOOEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHENNKMBFND_CKFJLFGOOEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHENNKMBFND_CKFJLFGOOEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCADHLIGBFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCADHLIGBFL { static constexpr ::std::uintptr_t rva = 0xCF48B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCADHLIGBFL"; using Fn = Fn_PCADHLIGBFL; };
    ::System::Void PCADHLIGBFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHENNKMBFND_PCADHLIGBFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHENNKMBFND_PCADHLIGBFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIJBEDGADLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIJBEDGADLN { static constexpr ::std::uintptr_t rva = 0xCF48CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIJBEDGADLN"; using Fn = Fn_NIJBEDGADLN; };
    ::System::Void NIJBEDGADLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHENNKMBFND_NIJBEDGADLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHENNKMBFND_NIJBEDGADLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBBEINJGAOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBBEINJGAOE { static constexpr ::std::uintptr_t rva = 0xCF48210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBBEINJGAOE"; using Fn = Fn_PBBEINJGAOE; };
    ::System::Void PBBEINJGAOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHENNKMBFND_PBBEINJGAOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHENNKMBFND_PBBEINJGAOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHKDIHCJEML = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BHKDIHCJEML { static constexpr ::std::uintptr_t rva = 0xCF48E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHKDIHCJEML"; using Fn = Fn_BHKDIHCJEML; };
    ::System::Void BHKDIHCJEML(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHENNKMBFND_BHKDIHCJEML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHENNKMBFND_BHKDIHCJEML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHGMLJIGPBK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DHGMLJIGPBK { static constexpr ::std::uintptr_t rva = 0xCF48EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHGMLJIGPBK"; using Fn = Fn_DHGMLJIGPBK; };
    ::System::Void DHGMLJIGPBK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHENNKMBFND_DHGMLJIGPBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHENNKMBFND_DHGMLJIGPBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJPODOJNBDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJPODOJNBDA { static constexpr ::std::uintptr_t rva = 0xCF48B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJPODOJNBDA"; using Fn = Fn_NJPODOJNBDA; };
    ::System::Void NJPODOJNBDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHENNKMBFND_NJPODOJNBDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHENNKMBFND_NJPODOJNBDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartLocalAssetVersionUpdate_b_u_5_0 = ::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*);
    struct Hook_u_u_StartLocalAssetVersionUpdate_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xCF49140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartLocalAssetVersionUpdate>b__5_0"; using Fn = Fn_u_u_StartLocalAssetVersionUpdate_b_u_5_0; };
    ::System::Void u_u_StartLocalAssetVersionUpdate_b_u_5_0(::HGCEOEHGPPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHENNKMBFND_STARTLOCALASSETVERSIONUPDATE_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHENNKMBFND_STARTLOCALASSETVERSIONUPDATE_B_5_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_StartLocalAssetVersionUpdate_b_u_5_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_StartLocalAssetVersionUpdate_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xCF49150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartLocalAssetVersionUpdate>b__5_1"; using Fn = Fn_u_u_StartLocalAssetVersionUpdate_b_u_5_1; };
    ::System::Void u_u_StartLocalAssetVersionUpdate_b_u_5_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHENNKMBFND_STARTLOCALASSETVERSIONUPDATE_B_5_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHENNKMBFND_STARTLOCALASSETVERSIONUPDATE_B_5_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHENNKMBFND) == 0x30, "OHENNKMBFND size mismatch");
static_assert(offsetof(OHENNKMBFND, BFCBMNHBIDM) == 0x10, "OHENNKMBFND.BFCBMNHBIDM offset mismatch");
static_assert(offsetof(OHENNKMBFND, MIPPNCGOJNM) == 0x18, "OHENNKMBFND.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(OHENNKMBFND, JCGMPOLLGKO) == 0x20, "OHENNKMBFND.JCGMPOLLGKO offset mismatch");
static_assert(offsetof(OHENNKMBFND, OPEGLBDAEPK) == 0x28, "OHENNKMBFND.OPEGLBDAEPK offset mismatch");
UNITYSDK_DIAG_POP
