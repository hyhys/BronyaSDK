#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/ModifierAddReason.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierStackingFlag.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define DGKBJOHFPBK_CTOR_OFFSET UNITYSDK_OFFSET(0x103643A0)
#define DGKBJOHFPBK_CCTOR_OFFSET UNITYSDK_OFFSET(0x103643E0)
#define DGKBJOHFPBK_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x103641C0)
#define DGKBJOHFPBK_CLEAR_OFFSET UNITYSDK_OFFSET(0x10364330)

namespace offsets {
struct DGKBJOHFPBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58172u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFHDJGEIGBC = 0x18u;
    static constexpr ::std::size_t kField_KPLILJJOOGI = 0x20u;
    static constexpr ::std::size_t kField_MFIEDDGBIPH = 0x28u;
    static constexpr ::std::size_t kField_MKFEAAIKJNA = 0x30u;
    static constexpr ::std::size_t kField_AMLKIGFLNHI = 0x38u;
    static constexpr ::std::size_t kField_PMCDOCGAOIN = 0x40u;
    static constexpr ::std::size_t kField_OCAGLPIKAKC = 0x48u;
    static constexpr ::std::size_t kField_AAIKGIBKHBH = 0x4Cu;
    static constexpr ::std::size_t kField_FGGHHEIIFEL = 0x54u;
    static constexpr ::std::size_t kField_MJPNFNMGANM = 0x58u;
    static constexpr ::std::size_t kField_MLLIBMECPGM = 0x60u;
    static constexpr ::std::size_t kField_HNNPEMAPANP = 0x64u;
    static constexpr ::std::size_t kField_OEODJDBGBIF = 0x70u;
    static constexpr ::std::size_t kField_BNJBNIIDHJN = 0x78u;
    static constexpr ::std::size_t kField_CPFEDPAGDFF = 0x80u;
    static constexpr ::std::size_t kField_BAGDOPLOCCG = 0x81u;
    static constexpr ::std::size_t kField_ADMJLNEDMDG = 0x82u;
    static constexpr ::std::size_t kField_JILEMDKEOKL = 0x83u;
    static constexpr ::std::size_t kField_BPEKOACCGHK = 0x84u;
    static constexpr ::std::size_t kField_LDGDOCAGNEE = 0x85u;
    static constexpr ::std::size_t kField_DNNKBICNJOA = 0x86u;
    static constexpr ::std::size_t kField_HBGNJPJNLIJ = 0x88u;
    static constexpr ::std::size_t kField_APFPPJAKNBF = 0x8Cu;
    static constexpr ::std::size_t kField_ICMOLOJEKDF = 0x8Du;
    static constexpr ::std::size_t kField_DIIGMKEAKCD = 0x90u;
    static constexpr ::std::size_t kField_LDFKGILGIOA = 0x98u;
    static constexpr ::std::uint32_t kStatic_JNKBIGPJDNK = 0x31D50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x103643A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x103643E0u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x103641C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x10364330u;
    static constexpr int kSlot_Clear = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGKBJOHFPBK_TypeDefinitionIndex = 58172u;
#pragma pack(push, 1)
class DGKBJOHFPBK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x8];
    ::System::String* BFHDJGEIGBC; // 0x18
    ::MBBEBLGELAP* KPLILJJOOGI; // 0x20
    ::RPG::GameCore::GameEntity* MFIEDDGBIPH; // 0x28
    ::System::String* MKFEAAIKJNA; // 0x30
    ::RPG::GameCore::TurnBasedModifierInstance* AMLKIGFLNHI; // 0x38
    ::PGJINBJDAHN* PMCDOCGAOIN; // 0x40
    ::System::Single OCAGLPIKAKC; // 0x48
    ::std::uint8_t AAIKGIBKHBH[0x8]; // 0x4C (opaque: System.Nullable<System.Int32>)
    ::System::Single FGGHHEIIFEL; // 0x54
    ::std::uint8_t MJPNFNMGANM[0x8]; // 0x58 (opaque: System.Nullable<System.Int32>)
    ::RPG::GameCore::ModifierStackingFlag MLLIBMECPGM; // 0x60
    ::RPG::MVector3 HNNPEMAPANP; // 0x64
    ::std::uint8_t OEODJDBGBIF[0x8]; // 0x70 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t BNJBNIIDHJN[0x8]; // 0x78 (opaque: System.Nullable<System.Int32>)
    ::System::Boolean CPFEDPAGDFF; // 0x80
    ::System::Boolean BAGDOPLOCCG; // 0x81
    ::System::Boolean ADMJLNEDMDG; // 0x82
    ::System::Boolean JILEMDKEOKL; // 0x83
    ::System::Boolean BPEKOACCGHK; // 0x84
    ::System::Boolean LDGDOCAGNEE; // 0x85
    ::System::Boolean DNNKBICNJOA; // 0x86
    ::std::uint8_t _pad_0x87[0x1];
    ::RPG::GameCore::ModifierAddReason HBGNJPJNLIJ; // 0x88
    ::System::Boolean APFPPJAKNBF; // 0x8C
    ::System::Boolean ICMOLOJEKDF; // 0x8D
    ::std::uint8_t _pad_0x8E[0x2];
    ::std::uint8_t DIIGMKEAKCD[0x8]; // 0x90 (opaque: System.Nullable<System.Int32>)
    ::System::Single LDFKGILGIOA; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::DGKBJOHFPBK** StaticGet_JNKBIGPJDNK() noexcept {
        return reinterpret_cast<::DGKBJOHFPBK**>(::Il2CppClass::GetStaticFieldFromIndex(DGKBJOHFPBK_TypeDefinitionIndex, 0x31D50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x103643A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKBJOHFPBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKBJOHFPBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x103643E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKBJOHFPBK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKBJOHFPBK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::DGKBJOHFPBK*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x103641C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::DGKBJOHFPBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKBJOHFPBK_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGKBJOHFPBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKBJOHFPBK_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x10364330u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKBJOHFPBK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKBJOHFPBK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGKBJOHFPBK) == 0xA0, "DGKBJOHFPBK size mismatch");
static_assert(offsetof(DGKBJOHFPBK, BFHDJGEIGBC) == 0x18, "DGKBJOHFPBK.BFHDJGEIGBC offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, KPLILJJOOGI) == 0x20, "DGKBJOHFPBK.KPLILJJOOGI offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, MFIEDDGBIPH) == 0x28, "DGKBJOHFPBK.MFIEDDGBIPH offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, MKFEAAIKJNA) == 0x30, "DGKBJOHFPBK.MKFEAAIKJNA offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, AMLKIGFLNHI) == 0x38, "DGKBJOHFPBK.AMLKIGFLNHI offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, PMCDOCGAOIN) == 0x40, "DGKBJOHFPBK.PMCDOCGAOIN offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, OCAGLPIKAKC) == 0x48, "DGKBJOHFPBK.OCAGLPIKAKC offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, AAIKGIBKHBH) == 0x4C, "DGKBJOHFPBK.AAIKGIBKHBH offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, FGGHHEIIFEL) == 0x54, "DGKBJOHFPBK.FGGHHEIIFEL offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, MJPNFNMGANM) == 0x58, "DGKBJOHFPBK.MJPNFNMGANM offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, MLLIBMECPGM) == 0x60, "DGKBJOHFPBK.MLLIBMECPGM offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, HNNPEMAPANP) == 0x64, "DGKBJOHFPBK.HNNPEMAPANP offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, OEODJDBGBIF) == 0x70, "DGKBJOHFPBK.OEODJDBGBIF offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, BNJBNIIDHJN) == 0x78, "DGKBJOHFPBK.BNJBNIIDHJN offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, CPFEDPAGDFF) == 0x80, "DGKBJOHFPBK.CPFEDPAGDFF offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, BAGDOPLOCCG) == 0x81, "DGKBJOHFPBK.BAGDOPLOCCG offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, ADMJLNEDMDG) == 0x82, "DGKBJOHFPBK.ADMJLNEDMDG offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, JILEMDKEOKL) == 0x83, "DGKBJOHFPBK.JILEMDKEOKL offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, BPEKOACCGHK) == 0x84, "DGKBJOHFPBK.BPEKOACCGHK offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, LDGDOCAGNEE) == 0x85, "DGKBJOHFPBK.LDGDOCAGNEE offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, DNNKBICNJOA) == 0x86, "DGKBJOHFPBK.DNNKBICNJOA offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, HBGNJPJNLIJ) == 0x88, "DGKBJOHFPBK.HBGNJPJNLIJ offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, APFPPJAKNBF) == 0x8C, "DGKBJOHFPBK.APFPPJAKNBF offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, ICMOLOJEKDF) == 0x8D, "DGKBJOHFPBK.ICMOLOJEKDF offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, DIIGMKEAKCD) == 0x90, "DGKBJOHFPBK.DIIGMKEAKCD offset mismatch");
static_assert(offsetof(DGKBJOHFPBK, LDFKGILGIOA) == 0x98, "DGKBJOHFPBK.LDFKGILGIOA offset mismatch");
UNITYSDK_DIAG_POP
