#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bd/BDENDNDOFLF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureModifierBehaviorFlag.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DIKGMCHCBPE_CTOR_OFFSET UNITYSDK_OFFSET(0x109EB180)
#define DIKGMCHCBPE_CCTOR_OFFSET UNITYSDK_OFFSET(0x109EC850)
#define DIKGMCHCBPE_IEHGJKIODLM_OFFSET UNITYSDK_OFFSET(0x109EB1E0)
#define DIKGMCHCBPE_ODBMAOOOGHP_OFFSET UNITYSDK_OFFSET(0x109EBE90)
#define DIKGMCHCBPE_DLOFGILFCLJ_OFFSET UNITYSDK_OFFSET(0x109EC0B0)
#define DIKGMCHCBPE_DJGNHODODOL_OFFSET UNITYSDK_OFFSET(0x109EC5E0)
#define DIKGMCHCBPE_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x109EC660)
#define DIKGMCHCBPE_KFGHIGOCBFI_OFFSET UNITYSDK_OFFSET(0x109EC6B0)
#define DIKGMCHCBPE_HAOOGGNGFOO_OFFSET UNITYSDK_OFFSET(0x109EBDC0)
#define DIKGMCHCBPE_NNIPLABFNNM_OFFSET UNITYSDK_OFFSET(0x109EBE30)
#define DIKGMCHCBPE_GET_FLAG_OFFSET UNITYSDK_OFFSET(0x109EC840)

