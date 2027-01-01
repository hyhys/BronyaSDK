#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnergyBarState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterEnergyBarNumColor.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterEnergyBarType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KCMGAIFFBPL_CTOR_OFFSET UNITYSDK_OFFSET(0xC2AEF10)
#define KCMGAIFFBPL_PGCBPNFMBGH_OFFSET UNITYSDK_OFFSET(0xC2AEAD0)
#define KCMGAIFFBPL_HJLIFHJKBFH_OFFSET UNITYSDK_OFFSET(0xC2AEAE0)
#define KCMGAIFFBPL_AKGFBAMIPFG_OFFSET UNITYSDK_OFFSET(0xC2AED00)
#define KCMGAIFFBPL_HHPEKIIFIGN_OFFSET UNITYSDK_OFFSET(0xC2AED10)
#define KCMGAIFFBPL_JGACMHLOJCM_OFFSET UNITYSDK_OFFSET(0xC2AEE10)
#define KCMGAIFFBPL_FKNKMOFOODM_OFFSET UNITYSDK_OFFSET(0xC2AEE20)
#define KCMGAIFFBPL_DOLMNBOKCLJ_OFFSET UNITYSDK_OFFSET(0xC2AEBE0)

namespace offsets {
struct KCMGAIFFBPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59999u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KOOOKCNNPFE = 0x10u;
    static constexpr ::std::size_t kField_PKKDIAENBEK = 0x18u;
    static constexpr ::std::size_t kField_BNCNCFMAMIG = 0x20u;
    static constexpr ::std::size_t kField_FCAHMLGMDMN = 0x28u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x30u;
    static constexpr ::std::size_t kField_JKMABBEGEAH = 0x38u;
    static constexpr ::std::size_t kField_ECLCEDOLOBG = 0x40u;
    static constexpr ::std::size_t kField_OFHDAHHPNPJ = 0x48u;
    static constexpr ::std::size_t kField_HGLEDGGDHKI = 0x50u;
    static constexpr ::std::size_t kField_OCHLDEHBDOL = 0x58u;
    static constexpr ::std::size_t kField_PEBAJGKDIMJ = 0x60u;
    static constexpr ::std::size_t kField_IBNBFBBNBBH = 0x68u;
    static constexpr ::std::size_t kField_OMKOELNJMGO = 0x6Cu;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x6Du;
    static constexpr ::std::size_t kField_JADMAPDKLKL = 0x70u;
    static constexpr ::std::size_t kField_EOIHOACNHDH = 0x78u;
    static constexpr ::std::size_t kField_EIADCADKKDN = 0x7Cu;
    static constexpr ::std::size_t kField_NPCFKONPCCK = 0x80u;
    static constexpr ::std::size_t kField_IMPAJLCMHFP = 0x84u;
    static constexpr ::std::size_t kField_KDGNDNJBIOE = 0x88u;
    static constexpr ::std::size_t kField_OPFMFGGBAKC = 0x8Cu;
    static constexpr ::std::size_t kField_FEPGLAHPHMK = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2AEF10u;
    static constexpr ::std::uintptr_t kRva_PGCBPNFMBGH = 0xC2AEAD0u;
    static constexpr ::std::uintptr_t kRva_HJLIFHJKBFH = 0xC2AEAE0u;
    static constexpr ::std::uintptr_t kRva_AKGFBAMIPFG = 0xC2AED00u;
    static constexpr ::std::uintptr_t kRva_HHPEKIIFIGN = 0xC2AED10u;
    static constexpr ::std::uintptr_t kRva_JGACMHLOJCM = 0xC2AEE10u;
    static constexpr ::std::uintptr_t kRva_FKNKMOFOODM = 0xC2AEE20u;
    static constexpr ::std::uintptr_t kRva_DOLMNBOKCLJ = 0xC2AEBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCMGAIFFBPL_TypeDefinitionIndex = 59999u;
#pragma pack(push, 1)
class KCMGAIFFBPL : public ::Il2CppObject {
public:
    ::System::String* KOOOKCNNPFE; // 0x10
    ::Il2CppArray<::System::String*>* PKKDIAENBEK; // 0x18
    ::Il2CppList<::MDDJNELCOMK*>* BNCNCFMAMIG; // 0x20
    ::System::String* FCAHMLGMDMN; // 0x28
    ::System::String* OLOIFNNLKJP; // 0x30
    ::System::String* JKMABBEGEAH; // 0x38
    ::System::String* ECLCEDOLOBG; // 0x40
    ::RPG::GameCore::GameEntity* OFHDAHHPNPJ; // 0x48
    ::KLJLODIBPDF* HGLEDGGDHKI; // 0x50
    ::RPG::GameCore::MonsterEnergyBarCustomColor* OCHLDEHBDOL; // 0x58
    ::RPG::GameCore::FixPoint PEBAJGKDIMJ; // 0x60
    ::RPG::GameCore::MonsterEnergyBarNumColor IBNBFBBNBBH; // 0x68
    ::System::Boolean OMKOELNJMGO; // 0x6C
    ::System::Boolean CAGCHKJHMPD; // 0x6D
    ::std::uint8_t _pad_0x6E[0x2];
    ::RPG::GameCore::FixPoint JADMAPDKLKL; // 0x70
    ::System::Int32 EOIHOACNHDH; // 0x78
    ::System::Int32 EIADCADKKDN; // 0x7C
    ::RPG::GameCore::EnergyBarState NPCFKONPCCK; // 0x80
    ::System::Int32 IMPAJLCMHFP; // 0x84
    ::System::Int32 KDGNDNJBIOE; // 0x88
    ::RPG::GameCore::MonsterEnergyBarType OPFMFGGBAKC; // 0x8C
    ::RPG::GameCore::FixPoint FEPGLAHPHMK; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2AEF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCMGAIFFBPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCMGAIFFBPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGCBPNFMBGH = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_PGCBPNFMBGH { static constexpr ::std::uintptr_t rva = 0xC2AEAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCBPNFMBGH"; using Fn = Fn_PGCBPNFMBGH; };
    ::RPG::GameCore::FixPoint PGCBPNFMBGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCMGAIFFBPL_PGCBPNFMBGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCMGAIFFBPL_PGCBPNFMBGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJLIFHJKBFH = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HJLIFHJKBFH { static constexpr ::std::uintptr_t rva = 0xC2AEAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJLIFHJKBFH"; using Fn = Fn_HJLIFHJKBFH; };
    ::System::Void HJLIFHJKBFH(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCMGAIFFBPL_HJLIFHJKBFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCMGAIFFBPL_HJLIFHJKBFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKGFBAMIPFG = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_AKGFBAMIPFG { static constexpr ::std::uintptr_t rva = 0xC2AED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKGFBAMIPFG"; using Fn = Fn_AKGFBAMIPFG; };
    ::RPG::GameCore::FixPoint AKGFBAMIPFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCMGAIFFBPL_AKGFBAMIPFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCMGAIFFBPL_AKGFBAMIPFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHPEKIIFIGN = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HHPEKIIFIGN { static constexpr ::std::uintptr_t rva = 0xC2AED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHPEKIIFIGN"; using Fn = Fn_HHPEKIIFIGN; };
    ::System::Void HHPEKIIFIGN(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCMGAIFFBPL_HHPEKIIFIGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCMGAIFFBPL_HHPEKIIFIGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGACMHLOJCM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JGACMHLOJCM { static constexpr ::std::uintptr_t rva = 0xC2AEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGACMHLOJCM"; using Fn = Fn_JGACMHLOJCM; };
    ::System::Int32 JGACMHLOJCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCMGAIFFBPL_JGACMHLOJCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCMGAIFFBPL_JGACMHLOJCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKNKMOFOODM = ::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*);
    struct Hook_FKNKMOFOODM { static constexpr ::std::uintptr_t rva = 0xC2AEE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKNKMOFOODM"; using Fn = Fn_FKNKMOFOODM; };
    ::System::Void FKNKMOFOODM(::KCMGAIFFBPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCMGAIFFBPL_FKNKMOFOODM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCMGAIFFBPL_FKNKMOFOODM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOLMNBOKCLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOLMNBOKCLJ { static constexpr ::std::uintptr_t rva = 0xC2AEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOLMNBOKCLJ"; using Fn = Fn_DOLMNBOKCLJ; };
    ::System::Void DOLMNBOKCLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCMGAIFFBPL_DOLMNBOKCLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCMGAIFFBPL_DOLMNBOKCLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCMGAIFFBPL) == 0x98, "KCMGAIFFBPL size mismatch");
static_assert(offsetof(KCMGAIFFBPL, KOOOKCNNPFE) == 0x10, "KCMGAIFFBPL.KOOOKCNNPFE offset mismatch");
static_assert(offsetof(KCMGAIFFBPL, PKKDIAENBEK) == 0x18, "KCMGAIFFBPL.PKKDIAENBEK offset mismatch");
static_assert(offsetof(KCMGAIFFBPL, BNCNCFMAMIG) == 0x20, "KCMGAIFFBPL.BNCNCFMAMIG offset mismatch");
static_assert(offsetof(KCMGAIFFBPL, FCAHMLGMDMN) == 0x28, "KCMGAIFFBPL.FCAHMLGMDMN offset mismatch");
static_assert(offsetof(KCMGAIFFBPL, OLOIFNNLKJP) == 0x30, "KCMGAIFFBPL.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(KCMGAIFFBPL, JKMABBEGEAH) == 0x38, "KCMGAIFFBPL.JKMABBEGEAH offset mismatch");
static_assert(offsetof(KCMGAIFFBPL, ECLCEDOLOBG) == 0x40, "KCMGAIFFBPL.ECLCEDOLOBG offset mismatch");
static_assert(offsetof(KCMGAIFFBPL, OFHDAHHPNPJ) == 0x48, "KCMGAIFFBPL.OFHDAHHPNPJ offset mismatch");
static_assert(offsetof(KCMGAIFFBPL, HGLEDGGDHKI) == 0x50, "KCMGAIFFBPL.HGLEDGGDHKI offset mismatch");
static_assert(offsetof(KCMGAIFFBPL, OCHLDEHBDOL) == 0x58, "KCMGAIFFBPL.OCHLDEHBDOL offset mismatch");
static_assert(offsetof(KCMGAIFFBPL, PEBAJGKDIMJ) == 0x60, "KCMGAIFFBPL.PEBAJGKDIMJ offset mismatch");
static_assert(offsetof(KCMGAIFFBPL, IBNBFBBNBBH) == 0x68, "KCMGAIFFBPL.IBNBFBBNBBH offset mismatch");
static_assert(offsetof(KCMGAIFFBPL, OMKOELNJMGO) == 0x6C, "KCMGAIFFBPL.OMKOELNJMGO offset mismatch");
static_assert(offsetof(KCMGAIFFBPL, CAGCHKJHMPD) == 0x6D, "KCMGAIFFBPL.CAGCHKJHMPD offset mismatch");
static_assert(offsetof(KCMGAIFFBPL, JADMAPDKLKL) == 0x70, "KCMGAIFFBPL.JADMAPDKLKL offset mismatch");
static_assert(offsetof(KCMGAIFFBPL, EOIHOACNHDH) == 0x78, "KCMGAIFFBPL.EOIHOACNHDH offset mismatch");
static_assert(offsetof(KCMGAIFFBPL, EIADCADKKDN) == 0x7C, "KCMGAIFFBPL.EIADCADKKDN offset mismatch");
static_assert(offsetof(KCMGAIFFBPL, NPCFKONPCCK) == 0x80, "KCMGAIFFBPL.NPCFKONPCCK offset mismatch");
static_assert(offsetof(KCMGAIFFBPL, IMPAJLCMHFP) == 0x84, "KCMGAIFFBPL.IMPAJLCMHFP offset mismatch");
static_assert(offsetof(KCMGAIFFBPL, KDGNDNJBIOE) == 0x88, "KCMGAIFFBPL.KDGNDNJBIOE offset mismatch");
static_assert(offsetof(KCMGAIFFBPL, OPFMFGGBAKC) == 0x8C, "KCMGAIFFBPL.OPFMFGGBAKC offset mismatch");
static_assert(offsetof(KCMGAIFFBPL, FEPGLAHPHMK) == 0x90, "KCMGAIFFBPL.FEPGLAHPHMK offset mismatch");
UNITYSDK_DIAG_POP
