#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define APGFJHFIENM_CTOR_OFFSET UNITYSDK_OFFSET(0x1768CD00)
#define APGFJHFIENM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1768D040)
#define APGFJHFIENM_DDPMFIJJMEM_OFFSET UNITYSDK_OFFSET(0x1768D110)
#define APGFJHFIENM_ICJGMELMLGO_OFFSET UNITYSDK_OFFSET(0x1768D1A0)
#define APGFJHFIENM_NFICMCNHPIE_OFFSET UNITYSDK_OFFSET(0x1768D3B0)
#define APGFJHFIENM_NOEOCLGLPGA_OFFSET UNITYSDK_OFFSET(0x1768D800)
#define APGFJHFIENM_LCDDHKGMBOP_OFFSET UNITYSDK_OFFSET(0x1768D870)
#define APGFJHFIENM_DMOBNGJKCDG_OFFSET UNITYSDK_OFFSET(0x1768D8E0)
#define APGFJHFIENM_POHPNAHLAEC_OFFSET UNITYSDK_OFFSET(0x1768D970)
#define APGFJHFIENM_AJHDBMDCJGM_OFFSET UNITYSDK_OFFSET(0x1768DB30)
#define APGFJHFIENM_IHPMJIOHNHI_OFFSET UNITYSDK_OFFSET(0x1768DC80)
#define APGFJHFIENM_AABPKENDMNK_OFFSET UNITYSDK_OFFSET(0x1768DD50)
#define APGFJHFIENM_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1768DDA0)
#define APGFJHFIENM_AOFKJKBDGBE_OFFSET UNITYSDK_OFFSET(0x1768DDB0)

