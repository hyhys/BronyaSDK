#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EKKBCCGFNKL_CTOR_OFFSET UNITYSDK_OFFSET(0x16F14E90)
#define EKKBCCGFNKL_BPNJBGFNBFB_OFFSET UNITYSDK_OFFSET(0x16F150B0)
#define EKKBCCGFNKL_BPNJBGFNBFB_OFFSET_2 UNITYSDK_OFFSET(0x16F151E0)
#define EKKBCCGFNKL_BMFCEJIILOG_OFFSET UNITYSDK_OFFSET(0x16F17480)
#define EKKBCCGFNKL_HJBPCHIBILK_OFFSET UNITYSDK_OFFSET(0x16F16280)
#define EKKBCCGFNKL_KGOGAAONHMI_OFFSET UNITYSDK_OFFSET(0x16F15F70)
#define EKKBCCGFNKL_NKHBCJNIJIB_OFFSET UNITYSDK_OFFSET(0x16F15DA0)
#define EKKBCCGFNKL_PAICPNJINBI_OFFSET UNITYSDK_OFFSET(0x16F15D20)
#define EKKBCCGFNKL_FLHMEDINBLO_OFFSET UNITYSDK_OFFSET(0x16F16490)

namespace offsets {
struct EKKBCCGFNKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82591u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AOJNPFLBOGA = 0x10u;
    static constexpr ::std::size_t kField_IPAOJGIJDBA = 0x18u;
    static constexpr ::std::size_t kField_HINDODOFCLK = 0x20u;
    static constexpr ::std::size_t kField_GHBNOKDHOFM = 0x28u;
    static constexpr ::std::size_t kField_ALMIHDCMPHG = 0x30u;
    static constexpr ::std::size_t kField_OCJICKIMNKB = 0x38u;
    static constexpr ::std::size_t kField_LAKAJLPIHLC = 0x40u;
    static constexpr ::std::size_t kField_CFKHOKPGGCA = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F14E90u;
    static constexpr ::std::uintptr_t kRva_BPNJBGFNBFB = 0x16F150B0u;
    static constexpr ::std::uintptr_t kRva_BPNJBGFNBFB_2 = 0x16F151E0u;
    static constexpr ::std::uintptr_t kRva_BMFCEJIILOG = 0x16F17480u;
    static constexpr ::std::uintptr_t kRva_HJBPCHIBILK = 0x16F16280u;
    static constexpr ::std::uintptr_t kRva_KGOGAAONHMI = 0x16F15F70u;
    static constexpr ::std::uintptr_t kRva_NKHBCJNIJIB = 0x16F15DA0u;
    static constexpr ::std::uintptr_t kRva_PAICPNJINBI = 0x16F15D20u;
    static constexpr ::std::uintptr_t kRva_FLHMEDINBLO = 0x16F16490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKKBCCGFNKL_TypeDefinitionIndex = 82591u;
#pragma pack(push, 1)
class EKKBCCGFNKL : public ::Il2CppObject {
public:
    ::NGHNHALBLIC* AOJNPFLBOGA; // 0x10
    ::KGCLMGEDEJE* IPAOJGIJDBA; // 0x18
    ::APFLEBPPFBN* HINDODOFCLK; // 0x20
    ::Il2CppObject* GHBNOKDHOFM; // 0x28
    ::LLAJMFHDHNK* ALMIHDCMPHG; // 0x30
    ::EGAHIHLIIFL* OCJICKIMNKB; // 0x38
    ::AEBOHHAHKCI* LAKAJLPIHLC; // 0x40
    ::LCFCELMIGKC* CFKHOKPGGCA; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KGCLMGEDEJE*, ::APFLEBPPFBN*, ::EGAHIHLIIFL*, ::LLAJMFHDHNK*, ::AEBOHHAHKCI*, ::NGHNHALBLIC*, ::LCFCELMIGKC*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F14E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KGCLMGEDEJE* a1, ::APFLEBPPFBN* a2, ::EGAHIHLIIFL* a3, ::LLAJMFHDHNK* a4, ::AEBOHHAHKCI* a5, ::NGHNHALBLIC* a6, ::LCFCELMIGKC* a7, ::Il2CppObject* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKKBCCGFNKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGCLMGEDEJE*, ::APFLEBPPFBN*, ::EGAHIHLIIFL*, ::LLAJMFHDHNK*, ::AEBOHHAHKCI*, ::NGHNHALBLIC*, ::LCFCELMIGKC*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKKBCCGFNKL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_BPNJBGFNBFB = ::OOOKBJMLIPC* (*)(void*, ::HKFPKFFNFLK, ::RPG::GameCore::FixPoint, ::RPG::GameCore::BangbooVsChenlingDamage, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::RPG::GameCore::BangbooVsChenlingKillPresentation, const ::MethodInfo*);
    struct Hook_BPNJBGFNBFB { static constexpr ::std::uintptr_t rva = 0x16F150B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPNJBGFNBFB"; using Fn = Fn_BPNJBGFNBFB; };
    ::OOOKBJMLIPC* BPNJBGFNBFB(::HKFPKFFNFLK a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::BangbooVsChenlingDamage a3, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a4, ::RPG::GameCore::BangbooVsChenlingKillPresentation a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKKBCCGFNKL_BPNJBGFNBFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOOKBJMLIPC* (*)(void*, ::HKFPKFFNFLK, ::RPG::GameCore::FixPoint, ::RPG::GameCore::BangbooVsChenlingDamage, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::RPG::GameCore::BangbooVsChenlingKillPresentation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKKBCCGFNKL_BPNJBGFNBFB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BPNJBGFNBFB_2 = ::OOOKBJMLIPC* (*)(void*, ::HKFPKFFNFLK, ::RPG::GameCore::FixPoint, ::RPG::GameCore::BangbooVsChenlingDamage, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::RPG::GameCore::BangbooVsChenlingKillPresentation, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPNJBGFNBFB_2 { static constexpr ::std::uintptr_t rva = 0x16F151E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPNJBGFNBFB"; using Fn = Fn_BPNJBGFNBFB_2; };
    ::OOOKBJMLIPC* BPNJBGFNBFB_2(::HKFPKFFNFLK a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::BangbooVsChenlingDamage a3, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a4, ::RPG::GameCore::BangbooVsChenlingKillPresentation a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKKBCCGFNKL_BPNJBGFNBFB_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOOKBJMLIPC* (*)(void*, ::HKFPKFFNFLK, ::RPG::GameCore::FixPoint, ::RPG::GameCore::BangbooVsChenlingDamage, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::RPG::GameCore::BangbooVsChenlingKillPresentation, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKKBCCGFNKL_BPNJBGFNBFB_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_BMFCEJIILOG = ::OOOKBJMLIPC* (*)(void*, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::RPG::GameCore::BangbooVsChenlingKillPresentation, const ::MethodInfo*);
    struct Hook_BMFCEJIILOG { static constexpr ::std::uintptr_t rva = 0x16F17480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMFCEJIILOG"; using Fn = Fn_BMFCEJIILOG; };
    ::OOOKBJMLIPC* BMFCEJIILOG(::HKFPKFFNFLK a1, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a2, ::RPG::GameCore::BangbooVsChenlingKillPresentation a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKKBCCGFNKL_BMFCEJIILOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOOKBJMLIPC* (*)(void*, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::RPG::GameCore::BangbooVsChenlingKillPresentation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKKBCCGFNKL_BMFCEJIILOG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HJBPCHIBILK = ::System::Void (*)(void*, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HJBPCHIBILK { static constexpr ::std::uintptr_t rva = 0x16F16280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJBPCHIBILK"; using Fn = Fn_HJBPCHIBILK; };
    ::System::Void HJBPCHIBILK(::AOPFJGOELGI* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKKBCCGFNKL_HJBPCHIBILK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKKBCCGFNKL_HJBPCHIBILK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KGOGAAONHMI = ::OOOKBJMLIPC* (*)(::HKFPKFFNFLK, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KGOGAAONHMI { static constexpr ::std::uintptr_t rva = 0x16F15F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGOGAAONHMI"; using Fn = Fn_KGOGAAONHMI; };
    static ::OOOKBJMLIPC* KGOGAAONHMI(::HKFPKFFNFLK a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKKBCCGFNKL_KGOGAAONHMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOOKBJMLIPC* (*)(::HKFPKFFNFLK, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKKBCCGFNKL_KGOGAAONHMI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NKHBCJNIJIB = ::System::Boolean (*)(::GEIFBFHLGEC*, const ::MethodInfo*);
    struct Hook_NKHBCJNIJIB { static constexpr ::std::uintptr_t rva = 0x16F15DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKHBCJNIJIB"; using Fn = Fn_NKHBCJNIJIB; };
    static ::System::Boolean NKHBCJNIJIB(::GEIFBFHLGEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKKBCCGFNKL_NKHBCJNIJIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GEIFBFHLGEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKKBCCGFNKL_NKHBCJNIJIB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PAICPNJINBI = ::OOOKBJMLIPC* (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_PAICPNJINBI { static constexpr ::std::uintptr_t rva = 0x16F15D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAICPNJINBI"; using Fn = Fn_PAICPNJINBI; };
    static ::OOOKBJMLIPC* PAICPNJINBI(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKKBCCGFNKL_PAICPNJINBI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOOKBJMLIPC* (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKKBCCGFNKL_PAICPNJINBI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FLHMEDINBLO = ::System::Void (*)(void*, ::HKFPKFFNFLK, ::OOOKBJMLIPC*, ::System::Boolean, ::RPG::GameCore::BangbooVsChenlingKillPresentation, const ::MethodInfo*);
    struct Hook_FLHMEDINBLO { static constexpr ::std::uintptr_t rva = 0x16F16490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLHMEDINBLO"; using Fn = Fn_FLHMEDINBLO; };
    ::System::Void FLHMEDINBLO(::HKFPKFFNFLK a1, ::OOOKBJMLIPC* a2, ::System::Boolean a3, ::RPG::GameCore::BangbooVsChenlingKillPresentation a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKKBCCGFNKL_FLHMEDINBLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HKFPKFFNFLK, ::OOOKBJMLIPC*, ::System::Boolean, ::RPG::GameCore::BangbooVsChenlingKillPresentation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKKBCCGFNKL_FLHMEDINBLO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKKBCCGFNKL) == 0x50, "EKKBCCGFNKL size mismatch");
static_assert(offsetof(EKKBCCGFNKL, AOJNPFLBOGA) == 0x10, "EKKBCCGFNKL.AOJNPFLBOGA offset mismatch");
static_assert(offsetof(EKKBCCGFNKL, IPAOJGIJDBA) == 0x18, "EKKBCCGFNKL.IPAOJGIJDBA offset mismatch");
static_assert(offsetof(EKKBCCGFNKL, HINDODOFCLK) == 0x20, "EKKBCCGFNKL.HINDODOFCLK offset mismatch");
static_assert(offsetof(EKKBCCGFNKL, GHBNOKDHOFM) == 0x28, "EKKBCCGFNKL.GHBNOKDHOFM offset mismatch");
static_assert(offsetof(EKKBCCGFNKL, ALMIHDCMPHG) == 0x30, "EKKBCCGFNKL.ALMIHDCMPHG offset mismatch");
static_assert(offsetof(EKKBCCGFNKL, OCJICKIMNKB) == 0x38, "EKKBCCGFNKL.OCJICKIMNKB offset mismatch");
static_assert(offsetof(EKKBCCGFNKL, LAKAJLPIHLC) == 0x40, "EKKBCCGFNKL.LAKAJLPIHLC offset mismatch");
static_assert(offsetof(EKKBCCGFNKL, CFKHOKPGGCA) == 0x48, "EKKBCCGFNKL.CFKHOKPGGCA offset mismatch");
UNITYSDK_DIAG_POP
