#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hp/HPICNGFLLCA.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FGMHNMKDFMA_CTOR_OFFSET UNITYSDK_OFFSET(0x171B8E40)
#define FGMHNMKDFMA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171B8F40)
#define FGMHNMKDFMA_AIBLKCJHCCC_OFFSET UNITYSDK_OFFSET(0x171B9040)
#define FGMHNMKDFMA_LNIMDPPAHJO_OFFSET UNITYSDK_OFFSET(0x171B90F0)
#define FGMHNMKDFMA_IBHFEFJHGEB_OFFSET UNITYSDK_OFFSET(0x171B91E0)
#define FGMHNMKDFMA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x171B9430)
#define FGMHNMKDFMA_GDLOLCKLPLO_OFFSET UNITYSDK_OFFSET(0x171B9520)
#define FGMHNMKDFMA_FPILBDDABED_OFFSET UNITYSDK_OFFSET(0x171B9690)
#define FGMHNMKDFMA_PLGLOAANAFM_OFFSET UNITYSDK_OFFSET(0x171B96A0)
#define FGMHNMKDFMA_GAFNJBKMFLC_OFFSET UNITYSDK_OFFSET(0x171B96B0)

namespace offsets {
struct FGMHNMKDFMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56068u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDGNIIHBGDD = 0x90u;
    static constexpr ::std::size_t kField_CKOEPEAPNAC = 0x98u;
    static constexpr ::std::size_t kField_FGPFEPMDIJJ = 0xA0u;
    static constexpr ::std::size_t kField_LNLOEIICNMO = 0xA8u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0xB0u;
    static constexpr ::std::size_t kField_DMDFMAJACHI = 0xB8u;
    static constexpr ::std::size_t kField_EMODOHCJFCD = 0xC0u;
    static constexpr ::std::size_t kField_BCAAEMLPLML = 0xC1u;
    static constexpr ::std::size_t kField_CMMOELKNAKK = 0xC8u;
    static constexpr ::std::size_t kField_EHMBINDHOEI = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171B8E40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171B8F40u;
    static constexpr int kSlot_Dispose = 31;
    static constexpr ::std::uintptr_t kRva_AIBLKCJHCCC = 0x171B9040u;
    static constexpr ::std::uintptr_t kRva_LNIMDPPAHJO = 0x171B90F0u;
    static constexpr int kSlot_LNIMDPPAHJO = 39;
    static constexpr ::std::uintptr_t kRva_IBHFEFJHGEB = 0x171B91E0u;
    static constexpr int kSlot_IBHFEFJHGEB = 40;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x171B9430u;
    static constexpr int kSlot_JLANKNHFKCN = 33;
    static constexpr ::std::uintptr_t kRva_GDLOLCKLPLO = 0x171B9520u;
    static constexpr ::std::uintptr_t kRva_FPILBDDABED = 0x171B9690u;
    static constexpr ::std::uintptr_t kRva_PLGLOAANAFM = 0x171B96A0u;
    static constexpr ::std::uintptr_t kRva_GAFNJBKMFLC = 0x171B96B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGMHNMKDFMA_TypeDefinitionIndex = 56068u;
#pragma pack(push, 1)
class FGMHNMKDFMA : public ::HPICNGFLLCA {
public:
    ::Il2CppObject* BDGNIIHBGDD; // 0x90
    ::KFELGAIGHAP* CKOEPEAPNAC; // 0x98
    ::MNBNFBAMKKI* FGPFEPMDIJJ; // 0xA0
    ::OJBMEJCOGID* LNLOEIICNMO; // 0xA8
    ::RPG::GameCore::RtAbilityConfig* EABKOHGCHFP; // 0xB0
    ::Il2CppObject* DMDFMAJACHI; // 0xB8
    ::System::Boolean EMODOHCJFCD; // 0xC0
    ::System::Boolean BCAAEMLPLML; // 0xC1
    ::std::uint8_t _pad_0xC2[0x6];
    ::RPG::GameCore::FixPoint CMMOELKNAKK; // 0xC8
    ::RPG::GameCore::FixPoint EHMBINDHOEI; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AbilityComponent*, ::RPG::GameCore::RtAbilityConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171B8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AbilityComponent* a1, ::RPG::GameCore::RtAbilityConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMHNMKDFMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityComponent*, ::RPG::GameCore::RtAbilityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMHNMKDFMA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171B8F40u; static constexpr int slot = 31; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMHNMKDFMA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMHNMKDFMA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_AIBLKCJHCCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIBLKCJHCCC { static constexpr ::std::uintptr_t rva = 0x171B9040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIBLKCJHCCC"; using Fn = Fn_AIBLKCJHCCC; };
    ::System::Void AIBLKCJHCCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMHNMKDFMA_AIBLKCJHCCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMHNMKDFMA_AIBLKCJHCCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNIMDPPAHJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNIMDPPAHJO { static constexpr ::std::uintptr_t rva = 0x171B90F0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "LNIMDPPAHJO"; using Fn = Fn_LNIMDPPAHJO; };
    ::System::Void LNIMDPPAHJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMHNMKDFMA_LNIMDPPAHJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMHNMKDFMA_LNIMDPPAHJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LNIMDPPAHJO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_IBHFEFJHGEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBHFEFJHGEB { static constexpr ::std::uintptr_t rva = 0x171B91E0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "IBHFEFJHGEB"; using Fn = Fn_IBHFEFJHGEB; };
    ::System::Void IBHFEFJHGEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMHNMKDFMA_IBHFEFJHGEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMHNMKDFMA_IBHFEFJHGEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IBHFEFJHGEB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x171B9430u; static constexpr int slot = 33; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMHNMKDFMA_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMHNMKDFMA_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_GDLOLCKLPLO = ::MNBNFBAMKKI* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GDLOLCKLPLO { static constexpr ::std::uintptr_t rva = 0x171B9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDLOLCKLPLO"; using Fn = Fn_GDLOLCKLPLO; };
    ::MNBNFBAMKKI* GDLOLCKLPLO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMHNMKDFMA_GDLOLCKLPLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNBNFBAMKKI* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMHNMKDFMA_GDLOLCKLPLO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPILBDDABED = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_FPILBDDABED { static constexpr ::std::uintptr_t rva = 0x171B9690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPILBDDABED"; using Fn = Fn_FPILBDDABED; };
    ::RPG::GameCore::FixPoint FPILBDDABED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMHNMKDFMA_FPILBDDABED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMHNMKDFMA_FPILBDDABED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLGLOAANAFM = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_PLGLOAANAFM { static constexpr ::std::uintptr_t rva = 0x171B96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLGLOAANAFM"; using Fn = Fn_PLGLOAANAFM; };
    ::RPG::GameCore::FixPoint PLGLOAANAFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMHNMKDFMA_PLGLOAANAFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMHNMKDFMA_PLGLOAANAFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GAFNJBKMFLC = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GAFNJBKMFLC { static constexpr ::std::uintptr_t rva = 0x171B96B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAFNJBKMFLC"; using Fn = Fn_GAFNJBKMFLC; };
    ::System::Void GAFNJBKMFLC(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMHNMKDFMA_GAFNJBKMFLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMHNMKDFMA_GAFNJBKMFLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGMHNMKDFMA) == 0xD8, "FGMHNMKDFMA size mismatch");
static_assert(offsetof(FGMHNMKDFMA, BDGNIIHBGDD) == 0x90, "FGMHNMKDFMA.BDGNIIHBGDD offset mismatch");
static_assert(offsetof(FGMHNMKDFMA, CKOEPEAPNAC) == 0x98, "FGMHNMKDFMA.CKOEPEAPNAC offset mismatch");
static_assert(offsetof(FGMHNMKDFMA, FGPFEPMDIJJ) == 0xA0, "FGMHNMKDFMA.FGPFEPMDIJJ offset mismatch");
static_assert(offsetof(FGMHNMKDFMA, LNLOEIICNMO) == 0xA8, "FGMHNMKDFMA.LNLOEIICNMO offset mismatch");
static_assert(offsetof(FGMHNMKDFMA, EABKOHGCHFP) == 0xB0, "FGMHNMKDFMA.EABKOHGCHFP offset mismatch");
static_assert(offsetof(FGMHNMKDFMA, DMDFMAJACHI) == 0xB8, "FGMHNMKDFMA.DMDFMAJACHI offset mismatch");
static_assert(offsetof(FGMHNMKDFMA, EMODOHCJFCD) == 0xC0, "FGMHNMKDFMA.EMODOHCJFCD offset mismatch");
static_assert(offsetof(FGMHNMKDFMA, BCAAEMLPLML) == 0xC1, "FGMHNMKDFMA.BCAAEMLPLML offset mismatch");
static_assert(offsetof(FGMHNMKDFMA, CMMOELKNAKK) == 0xC8, "FGMHNMKDFMA.CMMOELKNAKK offset mismatch");
static_assert(offsetof(FGMHNMKDFMA, EHMBINDHOEI) == 0xD0, "FGMHNMKDFMA.EHMBINDHOEI offset mismatch");
UNITYSDK_DIAG_POP