namespace offsets {
struct DIKGMCHCBPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59384u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCIMDDOEHJE = 0x68u;
    static constexpr ::std::size_t kField_JIFOGMDGJAP = 0x70u;
    static constexpr ::std::size_t kField_GJMEBCMNPMK = 0x78u;
    static constexpr ::std::size_t kField_m_Flag_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_CEEAGJMFPLO = 0x84u;
    static constexpr ::std::size_t kField_FAPCGFINDFF = 0x88u;
    static constexpr ::std::size_t kField_BGKNMHEKMIA = 0x8Cu;
    static constexpr ::std::size_t kField_BFGGMAHHOLF = 0x90u;
    static constexpr ::std::size_t kField_EKKPMIOJMGM = 0x94u;
    static constexpr ::std::size_t kField_HIHIBOIKOOM = 0xA0u;
    static constexpr ::std::size_t kField_NMMAFJCIBHG = 0xA4u;
    static constexpr ::std::size_t kField_JFJOLFHJKNF = 0xA8u;
    static constexpr ::std::size_t kField_EHJOLABCMOD = 0xACu;
    static constexpr ::std::size_t kField_JALFBJDPLOG = 0xADu;
    static constexpr ::std::size_t kField_BJNKIKNBFOJ = 0xB0u;
    static constexpr ::std::uint32_t kStatic_COKLIJKIGAN = 0xD890u;
    static constexpr ::std::uint32_t kStatic_ILDMDABEPEK = 0xD894u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109EB180u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x109EC850u;
    static constexpr ::std::uintptr_t kRva_IEHGJKIODLM = 0x109EB1E0u;
    static constexpr int kSlot_IEHGJKIODLM = 17;
    static constexpr ::std::uintptr_t kRva_ODBMAOOOGHP = 0x109EBE90u;
    static constexpr int kSlot_ODBMAOOOGHP = 11;
    static constexpr ::std::uintptr_t kRva_DLOFGILFCLJ = 0x109EC0B0u;
    static constexpr int kSlot_DLOFGILFCLJ = 12;
    static constexpr ::std::uintptr_t kRva_DJGNHODODOL = 0x109EC5E0u;
    static constexpr int kSlot_DJGNHODODOL = 13;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x109EC660u;
    static constexpr int kSlot_HADOHLNHHGB = 4;
    static constexpr ::std::uintptr_t kRva_KFGHIGOCBFI = 0x109EC6B0u;
    static constexpr ::std::uintptr_t kRva_HAOOGGNGFOO = 0x109EBDC0u;
    static constexpr ::std::uintptr_t kRva_NNIPLABFNNM = 0x109EBE30u;
    static constexpr ::std::uintptr_t kRva_get_Flag = 0x109EC840u;
    static constexpr int kSlot_get_Flag = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIKGMCHCBPE_TypeDefinitionIndex = 59384u;
#pragma pack(push, 1)
class DIKGMCHCBPE : public ::BDENDNDOFLF {
public:
    ::GHHIAGDFMMN* KCIMDDOEHJE; // 0x68
    ::HDPCKPMCKCF* JIFOGMDGJAP; // 0x70
    ::RPG::GameCore::CharacterModelScaleEventParam* GJMEBCMNPMK; // 0x78
    ::RPG::GameCore::AdventureModifierBehaviorFlag m_Flag_k_u_BackingField; // 0x80
    ::System::Single CEEAGJMFPLO; // 0x84
    ::System::Single FAPCGFINDFF; // 0x88
    ::System::Single BGKNMHEKMIA; // 0x8C
    ::System::Single BFGGMAHHOLF; // 0x90
    ::UnityEngine::Vector3 EKKPMIOJMGM; // 0x94
    ::System::Single HIHIBOIKOOM; // 0xA0
    ::System::Single NMMAFJCIBHG; // 0xA4
    ::System::Single JFJOLFHJKNF; // 0xA8
    ::System::Boolean EHJOLABCMOD; // 0xAC
    ::System::Boolean JALFBJDPLOG; // 0xAD
    ::std::uint8_t _pad_0xAE[0x2];
    ::UnityEngine::Vector3 BJNKIKNBFOJ; // 0xB0
    ::std::uint8_t _tail_pad_0xBC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_COKLIJKIGAN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DIKGMCHCBPE_TypeDefinitionIndex, 0xD890u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ILDMDABEPEK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DIKGMCHCBPE_TypeDefinitionIndex, 0xD894u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109EB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKGMCHCBPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKGMCHCBPE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x109EC850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKGMCHCBPE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKGMCHCBPE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IEHGJKIODLM = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IEHGJKIODLM { static constexpr ::std::uintptr_t rva = 0x109EB1E0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IEHGJKIODLM"; using Fn = Fn_IEHGJKIODLM; };
    ::System::Void IEHGJKIODLM(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKGMCHCBPE_IEHGJKIODLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKGMCHCBPE_IEHGJKIODLM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IEHGJKIODLM(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_ODBMAOOOGHP = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ODBMAOOOGHP { static constexpr ::std::uintptr_t rva = 0x109EBE90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ODBMAOOOGHP"; using Fn = Fn_ODBMAOOOGHP; };
    ::System::Boolean ODBMAOOOGHP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKGMCHCBPE_ODBMAOOOGHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKGMCHCBPE_ODBMAOOOGHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ODBMAOOOGHP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_DLOFGILFCLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLOFGILFCLJ { static constexpr ::std::uintptr_t rva = 0x109EC0B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DLOFGILFCLJ"; using Fn = Fn_DLOFGILFCLJ; };
    ::System::Void DLOFGILFCLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKGMCHCBPE_DLOFGILFCLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKGMCHCBPE_DLOFGILFCLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DLOFGILFCLJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_DJGNHODODOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DJGNHODODOL { static constexpr ::std::uintptr_t rva = 0x109EC5E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "DJGNHODODOL"; using Fn = Fn_DJGNHODODOL; };
    ::System::Void DJGNHODODOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKGMCHCBPE_DJGNHODODOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKGMCHCBPE_DJGNHODODOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DJGNHODODOL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x109EC660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKGMCHCBPE_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKGMCHCBPE_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KFGHIGOCBFI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KFGHIGOCBFI { static constexpr ::std::uintptr_t rva = 0x109EC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGHIGOCBFI"; using Fn = Fn_KFGHIGOCBFI; };
    ::System::Void KFGHIGOCBFI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKGMCHCBPE_KFGHIGOCBFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKGMCHCBPE_KFGHIGOCBFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAOOGGNGFOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HAOOGGNGFOO { static constexpr ::std::uintptr_t rva = 0x109EBDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAOOGGNGFOO"; using Fn = Fn_HAOOGGNGFOO; };
    ::System::Void HAOOGGNGFOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKGMCHCBPE_HAOOGGNGFOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKGMCHCBPE_HAOOGGNGFOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNIPLABFNNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNIPLABFNNM { static constexpr ::std::uintptr_t rva = 0x109EBE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNIPLABFNNM"; using Fn = Fn_NNIPLABFNNM; };
    ::System::Void NNIPLABFNNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKGMCHCBPE_NNIPLABFNNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKGMCHCBPE_NNIPLABFNNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Flag = ::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flag { static constexpr ::std::uintptr_t rva = 0x109EC840u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Flag"; using Fn = Fn_get_Flag; };
    ::RPG::GameCore::AdventureModifierBehaviorFlag get_Flag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKGMCHCBPE_GET_FLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKGMCHCBPE_GET_FLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureModifierBehaviorFlag CallVirtual_get_Flag() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureModifierBehaviorFlag>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIKGMCHCBPE) == 0xC0, "DIKGMCHCBPE size mismatch");
static_assert(offsetof(DIKGMCHCBPE, KCIMDDOEHJE) == 0x68, "DIKGMCHCBPE.KCIMDDOEHJE offset mismatch");
static_assert(offsetof(DIKGMCHCBPE, JIFOGMDGJAP) == 0x70, "DIKGMCHCBPE.JIFOGMDGJAP offset mismatch");
static_assert(offsetof(DIKGMCHCBPE, GJMEBCMNPMK) == 0x78, "DIKGMCHCBPE.GJMEBCMNPMK offset mismatch");
static_assert(offsetof(DIKGMCHCBPE, m_Flag_k_u_BackingField) == 0x80, "DIKGMCHCBPE.m_Flag_k_u_BackingField offset mismatch");
static_assert(offsetof(DIKGMCHCBPE, CEEAGJMFPLO) == 0x84, "DIKGMCHCBPE.CEEAGJMFPLO offset mismatch");
static_assert(offsetof(DIKGMCHCBPE, FAPCGFINDFF) == 0x88, "DIKGMCHCBPE.FAPCGFINDFF offset mismatch");
static_assert(offsetof(DIKGMCHCBPE, BGKNMHEKMIA) == 0x8C, "DIKGMCHCBPE.BGKNMHEKMIA offset mismatch");
static_assert(offsetof(DIKGMCHCBPE, BFGGMAHHOLF) == 0x90, "DIKGMCHCBPE.BFGGMAHHOLF offset mismatch");
static_assert(offsetof(DIKGMCHCBPE, EKKPMIOJMGM) == 0x94, "DIKGMCHCBPE.EKKPMIOJMGM offset mismatch");
static_assert(offsetof(DIKGMCHCBPE, HIHIBOIKOOM) == 0xA0, "DIKGMCHCBPE.HIHIBOIKOOM offset mismatch");
static_assert(offsetof(DIKGMCHCBPE, NMMAFJCIBHG) == 0xA4, "DIKGMCHCBPE.NMMAFJCIBHG offset mismatch");
static_assert(offsetof(DIKGMCHCBPE, JFJOLFHJKNF) == 0xA8, "DIKGMCHCBPE.JFJOLFHJKNF offset mismatch");
static_assert(offsetof(DIKGMCHCBPE, EHJOLABCMOD) == 0xAC, "DIKGMCHCBPE.EHJOLABCMOD offset mismatch");
static_assert(offsetof(DIKGMCHCBPE, JALFBJDPLOG) == 0xAD, "DIKGMCHCBPE.JALFBJDPLOG offset mismatch");
static_assert(offsetof(DIKGMCHCBPE, BJNKIKNBFOJ) == 0xB0, "DIKGMCHCBPE.BJNKIKNBFOJ offset mismatch");
UNITYSDK_DIAG_POP
