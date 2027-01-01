#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FGHFMHMNEKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x171AEC50)
#define FGHFMHMNEKJ_NNGMOCFGPBN_OFFSET UNITYSDK_OFFSET(0x171AED00)
#define FGHFMHMNEKJ_NNGMOCFGPBN_OFFSET_2 UNITYSDK_OFFSET(0x171AEF90)
#define FGHFMHMNEKJ_ILEHKOKFHKL_OFFSET UNITYSDK_OFFSET(0x171AF0C0)
#define FGHFMHMNEKJ_CMFLNJAKILB_OFFSET UNITYSDK_OFFSET(0x171AF3D0)
#define FGHFMHMNEKJ_NOLLDGDEJAD_OFFSET UNITYSDK_OFFSET(0x171AF620)
#define FGHFMHMNEKJ_KFCEKAKDIBH_OFFSET UNITYSDK_OFFSET(0x171AF900)
#define FGHFMHMNEKJ_KEDGCIHAPIE_OFFSET UNITYSDK_OFFSET(0x171AF2E0)
#define FGHFMHMNEKJ_GCOOHOKBNPI_OFFSET UNITYSDK_OFFSET(0x171AF5D0)

namespace offsets {
struct FGHFMHMNEKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82718u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBOJBCCOKIK = 0x10u;
    static constexpr ::std::size_t kField_MBLGADCPAHI = 0x18u;
    static constexpr ::std::size_t kField_BBANOMOPIOC = 0x20u;
    static constexpr ::std::size_t kField_CBLJCLJKEHL = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171AEC50u;
    static constexpr ::std::uintptr_t kRva_NNGMOCFGPBN = 0x171AED00u;
    static constexpr ::std::uintptr_t kRva_NNGMOCFGPBN_2 = 0x171AEF90u;
    static constexpr ::std::uintptr_t kRva_ILEHKOKFHKL = 0x171AF0C0u;
    static constexpr ::std::uintptr_t kRva_CMFLNJAKILB = 0x171AF3D0u;
    static constexpr ::std::uintptr_t kRva_NOLLDGDEJAD = 0x171AF620u;
    static constexpr ::std::uintptr_t kRva_KFCEKAKDIBH = 0x171AF900u;
    static constexpr ::std::uintptr_t kRva_KEDGCIHAPIE = 0x171AF2E0u;
    static constexpr ::std::uintptr_t kRva_GCOOHOKBNPI = 0x171AF5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGHFMHMNEKJ_TypeDefinitionIndex = 82718u;
#pragma pack(push, 1)
class FGHFMHMNEKJ : public ::Il2CppObject {
public:
    ::EKKBCCGFNKL* JBOJBCCOKIK; // 0x10
    ::EOKBDDNBFDN* MBLGADCPAHI; // 0x18
    ::System::Boolean BBANOMOPIOC; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 CBLJCLJKEHL; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EKKBCCGFNKL*, ::EOKBDDNBFDN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171AEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EKKBCCGFNKL* a1, ::EOKBDDNBFDN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHFMHMNEKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKKBCCGFNKL*, ::EOKBDDNBFDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHFMHMNEKJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NNGMOCFGPBN = ::OOOKBJMLIPC* (*)(void*, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingDamageConfig*, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, const ::MethodInfo*);
    struct Hook_NNGMOCFGPBN { static constexpr ::std::uintptr_t rva = 0x171AED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNGMOCFGPBN"; using Fn = Fn_NNGMOCFGPBN; };
    ::OOOKBJMLIPC* NNGMOCFGPBN(::HKFPKFFNFLK a1, ::RPG::GameCore::BangbooVsChenlingDamageConfig* a2, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHFMHMNEKJ_NNGMOCFGPBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOOKBJMLIPC* (*)(void*, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingDamageConfig*, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHFMHMNEKJ_NNGMOCFGPBN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NNGMOCFGPBN_2 = ::OOOKBJMLIPC* (*)(void*, ::HKFPKFFNFLK, ::RPG::GameCore::FixPoint, ::RPG::GameCore::BangbooVsChenlingDamage, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::RPG::GameCore::BangbooVsChenlingKillPresentation, const ::MethodInfo*);
    struct Hook_NNGMOCFGPBN_2 { static constexpr ::std::uintptr_t rva = 0x171AEF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNGMOCFGPBN"; using Fn = Fn_NNGMOCFGPBN_2; };
    ::OOOKBJMLIPC* NNGMOCFGPBN_2(::HKFPKFFNFLK a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::BangbooVsChenlingDamage a3, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a4, ::RPG::GameCore::BangbooVsChenlingKillPresentation a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHFMHMNEKJ_NNGMOCFGPBN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOOKBJMLIPC* (*)(void*, ::HKFPKFFNFLK, ::RPG::GameCore::FixPoint, ::RPG::GameCore::BangbooVsChenlingDamage, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::RPG::GameCore::BangbooVsChenlingKillPresentation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHFMHMNEKJ_NNGMOCFGPBN_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ILEHKOKFHKL = ::OOOKBJMLIPC* (*)(void*, ::HKFPKFFNFLK, ::RPG::GameCore::FixPoint, ::RPG::GameCore::BangbooVsChenlingDamage, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::RPG::GameCore::BangbooVsChenlingKillPresentation, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ILEHKOKFHKL { static constexpr ::std::uintptr_t rva = 0x171AF0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEHKOKFHKL"; using Fn = Fn_ILEHKOKFHKL; };
    ::OOOKBJMLIPC* ILEHKOKFHKL(::HKFPKFFNFLK a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::BangbooVsChenlingDamage a3, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a4, ::RPG::GameCore::BangbooVsChenlingKillPresentation a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHFMHMNEKJ_ILEHKOKFHKL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOOKBJMLIPC* (*)(void*, ::HKFPKFFNFLK, ::RPG::GameCore::FixPoint, ::RPG::GameCore::BangbooVsChenlingDamage, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::RPG::GameCore::BangbooVsChenlingKillPresentation, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHFMHMNEKJ_ILEHKOKFHKL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CMFLNJAKILB = ::OOOKBJMLIPC* (*)(void*, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::RPG::GameCore::BangbooVsChenlingKillPresentation, const ::MethodInfo*);
    struct Hook_CMFLNJAKILB { static constexpr ::std::uintptr_t rva = 0x171AF3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMFLNJAKILB"; using Fn = Fn_CMFLNJAKILB; };
    ::OOOKBJMLIPC* CMFLNJAKILB(::HKFPKFFNFLK a1, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a2, ::RPG::GameCore::BangbooVsChenlingKillPresentation a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHFMHMNEKJ_CMFLNJAKILB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOOKBJMLIPC* (*)(void*, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::RPG::GameCore::BangbooVsChenlingKillPresentation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHFMHMNEKJ_CMFLNJAKILB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NOLLDGDEJAD = ::System::Void (*)(void*, ::DIPNCJEEFIB*, ::AOPFJGOELGI*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_NOLLDGDEJAD { static constexpr ::std::uintptr_t rva = 0x171AF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOLLDGDEJAD"; using Fn = Fn_NOLLDGDEJAD; };
    ::System::Void NOLLDGDEJAD(::DIPNCJEEFIB* a1, ::AOPFJGOELGI* a2, ::AOPFJGOELGI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHFMHMNEKJ_NOLLDGDEJAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIPNCJEEFIB*, ::AOPFJGOELGI*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHFMHMNEKJ_NOLLDGDEJAD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KFCEKAKDIBH = ::System::Void (*)(void*, ::HKFPKFFNFLK, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingDamageConfig*>*, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, const ::MethodInfo*);
    struct Hook_KFCEKAKDIBH { static constexpr ::std::uintptr_t rva = 0x171AF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFCEKAKDIBH"; using Fn = Fn_KFCEKAKDIBH; };
    ::System::Void KFCEKAKDIBH(::HKFPKFFNFLK a1, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingDamageConfig*>* a2, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHFMHMNEKJ_KFCEKAKDIBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HKFPKFFNFLK, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingDamageConfig*>*, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHFMHMNEKJ_KFCEKAKDIBH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KEDGCIHAPIE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KEDGCIHAPIE { static constexpr ::std::uintptr_t rva = 0x171AF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEDGCIHAPIE"; using Fn = Fn_KEDGCIHAPIE; };
    ::System::Boolean KEDGCIHAPIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHFMHMNEKJ_KEDGCIHAPIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHFMHMNEKJ_KEDGCIHAPIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCOOHOKBNPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCOOHOKBNPI { static constexpr ::std::uintptr_t rva = 0x171AF5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCOOHOKBNPI"; using Fn = Fn_GCOOHOKBNPI; };
    ::System::Void GCOOHOKBNPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHFMHMNEKJ_GCOOHOKBNPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHFMHMNEKJ_GCOOHOKBNPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGHFMHMNEKJ) == 0x28, "FGHFMHMNEKJ size mismatch");
static_assert(offsetof(FGHFMHMNEKJ, JBOJBCCOKIK) == 0x10, "FGHFMHMNEKJ.JBOJBCCOKIK offset mismatch");
static_assert(offsetof(FGHFMHMNEKJ, MBLGADCPAHI) == 0x18, "FGHFMHMNEKJ.MBLGADCPAHI offset mismatch");
static_assert(offsetof(FGHFMHMNEKJ, BBANOMOPIOC) == 0x20, "FGHFMHMNEKJ.BBANOMOPIOC offset mismatch");
static_assert(offsetof(FGHFMHMNEKJ, CBLJCLJKEHL) == 0x24, "FGHFMHMNEKJ.CBLJCLJKEHL offset mismatch");
UNITYSDK_DIAG_POP