namespace offsets {
struct APGFJHFIENM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88447u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMGLFMEEDAA = 0x10u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_LBIGFKPLLPN = 0x20u;
    static constexpr ::std::size_t kField_MGGDIMNIJBA = 0x28u;
    static constexpr ::std::size_t kField_KHOMKIPCJCL = 0x30u;
    static constexpr ::std::size_t kField_FNHDMCJGKBK = 0x38u;
    static constexpr ::std::size_t kField_MOONIKLHAFO = 0x40u;
    static constexpr ::std::size_t kField_KGCNPIEDOCA = 0x48u;
    static constexpr ::std::size_t kField_AAPNELELMGG = 0x50u;
    static constexpr ::std::size_t kField_KNLMEPAKCOJ = 0x58u;
    static constexpr ::std::size_t kField_OLEEMHJAJOI = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1768CD00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1768D040u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DDPMFIJJMEM = 0x1768D110u;
    static constexpr ::std::uintptr_t kRva_ICJGMELMLGO = 0x1768D1A0u;
    static constexpr ::std::uintptr_t kRva_NFICMCNHPIE = 0x1768D3B0u;
    static constexpr ::std::uintptr_t kRva_NOEOCLGLPGA = 0x1768D800u;
    static constexpr ::std::uintptr_t kRva_LCDDHKGMBOP = 0x1768D870u;
    static constexpr ::std::uintptr_t kRva_DMOBNGJKCDG = 0x1768D8E0u;
    static constexpr ::std::uintptr_t kRva_POHPNAHLAEC = 0x1768D970u;
    static constexpr ::std::uintptr_t kRva_AJHDBMDCJGM = 0x1768DB30u;
    static constexpr ::std::uintptr_t kRva_IHPMJIOHNHI = 0x1768DC80u;
    static constexpr ::std::uintptr_t kRva_AABPKENDMNK = 0x1768DD50u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1768DDA0u;
    static constexpr ::std::uintptr_t kRva_AOFKJKBDGBE = 0x1768DDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APGFJHFIENM_TypeDefinitionIndex = 88447u;
#pragma pack(push, 1)
class APGFJHFIENM : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::UnityEngine::Vector3>* GMGLFMEEDAA; // 0x10
    ::System::String* m_Name_k_u_BackingField; // 0x18
    ::RPG::Client::Subway::AirlineSubwayWay__MemberConfig* LBIGFKPLLPN; // 0x20
    ::BatchAnimationClipGroup* MGGDIMNIJBA; // 0x28
    ::RPG::Client::BatchAnimationAttachPointMapping* KHOMKIPCJCL; // 0x30
    ::Il2CppArray<::RPG::Client::Subway::AirlineSubwayWay__PossessionConfig>* FNHDMCJGKBK; // 0x38
    ::Il2CppDictionary<::System::String*, ::System::Int32>* MOONIKLHAFO; // 0x40
    ::GDMNALCNPJE* KGCNPIEDOCA; // 0x48
    ::CBOICBCAHBE* AAPNELELMGG; // 0x50
    ::System::String* KNLMEPAKCOJ; // 0x58
    ::System::Boolean OLEEMHJAJOI; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GDMNALCNPJE*, ::RPG::Client::Subway::AirlineSubwayWay__MemberConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1768CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GDMNALCNPJE* a1, ::RPG::Client::Subway::AirlineSubwayWay__MemberConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGFJHFIENM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDMNALCNPJE*, ::RPG::Client::Subway::AirlineSubwayWay__MemberConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGFJHFIENM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1768D040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGFJHFIENM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGFJHFIENM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DDPMFIJJMEM = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DDPMFIJJMEM { static constexpr ::std::uintptr_t rva = 0x1768D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDPMFIJJMEM"; using Fn = Fn_DDPMFIJJMEM; };
    ::System::Int32 DDPMFIJJMEM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGFJHFIENM_DDPMFIJJMEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGFJHFIENM_DDPMFIJJMEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICJGMELMLGO = ::UnityEngine::Rendering::BatchAnimationInstance* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ICJGMELMLGO { static constexpr ::std::uintptr_t rva = 0x1768D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICJGMELMLGO"; using Fn = Fn_ICJGMELMLGO; };
    ::UnityEngine::Rendering::BatchAnimationInstance* ICJGMELMLGO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGFJHFIENM_ICJGMELMLGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BatchAnimationInstance* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGFJHFIENM_ICJGMELMLGO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFICMCNHPIE = ::PKBGGDEPGDO* (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::String*, const ::MethodInfo*);
    struct Hook_NFICMCNHPIE { static constexpr ::std::uintptr_t rva = 0x1768D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFICMCNHPIE"; using Fn = Fn_NFICMCNHPIE; };
    ::PKBGGDEPGDO* NFICMCNHPIE(::UnityEngine::Rendering::BatchAnimationInstance* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGFJHFIENM_NFICMCNHPIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKBGGDEPGDO* (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGFJHFIENM_NFICMCNHPIE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NOEOCLGLPGA = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::RPG::Client::AssemNPC*, const ::MethodInfo*);
    struct Hook_NOEOCLGLPGA { static constexpr ::std::uintptr_t rva = 0x1768D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOEOCLGLPGA"; using Fn = Fn_NOEOCLGLPGA; };
    ::System::Void NOEOCLGLPGA(::UnityEngine::Rendering::BatchAnimationInstance* a1, ::RPG::Client::AssemNPC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGFJHFIENM_NOEOCLGLPGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::RPG::Client::AssemNPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGFJHFIENM_NOEOCLGLPGA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LCDDHKGMBOP = ::RPG::Client::BAPartVariantRes* (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::RPG::Client::AssemNPC*, const ::MethodInfo*);
    struct Hook_LCDDHKGMBOP { static constexpr ::std::uintptr_t rva = 0x1768D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCDDHKGMBOP"; using Fn = Fn_LCDDHKGMBOP; };
    ::RPG::Client::BAPartVariantRes* LCDDHKGMBOP(::UnityEngine::Rendering::BatchAnimationInstance* a1, ::RPG::Client::AssemNPC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGFJHFIENM_LCDDHKGMBOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BAPartVariantRes* (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::RPG::Client::AssemNPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGFJHFIENM_LCDDHKGMBOP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DMOBNGJKCDG = ::System::Void (*)(void*, ::RPG::Client::BAPartVariantRes*, const ::MethodInfo*);
    struct Hook_DMOBNGJKCDG { static constexpr ::std::uintptr_t rva = 0x1768D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMOBNGJKCDG"; using Fn = Fn_DMOBNGJKCDG; };
    ::System::Void DMOBNGJKCDG(::RPG::Client::BAPartVariantRes* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGFJHFIENM_DMOBNGJKCDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BAPartVariantRes*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGFJHFIENM_DMOBNGJKCDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POHPNAHLAEC = ::RPG::Client::AssemNPC* (*)(void*, const ::MethodInfo*);
    struct Hook_POHPNAHLAEC { static constexpr ::std::uintptr_t rva = 0x1768D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POHPNAHLAEC"; using Fn = Fn_POHPNAHLAEC; };
    ::RPG::Client::AssemNPC* POHPNAHLAEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGFJHFIENM_POHPNAHLAEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssemNPC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGFJHFIENM_POHPNAHLAEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJHDBMDCJGM = ::UnityEngine::Vector3 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AJHDBMDCJGM { static constexpr ::std::uintptr_t rva = 0x1768DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJHDBMDCJGM"; using Fn = Fn_AJHDBMDCJGM; };
    ::UnityEngine::Vector3 AJHDBMDCJGM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGFJHFIENM_AJHDBMDCJGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGFJHFIENM_AJHDBMDCJGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHPMJIOHNHI = ::System::Void (*)(void*, ::CBOICBCAHBE*, const ::MethodInfo*);
    struct Hook_IHPMJIOHNHI { static constexpr ::std::uintptr_t rva = 0x1768DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHPMJIOHNHI"; using Fn = Fn_IHPMJIOHNHI; };
    ::System::Void IHPMJIOHNHI(::CBOICBCAHBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGFJHFIENM_IHPMJIOHNHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBOICBCAHBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGFJHFIENM_IHPMJIOHNHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AABPKENDMNK = ::System::Void (*)(void*, ::BatchAnimationClipGroup*, const ::MethodInfo*);
    struct Hook_AABPKENDMNK { static constexpr ::std::uintptr_t rva = 0x1768DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AABPKENDMNK"; using Fn = Fn_AABPKENDMNK; };
    ::System::Void AABPKENDMNK(::BatchAnimationClipGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGFJHFIENM_AABPKENDMNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BatchAnimationClipGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGFJHFIENM_AABPKENDMNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1768DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGFJHFIENM_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGFJHFIENM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOFKJKBDGBE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AOFKJKBDGBE { static constexpr ::std::uintptr_t rva = 0x1768DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOFKJKBDGBE"; using Fn = Fn_AOFKJKBDGBE; };
    ::System::Boolean AOFKJKBDGBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGFJHFIENM_AOFKJKBDGBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGFJHFIENM_AOFKJKBDGBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APGFJHFIENM) == 0x68, "APGFJHFIENM size mismatch");
static_assert(offsetof(APGFJHFIENM, GMGLFMEEDAA) == 0x10, "APGFJHFIENM.GMGLFMEEDAA offset mismatch");
static_assert(offsetof(APGFJHFIENM, m_Name_k_u_BackingField) == 0x18, "APGFJHFIENM.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(APGFJHFIENM, LBIGFKPLLPN) == 0x20, "APGFJHFIENM.LBIGFKPLLPN offset mismatch");
static_assert(offsetof(APGFJHFIENM, MGGDIMNIJBA) == 0x28, "APGFJHFIENM.MGGDIMNIJBA offset mismatch");
static_assert(offsetof(APGFJHFIENM, KHOMKIPCJCL) == 0x30, "APGFJHFIENM.KHOMKIPCJCL offset mismatch");
static_assert(offsetof(APGFJHFIENM, FNHDMCJGKBK) == 0x38, "APGFJHFIENM.FNHDMCJGKBK offset mismatch");
static_assert(offsetof(APGFJHFIENM, MOONIKLHAFO) == 0x40, "APGFJHFIENM.MOONIKLHAFO offset mismatch");
static_assert(offsetof(APGFJHFIENM, KGCNPIEDOCA) == 0x48, "APGFJHFIENM.KGCNPIEDOCA offset mismatch");
static_assert(offsetof(APGFJHFIENM, AAPNELELMGG) == 0x50, "APGFJHFIENM.AAPNELELMGG offset mismatch");
static_assert(offsetof(APGFJHFIENM, KNLMEPAKCOJ) == 0x58, "APGFJHFIENM.KNLMEPAKCOJ offset mismatch");
static_assert(offsetof(APGFJHFIENM, OLEEMHJAJOI) == 0x60, "APGFJHFIENM.OLEEMHJAJOI offset mismatch");
UNITYSDK_DIAG_POP
