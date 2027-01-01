#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CPCJHAMKGKC_CTOR_OFFSET UNITYSDK_OFFSET(0xF2FECA0)
#define CPCJHAMKGKC_FKPIHLIOEJN_OFFSET UNITYSDK_OFFSET(0xF2FE7C0)
#define CPCJHAMKGKC_DCGHFMDLDBN_OFFSET UNITYSDK_OFFSET(0xF2FE7E0)
#define CPCJHAMKGKC_MLJGBPDDBDD_OFFSET UNITYSDK_OFFSET(0xF2FE800)
#define CPCJHAMKGKC_MPAKADKIDCK_OFFSET UNITYSDK_OFFSET(0xF2FE820)
#define CPCJHAMKGKC_JCAGBIBIGIP_OFFSET UNITYSDK_OFFSET(0xF2FE840)
#define CPCJHAMKGKC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF2FE860)
#define CPCJHAMKGKC_IBCFGBOGPDF_OFFSET UNITYSDK_OFFSET(0xF2FECB0)

namespace offsets {
struct CPCJHAMKGKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56261u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_LJEADACFDCI = 0x18u;
    static constexpr ::std::size_t kField_HBMMNAMCAHO = 0x20u;
    static constexpr ::std::size_t kField_ILPDNHEJDJH = 0x28u;
    static constexpr ::std::size_t kField_NFFHMIABMPM = 0x30u;
    static constexpr ::std::size_t kField_LBGPDEAIBDJ = 0x34u;
    static constexpr ::std::size_t kField_OBIABMKKIAF = 0x38u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2FECA0u;
    static constexpr ::std::uintptr_t kRva_FKPIHLIOEJN = 0xF2FE7C0u;
    static constexpr ::std::uintptr_t kRva_DCGHFMDLDBN = 0xF2FE7E0u;
    static constexpr ::std::uintptr_t kRva_MLJGBPDDBDD = 0xF2FE800u;
    static constexpr ::std::uintptr_t kRva_MPAKADKIDCK = 0xF2FE820u;
    static constexpr ::std::uintptr_t kRva_JCAGBIBIGIP = 0xF2FE840u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF2FE860u;
    static constexpr ::std::uintptr_t kRva_IBCFGBOGPDF = 0xF2FECB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPCJHAMKGKC_TypeDefinitionIndex = 56261u;
#pragma pack(push, 1)
class CPCJHAMKGKC : public ::Il2CppObject {
public:
    ::RPG::GameCore::RtCharacterVisual* EABKOHGCHFP; // 0x10
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* LJEADACFDCI; // 0x18
    ::Il2CppArray<::PILFPGHPECF>* HBMMNAMCAHO; // 0x20
    ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>* ILPDNHEJDJH; // 0x28
    ::System::Int32 NFFHMIABMPM; // 0x30
    ::System::Int32 LBGPDEAIBDJ; // 0x34
    ::System::Int32 OBIABMKKIAF; // 0x38
    ::System::Int32 NALMBOOCCIN; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2FECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCJHAMKGKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCJHAMKGKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKPIHLIOEJN = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FKPIHLIOEJN { static constexpr ::std::uintptr_t rva = 0xF2FE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKPIHLIOEJN"; using Fn = Fn_FKPIHLIOEJN; };
    ::System::Single FKPIHLIOEJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCJHAMKGKC_FKPIHLIOEJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCJHAMKGKC_FKPIHLIOEJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DCGHFMDLDBN = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DCGHFMDLDBN { static constexpr ::std::uintptr_t rva = 0xF2FE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCGHFMDLDBN"; using Fn = Fn_DCGHFMDLDBN; };
    ::System::Single DCGHFMDLDBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCJHAMKGKC_DCGHFMDLDBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCJHAMKGKC_DCGHFMDLDBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLJGBPDDBDD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MLJGBPDDBDD { static constexpr ::std::uintptr_t rva = 0xF2FE800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLJGBPDDBDD"; using Fn = Fn_MLJGBPDDBDD; };
    ::System::Single MLJGBPDDBDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCJHAMKGKC_MLJGBPDDBDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCJHAMKGKC_MLJGBPDDBDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPAKADKIDCK = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_MPAKADKIDCK { static constexpr ::std::uintptr_t rva = 0xF2FE820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPAKADKIDCK"; using Fn = Fn_MPAKADKIDCK; };
    ::RPG::GameCore::FixPoint MPAKADKIDCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCJHAMKGKC_MPAKADKIDCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCJHAMKGKC_MPAKADKIDCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCAGBIBIGIP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JCAGBIBIGIP { static constexpr ::std::uintptr_t rva = 0xF2FE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCAGBIBIGIP"; using Fn = Fn_JCAGBIBIGIP; };
    ::System::Boolean JCAGBIBIGIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCJHAMKGKC_JCAGBIBIGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCJHAMKGKC_JCAGBIBIGIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::RtCharacterVisual*, ::Il2CppArray<::RPG::GameCore::RtCharacterFlagVisual*>*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF2FE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::RtCharacterVisual* a1, ::Il2CppArray<::RPG::GameCore::RtCharacterFlagVisual*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCJHAMKGKC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtCharacterVisual*, ::Il2CppArray<::RPG::GameCore::RtCharacterFlagVisual*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCJHAMKGKC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IBCFGBOGPDF = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IBCFGBOGPDF { static constexpr ::std::uintptr_t rva = 0xF2FECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBCFGBOGPDF"; using Fn = Fn_IBCFGBOGPDF; };
    ::System::Int32 IBCFGBOGPDF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCJHAMKGKC_IBCFGBOGPDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCJHAMKGKC_IBCFGBOGPDF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPCJHAMKGKC) == 0x40, "CPCJHAMKGKC size mismatch");
static_assert(offsetof(CPCJHAMKGKC, EABKOHGCHFP) == 0x10, "CPCJHAMKGKC.EABKOHGCHFP offset mismatch");
static_assert(offsetof(CPCJHAMKGKC, LJEADACFDCI) == 0x18, "CPCJHAMKGKC.LJEADACFDCI offset mismatch");
static_assert(offsetof(CPCJHAMKGKC, HBMMNAMCAHO) == 0x20, "CPCJHAMKGKC.HBMMNAMCAHO offset mismatch");
static_assert(offsetof(CPCJHAMKGKC, ILPDNHEJDJH) == 0x28, "CPCJHAMKGKC.ILPDNHEJDJH offset mismatch");
static_assert(offsetof(CPCJHAMKGKC, NFFHMIABMPM) == 0x30, "CPCJHAMKGKC.NFFHMIABMPM offset mismatch");
static_assert(offsetof(CPCJHAMKGKC, LBGPDEAIBDJ) == 0x34, "CPCJHAMKGKC.LBGPDEAIBDJ offset mismatch");
static_assert(offsetof(CPCJHAMKGKC, OBIABMKKIAF) == 0x38, "CPCJHAMKGKC.OBIABMKKIAF offset mismatch");
static_assert(offsetof(CPCJHAMKGKC, NALMBOOCCIN) == 0x3C, "CPCJHAMKGKC.NALMBOOCCIN offset mismatch");
UNITYSDK_DIAG_POP
