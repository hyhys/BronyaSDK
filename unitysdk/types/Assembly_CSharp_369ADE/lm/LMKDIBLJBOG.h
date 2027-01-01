#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMKDIBLJBOG_CTOR_OFFSET UNITYSDK_OFFSET(0xC7965D0)
#define LMKDIBLJBOG_ICEGNJONKIB_OFFSET UNITYSDK_OFFSET(0xC7961C0)
#define LMKDIBLJBOG_GGBMPEBBHHB_OFFSET UNITYSDK_OFFSET(0xC796250)
#define LMKDIBLJBOG_MCCMMFDBFFF_OFFSET UNITYSDK_OFFSET(0xC796360)
#define LMKDIBLJBOG_LEHKGLNGAGF_OFFSET UNITYSDK_OFFSET(0xC796430)
#define LMKDIBLJBOG_ADD_ONLOADINGSTART_OFFSET UNITYSDK_OFFSET(0xC7964A0)
#define LMKDIBLJBOG_REMOVE_ONLOADINGSTART_OFFSET UNITYSDK_OFFSET(0xC796500)
#define LMKDIBLJBOG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC796560)
#define LMKDIBLJBOG_ALNDIBAIIMP_OFFSET UNITYSDK_OFFSET(0xC7965E0)
#define LMKDIBLJBOG_PMFBJDHPFPB_OFFSET UNITYSDK_OFFSET(0xC7967D0)
#define LMKDIBLJBOG_EDFPNLFJFLH_OFFSET UNITYSDK_OFFSET(0xC7969B0)
#define LMKDIBLJBOG_AKKBAEEOCPB_OFFSET UNITYSDK_OFFSET(0xC796A80)
#define LMKDIBLJBOG_DAPOAIHMMAI_OFFSET UNITYSDK_OFFSET(0xC796B90)
#define LMKDIBLJBOG_EBJEAILEMHH_OFFSET UNITYSDK_OFFSET(0xC796BF0)
#define LMKDIBLJBOG_JJDDNHLJMAI_OFFSET UNITYSDK_OFFSET(0xC796C50)
#define LMKDIBLJBOG_MANMKMPIHFC_OFFSET UNITYSDK_OFFSET(0xC796DD0)
#define LMKDIBLJBOG_CFMOANIDNAK_OFFSET UNITYSDK_OFFSET(0xC796E60)
#define LMKDIBLJBOG_FJJDDBALCKD_OFFSET UNITYSDK_OFFSET(0xC796EB0)
#define LMKDIBLJBOG_APGCCKJIGHC_OFFSET UNITYSDK_OFFSET(0xC796FF0)
#define LMKDIBLJBOG_FLDFECJNCFG_OFFSET UNITYSDK_OFFSET(0xC797050)
#define LMKDIBLJBOG_DGADGAMJPBN_OFFSET UNITYSDK_OFFSET(0xC7970B0)
#define LMKDIBLJBOG_CMKIGNKPOGE_OFFSET UNITYSDK_OFFSET(0xC796720)

