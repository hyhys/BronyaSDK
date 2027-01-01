#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/ModifierAddReason.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierStackingFlag.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define OEOLGJFLJDO_CTOR_OFFSET UNITYSDK_OFFSET(0xCF119D0)
#define OEOLGJFLJDO_CCTOR_OFFSET UNITYSDK_OFFSET(0xCF11A10)
#define OEOLGJFLJDO_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0xCF117E0)
#define OEOLGJFLJDO_CLEAR_OFFSET UNITYSDK_OFFSET(0xCF11940)

namespace offsets {
struct OEOLGJFLJDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56083u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFIEDDGBIPH = 0x18u;
    static constexpr ::std::size_t kField_BFHDJGEIGBC = 0x20u;
    static constexpr ::std::size_t kField_PMCDOCGAOIN = 0x28u;
    static constexpr ::std::size_t kField_MKFEAAIKJNA = 0x30u;
    static constexpr ::std::size_t kField_KPLILJJOOGI = 0x38u;
    static constexpr ::std::size_t kField_AMLKIGFLNHI = 0x40u;
    static constexpr ::std::size_t kField_MJPNFNMGANM = 0x48u;
    static constexpr ::std::size_t kField_LDFKGILGIOA = 0x58u;
    static constexpr ::std::size_t kField_OEODJDBGBIF = 0x5Cu;
    static constexpr ::std::size_t kField_HNNPEMAPANP = 0x64u;
    static constexpr ::std::size_t kField_BNJBNIIDHJN = 0x70u;
    static constexpr ::std::size_t kField_OCAGLPIKAKC = 0x78u;
    static constexpr ::std::size_t kField_AAIKGIBKHBH = 0x7Cu;
    static constexpr ::std::size_t kField_HBGNJPJNLIJ = 0x84u;
    static constexpr ::std::size_t kField_LDGDOCAGNEE = 0x88u;
    static constexpr ::std::size_t kField_DNNKBICNJOA = 0x89u;
    static constexpr ::std::size_t kField_MLLIBMECPGM = 0x8Cu;
    static constexpr ::std::size_t kField_APFPPJAKNBF = 0x90u;
    static constexpr ::std::size_t kField_CPFEDPAGDFF = 0x91u;
    static constexpr ::std::size_t kField_ADMJLNEDMDG = 0x92u;
    static constexpr ::std::size_t kField_BPEKOACCGHK = 0x93u;
    static constexpr ::std::size_t kField_DIIGMKEAKCD = 0x94u;
    static constexpr ::std::size_t kField_HJKAEDGCBAC = 0xA0u;
    static constexpr ::std::uint32_t kStatic_JNKBIGPJDNK = 0x61410u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF119D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCF11A10u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0xCF117E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCF11940u;
    static constexpr int kSlot_Clear = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEOLGJFLJDO_TypeDefinitionIndex = 56083u;
#pragma pack(push, 1)
class OEOLGJFLJDO : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x8];
    ::RPG::GameCore::GameEntity* MFIEDDGBIPH; // 0x18
    ::System::String* BFHDJGEIGBC; // 0x20
    ::PGJINBJDAHN* PMCDOCGAOIN; // 0x28
    ::System::String* MKFEAAIKJNA; // 0x30
    ::MBBEBLGELAP* KPLILJJOOGI; // 0x38
    ::MNBNFBAMKKI* AMLKIGFLNHI; // 0x40
    ::std::uint8_t MJPNFNMGANM[0x10]; // 0x48 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::System::Single LDFKGILGIOA; // 0x58
    ::std::uint8_t OEODJDBGBIF[0x8]; // 0x5C (opaque: System.Nullable<System.Int32>)
    ::RPG::MVector3 HNNPEMAPANP; // 0x64
    ::std::uint8_t BNJBNIIDHJN[0x8]; // 0x70 (opaque: System.Nullable<System.Int32>)
    ::System::Single OCAGLPIKAKC; // 0x78
    ::std::uint8_t AAIKGIBKHBH[0x8]; // 0x7C (opaque: System.Nullable<System.Int32>)
    ::RPG::GameCore::ModifierAddReason HBGNJPJNLIJ; // 0x84
    ::System::Boolean LDGDOCAGNEE; // 0x88
    ::System::Boolean DNNKBICNJOA; // 0x89
    ::std::uint8_t _pad_0x8A[0x2];
    ::RPG::GameCore::ModifierStackingFlag MLLIBMECPGM; // 0x8C
    ::System::Boolean APFPPJAKNBF; // 0x90
    ::System::Boolean CPFEDPAGDFF; // 0x91
    ::System::Boolean ADMJLNEDMDG; // 0x92
    ::System::Boolean BPEKOACCGHK; // 0x93
    ::std::uint8_t DIIGMKEAKCD[0x8]; // 0x94 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t _pad_0x9C[0x4];
    ::std::uint8_t HJKAEDGCBAC[0x10]; // 0xA0 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OEOLGJFLJDO** StaticGet_JNKBIGPJDNK() noexcept {
        return reinterpret_cast<::OEOLGJFLJDO**>(::Il2CppClass::GetStaticFieldFromIndex(OEOLGJFLJDO_TypeDefinitionIndex, 0x61410u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF119D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOLGJFLJDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOLGJFLJDO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCF11A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOLGJFLJDO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOLGJFLJDO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::OEOLGJFLJDO*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0xCF117E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::OEOLGJFLJDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOLGJFLJDO_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEOLGJFLJDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOLGJFLJDO_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCF11940u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOLGJFLJDO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOLGJFLJDO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEOLGJFLJDO) == 0xB0, "OEOLGJFLJDO size mismatch");
