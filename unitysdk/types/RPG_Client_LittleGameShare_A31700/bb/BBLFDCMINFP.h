#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/cn/CNLEEFGEKFB.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/id/IDJCEFPNPMM.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define BBLFDCMINFP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E568250)
#define BBLFDCMINFP_NCKNGJPHNBN_OFFSET UNITYSDK_OFFSET(0x1E567B90)
#define BBLFDCMINFP_PAFCMAMJENB_OFFSET UNITYSDK_OFFSET(0x1E567C00)
#define BBLFDCMINFP_AHCNMIFLNOH_OFFSET UNITYSDK_OFFSET(0x1E567CD0)
#define BBLFDCMINFP_NBEOGNLFGBE_OFFSET UNITYSDK_OFFSET(0x1E567D90)
#define BBLFDCMINFP_BOBEJIOLMJL_OFFSET UNITYSDK_OFFSET(0x1E567E60)
#define BBLFDCMINFP_NBNKMIMDLJB_OFFSET UNITYSDK_OFFSET(0x1E567EB0)
#define BBLFDCMINFP_PMMNBAJPPKG_OFFSET UNITYSDK_OFFSET(0x1E567F00)
#define BBLFDCMINFP_FNOHMNIHLCN_OFFSET UNITYSDK_OFFSET(0x1E568070)
#define BBLFDCMINFP_MDBJFGJBNKL_OFFSET UNITYSDK_OFFSET(0x1E568190)

