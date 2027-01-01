#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jp/JPGCFEFDOAE.h"

#define ACBDGIHICCD_CTOR_OFFSET UNITYSDK_OFFSET(0xBAC3700)
#define ACBDGIHICCD_CCTOR_OFFSET UNITYSDK_OFFSET(0xBAC3840)
#define ACBDGIHICCD_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0xBAC1A40)
#define ACBDGIHICCD_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0xBAC1CE0)
#define ACBDGIHICCD_ILJDKDEJAIH_OFFSET UNITYSDK_OFFSET(0xBAC2170)
#define ACBDGIHICCD_ILJDKDEJAIH_OFFSET_2 UNITYSDK_OFFSET(0xBAC29A0)
#define ACBDGIHICCD_OALFLNFFEGK_OFFSET UNITYSDK_OFFSET(0xBAC2D70)
#define ACBDGIHICCD_KCKGCEBBCIE_OFFSET UNITYSDK_OFFSET(0xBAC2FA0)
#define ACBDGIHICCD_LLGHHLILFCK_OFFSET UNITYSDK_OFFSET(0xBAC2220)
#define ACBDGIHICCD_BDGLOCMMGCO_OFFSET UNITYSDK_OFFSET(0xBAC3220)
#define ACBDGIHICCD_FDKEDHHLJCE_OFFSET UNITYSDK_OFFSET(0xBAC3510)
#define ACBDGIHICCD_IBHFEFJHGEB_OFFSET UNITYSDK_OFFSET(0xBAC35D0)
#define ACBDGIHICCD_LJFPGILKFAC_OFFSET UNITYSDK_OFFSET(0xBAC3690)