static_assert(offsetof(OEOLGJFLJDO, MFIEDDGBIPH) == 0x18, "OEOLGJFLJDO.MFIEDDGBIPH offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, BFHDJGEIGBC) == 0x20, "OEOLGJFLJDO.BFHDJGEIGBC offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, PMCDOCGAOIN) == 0x28, "OEOLGJFLJDO.PMCDOCGAOIN offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, MKFEAAIKJNA) == 0x30, "OEOLGJFLJDO.MKFEAAIKJNA offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, KPLILJJOOGI) == 0x38, "OEOLGJFLJDO.KPLILJJOOGI offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, AMLKIGFLNHI) == 0x40, "OEOLGJFLJDO.AMLKIGFLNHI offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, MJPNFNMGANM) == 0x48, "OEOLGJFLJDO.MJPNFNMGANM offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, LDFKGILGIOA) == 0x58, "OEOLGJFLJDO.LDFKGILGIOA offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, OEODJDBGBIF) == 0x5C, "OEOLGJFLJDO.OEODJDBGBIF offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, HNNPEMAPANP) == 0x64, "OEOLGJFLJDO.HNNPEMAPANP offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, BNJBNIIDHJN) == 0x70, "OEOLGJFLJDO.BNJBNIIDHJN offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, OCAGLPIKAKC) == 0x78, "OEOLGJFLJDO.OCAGLPIKAKC offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, AAIKGIBKHBH) == 0x7C, "OEOLGJFLJDO.AAIKGIBKHBH offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, HBGNJPJNLIJ) == 0x84, "OEOLGJFLJDO.HBGNJPJNLIJ offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, LDGDOCAGNEE) == 0x88, "OEOLGJFLJDO.LDGDOCAGNEE offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, DNNKBICNJOA) == 0x89, "OEOLGJFLJDO.DNNKBICNJOA offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, MLLIBMECPGM) == 0x8C, "OEOLGJFLJDO.MLLIBMECPGM offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, APFPPJAKNBF) == 0x90, "OEOLGJFLJDO.APFPPJAKNBF offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, CPFEDPAGDFF) == 0x91, "OEOLGJFLJDO.CPFEDPAGDFF offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, ADMJLNEDMDG) == 0x92, "OEOLGJFLJDO.ADMJLNEDMDG offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, BPEKOACCGHK) == 0x93, "OEOLGJFLJDO.BPEKOACCGHK offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, DIIGMKEAKCD) == 0x94, "OEOLGJFLJDO.DIIGMKEAKCD offset mismatch");
static_assert(offsetof(OEOLGJFLJDO, HJKAEDGCBAC) == 0xA0, "OEOLGJFLJDO.HJKAEDGCBAC offset mismatch");
UNITYSDK_DIAG_POP