namespace offsets {
struct LMKDIBLJBOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80016u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnLoadingStart = 0x10u;
    static constexpr ::std::size_t kField_PNHNENFOJJG = 0x18u;
    static constexpr ::std::size_t kField_EJKLLLDDFOP = 0x19u;
    static constexpr ::std::size_t kField_PGKLCPFJCFL = 0x1Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7965D0u;
    static constexpr ::std::uintptr_t kRva_ICEGNJONKIB = 0xC7961C0u;
    static constexpr ::std::uintptr_t kRva_GGBMPEBBHHB = 0xC796250u;
    static constexpr ::std::uintptr_t kRva_MCCMMFDBFFF = 0xC796360u;
    static constexpr ::std::uintptr_t kRva_LEHKGLNGAGF = 0xC796430u;
    static constexpr ::std::uintptr_t kRva_add_OnLoadingStart = 0xC7964A0u;
    static constexpr ::std::uintptr_t kRva_remove_OnLoadingStart = 0xC796500u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC796560u;
    static constexpr ::std::uintptr_t kRva_ALNDIBAIIMP = 0xC7965E0u;
    static constexpr ::std::uintptr_t kRva_PMFBJDHPFPB = 0xC7967D0u;
    static constexpr ::std::uintptr_t kRva_EDFPNLFJFLH = 0xC7969B0u;
    static constexpr ::std::uintptr_t kRva_AKKBAEEOCPB = 0xC796A80u;
    static constexpr ::std::uintptr_t kRva_DAPOAIHMMAI = 0xC796B90u;
    static constexpr ::std::uintptr_t kRva_EBJEAILEMHH = 0xC796BF0u;
    static constexpr ::std::uintptr_t kRva_JJDDNHLJMAI = 0xC796C50u;
    static constexpr ::std::uintptr_t kRva_MANMKMPIHFC = 0xC796DD0u;
    static constexpr ::std::uintptr_t kRva_CFMOANIDNAK = 0xC796E60u;
    static constexpr ::std::uintptr_t kRva_FJJDDBALCKD = 0xC796EB0u;
    static constexpr ::std::uintptr_t kRva_APGCCKJIGHC = 0xC796FF0u;
    static constexpr ::std::uintptr_t kRva_FLDFECJNCFG = 0xC797050u;
    static constexpr ::std::uintptr_t kRva_DGADGAMJPBN = 0xC7970B0u;
    static constexpr ::std::uintptr_t kRva_CMKIGNKPOGE = 0xC796720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMKDIBLJBOG_TypeDefinitionIndex = 80016u;
#pragma pack(push, 1)
class LMKDIBLJBOG : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass17_0 = ::LMKDIBLJBOG__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass18_0 = ::LMKDIBLJBOG__u_u_c_u_DisplayClass18_0;
    ::System::Action* OnLoadingStart; // 0x10
    ::System::Boolean PNHNENFOJJG; // 0x18
    ::System::Boolean EJKLLLDDFOP; // 0x19
    ::System::Boolean PGKLCPFJCFL; // 0x1A
    ::std::uint8_t _tail_pad_0x1B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7965D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICEGNJONKIB = ::RPG::Client::CakeRace::CakeRaceGameFlow* (*)(const ::MethodInfo*);
    struct Hook_ICEGNJONKIB { static constexpr ::std::uintptr_t rva = 0xC7961C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICEGNJONKIB"; using Fn = Fn_ICEGNJONKIB; };
    static ::RPG::Client::CakeRace::CakeRaceGameFlow* ICEGNJONKIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_ICEGNJONKIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRaceGameFlow* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_ICEGNJONKIB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GGBMPEBBHHB = ::RPG::Client::CakeRace::CakeRaceGameplayContext* (*)(void*, const ::MethodInfo*);
    struct Hook_GGBMPEBBHHB { static constexpr ::std::uintptr_t rva = 0xC796250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBMPEBBHHB"; using Fn = Fn_GGBMPEBBHHB; };
    ::RPG::Client::CakeRace::CakeRaceGameplayContext* GGBMPEBBHHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_GGBMPEBBHHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRaceGameplayContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_GGBMPEBBHHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MCCMMFDBFFF = ::BJIAFAFAFNE* (*)(void*, const ::MethodInfo*);
    struct Hook_MCCMMFDBFFF { static constexpr ::std::uintptr_t rva = 0xC796360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCCMMFDBFFF"; using Fn = Fn_MCCMMFDBFFF; };
    ::BJIAFAFAFNE* MCCMMFDBFFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_MCCMMFDBFFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJIAFAFAFNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_MCCMMFDBFFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LEHKGLNGAGF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LEHKGLNGAGF { static constexpr ::std::uintptr_t rva = 0xC796430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEHKGLNGAGF"; using Fn = Fn_LEHKGLNGAGF; };
    ::System::Boolean LEHKGLNGAGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_LEHKGLNGAGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_LEHKGLNGAGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnLoadingStart = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnLoadingStart { static constexpr ::std::uintptr_t rva = 0xC7964A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnLoadingStart"; using Fn = Fn_add_OnLoadingStart; };
    ::System::Void add_OnLoadingStart(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_ADD_ONLOADINGSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_ADD_ONLOADINGSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnLoadingStart = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnLoadingStart { static constexpr ::std::uintptr_t rva = 0xC796500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnLoadingStart"; using Fn = Fn_remove_OnLoadingStart; };
    ::System::Void remove_OnLoadingStart(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_REMOVE_ONLOADINGSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_REMOVE_ONLOADINGSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LMKDIBLJBOG* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC796560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LMKDIBLJBOG* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMKDIBLJBOG* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ALNDIBAIIMP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ALNDIBAIIMP { static constexpr ::std::uintptr_t rva = 0xC7965E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALNDIBAIIMP"; using Fn = Fn_ALNDIBAIIMP; };
    ::System::Void ALNDIBAIIMP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_ALNDIBAIIMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_ALNDIBAIIMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMFBJDHPFPB = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::CakeRace::CakeRaceLoadingDisplayState, const ::MethodInfo*);
    struct Hook_PMFBJDHPFPB { static constexpr ::std::uintptr_t rva = 0xC7967D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMFBJDHPFPB"; using Fn = Fn_PMFBJDHPFPB; };
    ::RPG::Client::Promises::IPromise* PMFBJDHPFPB(::RPG::Client::CakeRace::CakeRaceLoadingDisplayState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_PMFBJDHPFPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::CakeRace::CakeRaceLoadingDisplayState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_PMFBJDHPFPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDFPNLFJFLH = ::System::Action* (*)(::RPG::Client::CakeRace::CakeRaceLoadingDisplayState, const ::MethodInfo*);
    struct Hook_EDFPNLFJFLH { static constexpr ::std::uintptr_t rva = 0xC7969B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDFPNLFJFLH"; using Fn = Fn_EDFPNLFJFLH; };
    static ::System::Action* EDFPNLFJFLH(::RPG::Client::CakeRace::CakeRaceLoadingDisplayState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_EDFPNLFJFLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(::RPG::Client::CakeRace::CakeRaceLoadingDisplayState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_EDFPNLFJFLH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AKKBAEEOCPB = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_AKKBAEEOCPB { static constexpr ::std::uintptr_t rva = 0xC796A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKKBAEEOCPB"; using Fn = Fn_AKKBAEEOCPB; };
    ::RPG::Client::Promises::IPromise* AKKBAEEOCPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_AKKBAEEOCPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_AKKBAEEOCPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DAPOAIHMMAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAPOAIHMMAI { static constexpr ::std::uintptr_t rva = 0xC796B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAPOAIHMMAI"; using Fn = Fn_DAPOAIHMMAI; };
    ::System::Void DAPOAIHMMAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_DAPOAIHMMAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_DAPOAIHMMAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBJEAILEMHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBJEAILEMHH { static constexpr ::std::uintptr_t rva = 0xC796BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBJEAILEMHH"; using Fn = Fn_EBJEAILEMHH; };
    ::System::Void EBJEAILEMHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_EBJEAILEMHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_EBJEAILEMHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJDDNHLJMAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJDDNHLJMAI { static constexpr ::std::uintptr_t rva = 0xC796C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJDDNHLJMAI"; using Fn = Fn_JJDDNHLJMAI; };
    ::System::Void JJDDNHLJMAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_JJDDNHLJMAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_JJDDNHLJMAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MANMKMPIHFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MANMKMPIHFC { static constexpr ::std::uintptr_t rva = 0xC796DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MANMKMPIHFC"; using Fn = Fn_MANMKMPIHFC; };
    ::System::Void MANMKMPIHFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_MANMKMPIHFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_MANMKMPIHFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFMOANIDNAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFMOANIDNAK { static constexpr ::std::uintptr_t rva = 0xC796E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFMOANIDNAK"; using Fn = Fn_CFMOANIDNAK; };
    ::System::Void CFMOANIDNAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_CFMOANIDNAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_CFMOANIDNAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FJJDDBALCKD = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType, const ::MethodInfo*);
    struct Hook_FJJDDBALCKD { static constexpr ::std::uintptr_t rva = 0xC796EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJJDDBALCKD"; using Fn = Fn_FJJDDBALCKD; };
    ::System::Void FJJDDBALCKD(::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_FJJDDBALCKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_FJJDDBALCKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APGCCKJIGHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APGCCKJIGHC { static constexpr ::std::uintptr_t rva = 0xC796FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APGCCKJIGHC"; using Fn = Fn_APGCCKJIGHC; };
    ::System::Void APGCCKJIGHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_APGCCKJIGHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_APGCCKJIGHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLDFECJNCFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLDFECJNCFG { static constexpr ::std::uintptr_t rva = 0xC797050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLDFECJNCFG"; using Fn = Fn_FLDFECJNCFG; };
    ::System::Void FLDFECJNCFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_FLDFECJNCFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_FLDFECJNCFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGADGAMJPBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DGADGAMJPBN { static constexpr ::std::uintptr_t rva = 0xC7970B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGADGAMJPBN"; using Fn = Fn_DGADGAMJPBN; };
    ::System::Void DGADGAMJPBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_DGADGAMJPBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_DGADGAMJPBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMKIGNKPOGE = ::System::Void (*)(void*, ::System::Boolean*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CMKIGNKPOGE { static constexpr ::std::uintptr_t rva = 0xC796720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMKIGNKPOGE"; using Fn = Fn_CMKIGNKPOGE; };
    ::System::Void CMKIGNKPOGE(::System::Boolean* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_CMKIGNKPOGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_CMKIGNKPOGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMKDIBLJBOG) == 0x20, "LMKDIBLJBOG size mismatch");
static_assert(offsetof(LMKDIBLJBOG, OnLoadingStart) == 0x10, "LMKDIBLJBOG.OnLoadingStart offset mismatch");
static_assert(offsetof(LMKDIBLJBOG, PNHNENFOJJG) == 0x18, "LMKDIBLJBOG.PNHNENFOJJG offset mismatch");
static_assert(offsetof(LMKDIBLJBOG, EJKLLLDDFOP) == 0x19, "LMKDIBLJBOG.EJKLLLDDFOP offset mismatch");
static_assert(offsetof(LMKDIBLJBOG, PGKLCPFJCFL) == 0x1A, "LMKDIBLJBOG.PGKLCPFJCFL offset mismatch");
UNITYSDK_DIAG_POP