namespace offsets {
struct ACBDGIHICCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56408u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JJBNCLGOOBF = 0x10u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x18u;
    static constexpr ::std::size_t kField_DKMLGBOFLJA = 0x20u;
    static constexpr ::std::size_t kField_LHCDALOOBBI = 0x28u;
    static constexpr ::std::uint32_t kStatic_NNAEBKENEJH = 0x1D100u;
    static constexpr ::std::uint32_t kStatic_OIMPANALHIP = 0x1D108u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAC3700u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBAC3840u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0xBAC1A40u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0xBAC1CE0u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_ILJDKDEJAIH = 0xBAC2170u;
    static constexpr ::std::uintptr_t kRva_ILJDKDEJAIH_2 = 0xBAC29A0u;
    static constexpr ::std::uintptr_t kRva_OALFLNFFEGK = 0xBAC2D70u;
    static constexpr ::std::uintptr_t kRva_KCKGCEBBCIE = 0xBAC2FA0u;
    static constexpr int kSlot_KCKGCEBBCIE = 6;
    static constexpr ::std::uintptr_t kRva_LLGHHLILFCK = 0xBAC2220u;
    static constexpr ::std::uintptr_t kRva_BDGLOCMMGCO = 0xBAC3220u;
    static constexpr ::std::uintptr_t kRva_FDKEDHHLJCE = 0xBAC3510u;
    static constexpr ::std::uintptr_t kRva_IBHFEFJHGEB = 0xBAC35D0u;
    static constexpr ::std::uintptr_t kRva_LJFPGILKFAC = 0xBAC3690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACBDGIHICCD_TypeDefinitionIndex = 56408u;
#pragma pack(push, 1)
class ACBDGIHICCD : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::DJFOGDKHPKO*, ::PMCOCHDJINJ*>* JJBNCLGOOBF; // 0x10
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x18
    ::Il2CppList<::PMCOCHDJINJ*>* DKMLGBOFLJA; // 0x20
    ::Il2CppDictionary<::Il2CppObject*, ::Il2CppObject*>* LHCDALOOBBI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::RtLifeBindingConfig** StaticGet_NNAEBKENEJH() noexcept {
        return reinterpret_cast<::RPG::GameCore::RtLifeBindingConfig**>(::Il2CppClass::GetStaticFieldFromIndex(ACBDGIHICCD_TypeDefinitionIndex, 0x1D100u));
    }
    [[nodiscard]] static ::RPG::GameCore::RtLifeBindingConfig** StaticGet_OIMPANALHIP() noexcept {
        return reinterpret_cast<::RPG::GameCore::RtLifeBindingConfig**>(::Il2CppClass::GetStaticFieldFromIndex(ACBDGIHICCD_TypeDefinitionIndex, 0x1D108u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAC3700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBDGIHICCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBDGIHICCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBAC3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBDGIHICCD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBDGIHICCD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0xBAC1A40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBDGIHICCD_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBDGIHICCD_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0xBAC1CE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBDGIHICCD_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBDGIHICCD_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ILJDKDEJAIH = ::System::Boolean (*)(void*, ::RPG::GameCore::RtLifeBindingConfig*, ::RPG::GameCore::TaskContext*, ::DJFOGDKHPKO*, ::PMCOCHDJINJ**, const ::MethodInfo*);
    struct Hook_ILJDKDEJAIH { static constexpr ::std::uintptr_t rva = 0xBAC2170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILJDKDEJAIH"; using Fn = Fn_ILJDKDEJAIH; };
    ::System::Boolean ILJDKDEJAIH(::RPG::GameCore::RtLifeBindingConfig* a1, ::RPG::GameCore::TaskContext* a2, ::DJFOGDKHPKO* a3, ::PMCOCHDJINJ** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBDGIHICCD_ILJDKDEJAIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RtLifeBindingConfig*, ::RPG::GameCore::TaskContext*, ::DJFOGDKHPKO*, ::PMCOCHDJINJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBDGIHICCD_ILJDKDEJAIH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ILJDKDEJAIH_2 = ::System::Boolean (*)(void*, ::JPGCFEFDOAE, ::DJFOGDKHPKO*, ::PMCOCHDJINJ**, const ::MethodInfo*);
    struct Hook_ILJDKDEJAIH_2 { static constexpr ::std::uintptr_t rva = 0xBAC29A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILJDKDEJAIH"; using Fn = Fn_ILJDKDEJAIH_2; };
    ::System::Boolean ILJDKDEJAIH_2(::JPGCFEFDOAE a1, ::DJFOGDKHPKO* a2, ::PMCOCHDJINJ** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBDGIHICCD_ILJDKDEJAIH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JPGCFEFDOAE, ::DJFOGDKHPKO*, ::PMCOCHDJINJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBDGIHICCD_ILJDKDEJAIH_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OALFLNFFEGK = ::System::Void (*)(void*, ::DJFOGDKHPKO*, const ::MethodInfo*);
    struct Hook_OALFLNFFEGK { static constexpr ::std::uintptr_t rva = 0xBAC2D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OALFLNFFEGK"; using Fn = Fn_OALFLNFFEGK; };
    ::System::Void OALFLNFFEGK(::DJFOGDKHPKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBDGIHICCD_OALFLNFFEGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJFOGDKHPKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBDGIHICCD_OALFLNFFEGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCKGCEBBCIE = ::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*);
    struct Hook_KCKGCEBBCIE { static constexpr ::std::uintptr_t rva = 0xBAC2FA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KCKGCEBBCIE"; using Fn = Fn_KCKGCEBBCIE; };
    ::System::Void KCKGCEBBCIE(::MJNGFEGNCOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBDGIHICCD_KCKGCEBBCIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBDGIHICCD_KCKGCEBBCIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KCKGCEBBCIE(::MJNGFEGNCOA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LLGHHLILFCK = ::System::Boolean (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RtLifeBindingConfig*, ::JPGCFEFDOAE*, const ::MethodInfo*);
    struct Hook_LLGHHLILFCK { static constexpr ::std::uintptr_t rva = 0xBAC2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLGHHLILFCK"; using Fn = Fn_LLGHHLILFCK; };
    ::System::Boolean LLGHHLILFCK(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RtLifeBindingConfig* a2, ::JPGCFEFDOAE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBDGIHICCD_LLGHHLILFCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RtLifeBindingConfig*, ::JPGCFEFDOAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBDGIHICCD_LLGHHLILFCK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BDGLOCMMGCO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BDGLOCMMGCO { static constexpr ::std::uintptr_t rva = 0xBAC3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDGLOCMMGCO"; using Fn = Fn_BDGLOCMMGCO; };
    ::System::Void BDGLOCMMGCO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBDGIHICCD_BDGLOCMMGCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBDGIHICCD_BDGLOCMMGCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDKEDHHLJCE = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FDKEDHHLJCE { static constexpr ::std::uintptr_t rva = 0xBAC3510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDKEDHHLJCE"; using Fn = Fn_FDKEDHHLJCE; };
    ::System::Void FDKEDHHLJCE(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBDGIHICCD_FDKEDHHLJCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBDGIHICCD_FDKEDHHLJCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBHFEFJHGEB = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_IBHFEFJHGEB { static constexpr ::std::uintptr_t rva = 0xBAC35D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBHFEFJHGEB"; using Fn = Fn_IBHFEFJHGEB; };
    ::System::Void IBHFEFJHGEB(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBDGIHICCD_IBHFEFJHGEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBDGIHICCD_IBHFEFJHGEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJFPGILKFAC = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*);
    struct Hook_LJFPGILKFAC { static constexpr ::std::uintptr_t rva = 0xBAC3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJFPGILKFAC"; using Fn = Fn_LJFPGILKFAC; };
    ::System::Void LJFPGILKFAC(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::AliveState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBDGIHICCD_LJFPGILKFAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBDGIHICCD_LJFPGILKFAC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACBDGIHICCD) == 0x30, "ACBDGIHICCD size mismatch");
static_assert(offsetof(ACBDGIHICCD, JJBNCLGOOBF) == 0x10, "ACBDGIHICCD.JJBNCLGOOBF offset mismatch");
static_assert(offsetof(ACBDGIHICCD, IMMBMILPPFB) == 0x18, "ACBDGIHICCD.IMMBMILPPFB offset mismatch");
static_assert(offsetof(ACBDGIHICCD, DKMLGBOFLJA) == 0x20, "ACBDGIHICCD.DKMLGBOFLJA offset mismatch");
static_assert(offsetof(ACBDGIHICCD, LHCDALOOBBI) == 0x28, "ACBDGIHICCD.LHCDALOOBBI offset mismatch");
UNITYSDK_DIAG_POP