namespace offsets {
struct BBLFDCMINFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38842u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNLOBFOAKCJ = 0x10u;
    static constexpr ::std::size_t kField_PBLDEABLGHP = 0x24u;
    static constexpr ::std::size_t kField_EBJKJAGJGPK = 0x38u;
    static constexpr ::std::size_t kField_HJGHEBINGOF = 0x3Cu;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x40u;
    static constexpr ::std::size_t kField_OOFOCLJKNCM = 0x44u;
    static constexpr ::std::size_t kField_HBAMPJPOOLM = 0x48u;
    static constexpr ::std::size_t kField_EFLBKPGNNPM = 0x4Cu;
    static constexpr ::std::size_t kField_MIFKHBDOGLN = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E568250u;
    static constexpr ::std::uintptr_t kRva_NCKNGJPHNBN = 0x1E567B90u;
    static constexpr ::std::uintptr_t kRva_PAFCMAMJENB = 0x1E567C00u;
    static constexpr ::std::uintptr_t kRva_AHCNMIFLNOH = 0x1E567CD0u;
    static constexpr ::std::uintptr_t kRva_NBEOGNLFGBE = 0x1E567D90u;
    static constexpr ::std::uintptr_t kRva_BOBEJIOLMJL = 0x1E567E60u;
    static constexpr ::std::uintptr_t kRva_NBNKMIMDLJB = 0x1E567EB0u;
    static constexpr ::std::uintptr_t kRva_PMMNBAJPPKG = 0x1E567F00u;
    static constexpr ::std::uintptr_t kRva_FNOHMNIHLCN = 0x1E568070u;
    static constexpr ::std::uintptr_t kRva_MDBJFGJBNKL = 0x1E568190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBLFDCMINFP_TypeDefinitionIndex = 38842u;
#pragma pack(push, 1)
class BBLFDCMINFP : public ::Il2CppObject {
public:
    ::CNLEEFGEKFB BNLOBFOAKCJ; // 0x10
    ::CNLEEFGEKFB PBLDEABLGHP; // 0x24
    ::System::Int32 EBJKJAGJGPK; // 0x38
    ::System::Int32 HJGHEBINGOF; // 0x3C
    ::System::Boolean MOKNCFJICIC; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Int32 OOFOCLJKNCM; // 0x44
    ::System::Int32 HBAMPJPOOLM; // 0x48
    ::IDJCEFPNPMM EFLBKPGNNPM; // 0x4C
    ::RPG::MVector3 MIFKHBDOGLN; // 0x58
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E568250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLFDCMINFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLFDCMINFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCKNGJPHNBN = ::System::Void (*)(void*, ::RPG::MVector3, ::System::Int32, const ::MethodInfo*);
    struct Hook_NCKNGJPHNBN { static constexpr ::std::uintptr_t rva = 0x1E567B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCKNGJPHNBN"; using Fn = Fn_NCKNGJPHNBN; };
    ::System::Void NCKNGJPHNBN(::RPG::MVector3 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLFDCMINFP_NCKNGJPHNBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLFDCMINFP_NCKNGJPHNBN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PAFCMAMJENB = ::System::Void (*)(void*, ::RPG::MVector3, ::System::Int32, const ::MethodInfo*);
    struct Hook_PAFCMAMJENB { static constexpr ::std::uintptr_t rva = 0x1E567C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAFCMAMJENB"; using Fn = Fn_PAFCMAMJENB; };
    ::System::Void PAFCMAMJENB(::RPG::MVector3 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLFDCMINFP_PAFCMAMJENB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLFDCMINFP_PAFCMAMJENB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AHCNMIFLNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHCNMIFLNOH { static constexpr ::std::uintptr_t rva = 0x1E567CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHCNMIFLNOH"; using Fn = Fn_AHCNMIFLNOH; };
    ::System::Void AHCNMIFLNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLFDCMINFP_AHCNMIFLNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLFDCMINFP_AHCNMIFLNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBEOGNLFGBE = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_NBEOGNLFGBE { static constexpr ::std::uintptr_t rva = 0x1E567D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBEOGNLFGBE"; using Fn = Fn_NBEOGNLFGBE; };
    ::System::Void NBEOGNLFGBE(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLFDCMINFP_NBEOGNLFGBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLFDCMINFP_NBEOGNLFGBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOBEJIOLMJL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BOBEJIOLMJL { static constexpr ::std::uintptr_t rva = 0x1E567E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOBEJIOLMJL"; using Fn = Fn_BOBEJIOLMJL; };
    ::System::Int32 BOBEJIOLMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLFDCMINFP_BOBEJIOLMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLFDCMINFP_BOBEJIOLMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBNKMIMDLJB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NBNKMIMDLJB { static constexpr ::std::uintptr_t rva = 0x1E567EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBNKMIMDLJB"; using Fn = Fn_NBNKMIMDLJB; };
    ::System::Int32 NBNKMIMDLJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLFDCMINFP_NBNKMIMDLJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLFDCMINFP_NBNKMIMDLJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMMNBAJPPKG = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_PMMNBAJPPKG { static constexpr ::std::uintptr_t rva = 0x1E567F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMMNBAJPPKG"; using Fn = Fn_PMMNBAJPPKG; };
    ::RPG::MVector3 PMMNBAJPPKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLFDCMINFP_PMMNBAJPPKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLFDCMINFP_PMMNBAJPPKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNOHMNIHLCN = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FNOHMNIHLCN { static constexpr ::std::uintptr_t rva = 0x1E568070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNOHMNIHLCN"; using Fn = Fn_FNOHMNIHLCN; };
    ::System::Single FNOHMNIHLCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLFDCMINFP_FNOHMNIHLCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLFDCMINFP_FNOHMNIHLCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDBJFGJBNKL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MDBJFGJBNKL { static constexpr ::std::uintptr_t rva = 0x1E568190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDBJFGJBNKL"; using Fn = Fn_MDBJFGJBNKL; };
    ::System::Single MDBJFGJBNKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLFDCMINFP_MDBJFGJBNKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLFDCMINFP_MDBJFGJBNKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBLFDCMINFP) == 0x68, "BBLFDCMINFP size mismatch");
static_assert(offsetof(BBLFDCMINFP, BNLOBFOAKCJ) == 0x10, "BBLFDCMINFP.BNLOBFOAKCJ offset mismatch");
static_assert(offsetof(BBLFDCMINFP, PBLDEABLGHP) == 0x24, "BBLFDCMINFP.PBLDEABLGHP offset mismatch");
static_assert(offsetof(BBLFDCMINFP, EBJKJAGJGPK) == 0x38, "BBLFDCMINFP.EBJKJAGJGPK offset mismatch");
static_assert(offsetof(BBLFDCMINFP, HJGHEBINGOF) == 0x3C, "BBLFDCMINFP.HJGHEBINGOF offset mismatch");
static_assert(offsetof(BBLFDCMINFP, MOKNCFJICIC) == 0x40, "BBLFDCMINFP.MOKNCFJICIC offset mismatch");
static_assert(offsetof(BBLFDCMINFP, OOFOCLJKNCM) == 0x44, "BBLFDCMINFP.OOFOCLJKNCM offset mismatch");
static_assert(offsetof(BBLFDCMINFP, HBAMPJPOOLM) == 0x48, "BBLFDCMINFP.HBAMPJPOOLM offset mismatch");
static_assert(offsetof(BBLFDCMINFP, EFLBKPGNNPM) == 0x4C, "BBLFDCMINFP.EFLBKPGNNPM offset mismatch");
static_assert(offsetof(BBLFDCMINFP, MIFKHBDOGLN) == 0x58, "BBLFDCMINFP.MIFKHBDOGLN offset mismatch");
UNITYSDK_DIAG_POP
