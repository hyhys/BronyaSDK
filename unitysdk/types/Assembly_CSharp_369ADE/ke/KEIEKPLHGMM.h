#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceBGMType.h"

#define KEIEKPLHGMM_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F1F40)
#define KEIEKPLHGMM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC2F1F50)
#define KEIEKPLHGMM_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC2F1FA0)
#define KEIEKPLHGMM_IBMOHCNJNEO_OFFSET UNITYSDK_OFFSET(0xC2F2070)
#define KEIEKPLHGMM_FKHEABDEDJK_OFFSET UNITYSDK_OFFSET(0xC2F2220)
#define KEIEKPLHGMM_CDKDEGGKEAG_OFFSET UNITYSDK_OFFSET(0xC2F2020)
#define KEIEKPLHGMM_GBAAOBKBJGI_OFFSET UNITYSDK_OFFSET(0xC2F22E0)
#define KEIEKPLHGMM_IPNEIOEJEOC_OFFSET UNITYSDK_OFFSET(0xC2F2110)
#define KEIEKPLHGMM_BPILMHBJPEK_OFFSET UNITYSDK_OFFSET(0xC2F2330)
#define KEIEKPLHGMM_LOGDICCEOHH_OFFSET UNITYSDK_OFFSET(0xC2F23D0)
#define KEIEKPLHGMM_FHDMKKAEGNC_OFFSET UNITYSDK_OFFSET(0xC2F2500)

namespace offsets {
struct KEIEKPLHGMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65617u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDNFGGEJJPE = 0x10u;
    static constexpr ::std::size_t kField_AAJKPKGPOPJ = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2F1F40u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC2F1F50u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC2F1FA0u;
    static constexpr ::std::uintptr_t kRva_IBMOHCNJNEO = 0xC2F2070u;
    static constexpr ::std::uintptr_t kRva_FKHEABDEDJK = 0xC2F2220u;
    static constexpr ::std::uintptr_t kRva_CDKDEGGKEAG = 0xC2F2020u;
    static constexpr ::std::uintptr_t kRva_GBAAOBKBJGI = 0xC2F22E0u;
    static constexpr ::std::uintptr_t kRva_IPNEIOEJEOC = 0xC2F2110u;
    static constexpr ::std::uintptr_t kRva_BPILMHBJPEK = 0xC2F2330u;
    static constexpr ::std::uintptr_t kRva_LOGDICCEOHH = 0xC2F23D0u;
    static constexpr ::std::uintptr_t kRva_FHDMKKAEGNC = 0xC2F2500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEIEKPLHGMM_TypeDefinitionIndex = 65617u;
#pragma pack(push, 1)
class KEIEKPLHGMM : public ::Il2CppObject {
public:
    ::System::Int32 JDNFGGEJJPE; // 0x10
    ::RPG::Client::CakeRaceBGMType AAJKPKGPOPJ; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2F1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIEKPLHGMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIEKPLHGMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC2F1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIEKPLHGMM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIEKPLHGMM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC2F1FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIEKPLHGMM_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIEKPLHGMM_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IBMOHCNJNEO = ::System::Void (*)(void*, ::RPG::Client::CakeRaceBGMType, const ::MethodInfo*);
    struct Hook_IBMOHCNJNEO { static constexpr ::std::uintptr_t rva = 0xC2F2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBMOHCNJNEO"; using Fn = Fn_IBMOHCNJNEO; };
    ::System::Void IBMOHCNJNEO(::RPG::Client::CakeRaceBGMType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIEKPLHGMM_IBMOHCNJNEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceBGMType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIEKPLHGMM_IBMOHCNJNEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKHEABDEDJK = ::System::Void (*)(void*, ::RPG::Client::CakeRaceBGMType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FKHEABDEDJK { static constexpr ::std::uintptr_t rva = 0xC2F2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKHEABDEDJK"; using Fn = Fn_FKHEABDEDJK; };
    ::System::Void FKHEABDEDJK(::RPG::Client::CakeRaceBGMType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIEKPLHGMM_FKHEABDEDJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceBGMType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIEKPLHGMM_FKHEABDEDJK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CDKDEGGKEAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDKDEGGKEAG { static constexpr ::std::uintptr_t rva = 0xC2F2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDKDEGGKEAG"; using Fn = Fn_CDKDEGGKEAG; };
    ::System::Void CDKDEGGKEAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIEKPLHGMM_CDKDEGGKEAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIEKPLHGMM_CDKDEGGKEAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBAAOBKBJGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBAAOBKBJGI { static constexpr ::std::uintptr_t rva = 0xC2F22E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBAAOBKBJGI"; using Fn = Fn_GBAAOBKBJGI; };
    ::System::Void GBAAOBKBJGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIEKPLHGMM_GBAAOBKBJGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIEKPLHGMM_GBAAOBKBJGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPNEIOEJEOC = ::System::Void (*)(void*, ::RPG::Client::CakeRaceBGMType, const ::MethodInfo*);
    struct Hook_IPNEIOEJEOC { static constexpr ::std::uintptr_t rva = 0xC2F2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPNEIOEJEOC"; using Fn = Fn_IPNEIOEJEOC; };
    ::System::Void IPNEIOEJEOC(::RPG::Client::CakeRaceBGMType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIEKPLHGMM_IPNEIOEJEOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceBGMType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIEKPLHGMM_IPNEIOEJEOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPILMHBJPEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BPILMHBJPEK { static constexpr ::std::uintptr_t rva = 0xC2F2330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPILMHBJPEK"; using Fn = Fn_BPILMHBJPEK; };
    ::System::Void BPILMHBJPEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIEKPLHGMM_BPILMHBJPEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIEKPLHGMM_BPILMHBJPEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOGDICCEOHH = ::RPG::Client::AdventureAudioManager* (*)(void*, const ::MethodInfo*);
    struct Hook_LOGDICCEOHH { static constexpr ::std::uintptr_t rva = 0xC2F23D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOGDICCEOHH"; using Fn = Fn_LOGDICCEOHH; };
    ::RPG::Client::AdventureAudioManager* LOGDICCEOHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIEKPLHGMM_LOGDICCEOHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AdventureAudioManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIEKPLHGMM_LOGDICCEOHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHDMKKAEGNC = ::System::String* (*)(void*, ::RPG::Client::CakeRaceBGMType, const ::MethodInfo*);
    struct Hook_FHDMKKAEGNC { static constexpr ::std::uintptr_t rva = 0xC2F2500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHDMKKAEGNC"; using Fn = Fn_FHDMKKAEGNC; };
    ::System::String* FHDMKKAEGNC(::RPG::Client::CakeRaceBGMType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIEKPLHGMM_FHDMKKAEGNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::CakeRaceBGMType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIEKPLHGMM_FHDMKKAEGNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEIEKPLHGMM) == 0x18, "KEIEKPLHGMM size mismatch");
static_assert(offsetof(KEIEKPLHGMM, JDNFGGEJJPE) == 0x10, "KEIEKPLHGMM.JDNFGGEJJPE offset mismatch");
static_assert(offsetof(KEIEKPLHGMM, AAJKPKGPOPJ) == 0x14, "KEIEKPLHGMM.AAJKPKGPOPJ offset mismatch");
UNITYSDK_DIAG_POP
