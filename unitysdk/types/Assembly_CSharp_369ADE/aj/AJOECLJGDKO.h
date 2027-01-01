#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define AJOECLJGDKO_CTOR_OFFSET UNITYSDK_OFFSET(0x16D14A10)
#define AJOECLJGDKO_GET_ABILITYOWNER_OFFSET UNITYSDK_OFFSET(0x16D149D0)
#define AJOECLJGDKO_SET_ABILITYOWNER_OFFSET UNITYSDK_OFFSET(0x16D149E0)
#define AJOECLJGDKO_GET_CURRENTSKILLPARAMS_OFFSET UNITYSDK_OFFSET(0x16D149F0)
#define AJOECLJGDKO_SET_CURRENTSKILLPARAMS_OFFSET UNITYSDK_OFFSET(0x16D14A00)
#define AJOECLJGDKO_ABHMCPCPPPP_OFFSET UNITYSDK_OFFSET(0x16D14BC0)
#define AJOECLJGDKO_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0x16D14C20)
#define AJOECLJGDKO_CMNMAPMBMBJ_OFFSET UNITYSDK_OFFSET(0x16D14C80)
#define AJOECLJGDKO_DAAKLCLCODN_OFFSET UNITYSDK_OFFSET(0x16D14D30)
#define AJOECLJGDKO_EGKNFHIBFEL_OFFSET UNITYSDK_OFFSET(0x16D14D70)

namespace offsets {
struct AJOECLJGDKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84086u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILCAKKFAEB = 0x10u;
    static constexpr ::std::size_t kField_DOHOJEMCHDI = 0x18u;
    static constexpr ::std::size_t kField_HMLPOANFLCE = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentSkillParams_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_DIJEKOOEFML = 0x30u;
    static constexpr ::std::size_t kField_m_AbilityOwner_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_JCAHPHICEEF = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D14A10u;
    static constexpr ::std::uintptr_t kRva_get_AbilityOwner = 0x16D149D0u;
    static constexpr int kSlot_get_AbilityOwner = 4;
    static constexpr ::std::uintptr_t kRva_set_AbilityOwner = 0x16D149E0u;
    static constexpr int kSlot_set_AbilityOwner = 5;
    static constexpr ::std::uintptr_t kRva_get_CurrentSkillParams = 0x16D149F0u;
    static constexpr int kSlot_get_CurrentSkillParams = 11;
    static constexpr ::std::uintptr_t kRva_set_CurrentSkillParams = 0x16D14A00u;
    static constexpr int kSlot_set_CurrentSkillParams = 12;
    static constexpr ::std::uintptr_t kRva_ABHMCPCPPPP = 0x16D14BC0u;
    static constexpr int kSlot_ABHMCPCPPPP = 6;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0x16D14C20u;
    static constexpr int kSlot_MNGGAOFNGIP = 7;
    static constexpr ::std::uintptr_t kRva_CMNMAPMBMBJ = 0x16D14C80u;
    static constexpr int kSlot_CMNMAPMBMBJ = 8;
    static constexpr ::std::uintptr_t kRva_DAAKLCLCODN = 0x16D14D30u;
    static constexpr int kSlot_DAAKLCLCODN = 9;
    static constexpr ::std::uintptr_t kRva_EGKNFHIBFEL = 0x16D14D70u;
    static constexpr int kSlot_EGKNFHIBFEL = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJOECLJGDKO_TypeDefinitionIndex = 84086u;
#pragma pack(push, 1)
class AJOECLJGDKO : public ::Il2CppObject {
public:
    using u_u_c = ::AJOECLJGDKO__u_u_c;
    ::Il2CppDictionary<::System::Int32, ::EPFHDFJPECH*>* HILCAKKFAEB; // 0x10
    ::Il2CppList<::EPFHDFJPECH*>* DOHOJEMCHDI; // 0x18
    ::BOHBPAKJGCK* HMLPOANFLCE; // 0x20
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_CurrentSkillParams_k_u_BackingField; // 0x28
    ::KFJJDAKNMAE* DIJEKOOEFML; // 0x30
    ::EPFHDFJPECH* m_AbilityOwner_k_u_BackingField; // 0x38
    ::ACOMAONLNKP* JCAHPHICEEF; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BOHBPAKJGCK*, ::Il2CppList<::EPFHDFJPECH*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D14A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BOHBPAKJGCK* a1, ::Il2CppList<::EPFHDFJPECH*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOECLJGDKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOHBPAKJGCK*, ::Il2CppList<::EPFHDFJPECH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOECLJGDKO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AbilityOwner = ::EPFHDFJPECH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityOwner { static constexpr ::std::uintptr_t rva = 0x16D149D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AbilityOwner"; using Fn = Fn_get_AbilityOwner; };
    ::EPFHDFJPECH* get_AbilityOwner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOECLJGDKO_GET_ABILITYOWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPFHDFJPECH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOECLJGDKO_GET_ABILITYOWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EPFHDFJPECH* CallVirtual_get_AbilityOwner() {
        return ::unitysdk::invoke_virtual<::EPFHDFJPECH*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_AbilityOwner = ::System::Void (*)(void*, ::EPFHDFJPECH*, const ::MethodInfo*);
    struct Hook_set_AbilityOwner { static constexpr ::std::uintptr_t rva = 0x16D149E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_AbilityOwner"; using Fn = Fn_set_AbilityOwner; };
    ::System::Void set_AbilityOwner(::EPFHDFJPECH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOECLJGDKO_SET_ABILITYOWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPFHDFJPECH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOECLJGDKO_SET_ABILITYOWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AbilityOwner(::EPFHDFJPECH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_CurrentSkillParams = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSkillParams { static constexpr ::std::uintptr_t rva = 0x16D149F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_CurrentSkillParams"; using Fn = Fn_get_CurrentSkillParams; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_CurrentSkillParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOECLJGDKO_GET_CURRENTSKILLPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOECLJGDKO_GET_CURRENTSKILLPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::FixPoint>* CallVirtual_get_CurrentSkillParams() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::FixPoint>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_CurrentSkillParams = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_CurrentSkillParams { static constexpr ::std::uintptr_t rva = 0x16D14A00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_CurrentSkillParams"; using Fn = Fn_set_CurrentSkillParams; };
    ::System::Void set_CurrentSkillParams(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOECLJGDKO_SET_CURRENTSKILLPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOECLJGDKO_SET_CURRENTSKILLPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_CurrentSkillParams(::Il2CppArray<::RPG::GameCore::FixPoint>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_ABHMCPCPPPP = ::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_ABHMCPCPPPP { static constexpr ::std::uintptr_t rva = 0x16D14BC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ABHMCPCPPPP"; using Fn = Fn_ABHMCPCPPPP; };
    ::Il2CppObject* ABHMCPCPPPP(::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOECLJGDKO_ABHMCPCPPPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOECLJGDKO_ABHMCPCPPPP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ABHMCPCPPPP(::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_MNGGAOFNGIP = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0x16D14C20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::RPG::GameCore::FixPoint MNGGAOFNGIP(::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOECLJGDKO_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOECLJGDKO_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MNGGAOFNGIP(::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CMNMAPMBMBJ = ::EPFHDFJPECH* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CMNMAPMBMBJ { static constexpr ::std::uintptr_t rva = 0x16D14C80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CMNMAPMBMBJ"; using Fn = Fn_CMNMAPMBMBJ; };
    ::EPFHDFJPECH* CMNMAPMBMBJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOECLJGDKO_CMNMAPMBMBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPFHDFJPECH* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOECLJGDKO_CMNMAPMBMBJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::EPFHDFJPECH* CallVirtual_CMNMAPMBMBJ(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::EPFHDFJPECH*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DAAKLCLCODN = ::Il2CppList<::EPFHDFJPECH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_DAAKLCLCODN { static constexpr ::std::uintptr_t rva = 0x16D14D30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAAKLCLCODN"; using Fn = Fn_DAAKLCLCODN; };
    ::Il2CppList<::EPFHDFJPECH*>* DAAKLCLCODN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOECLJGDKO_DAAKLCLCODN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EPFHDFJPECH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOECLJGDKO_DAAKLCLCODN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::EPFHDFJPECH*>* CallVirtual_DAAKLCLCODN() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::EPFHDFJPECH*>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_EGKNFHIBFEL = ::BOHBPAKJGCK* (*)(void*, const ::MethodInfo*);
    struct Hook_EGKNFHIBFEL { static constexpr ::std::uintptr_t rva = 0x16D14D70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EGKNFHIBFEL"; using Fn = Fn_EGKNFHIBFEL; };
    ::BOHBPAKJGCK* EGKNFHIBFEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOECLJGDKO_EGKNFHIBFEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOHBPAKJGCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOECLJGDKO_EGKNFHIBFEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BOHBPAKJGCK* CallVirtual_EGKNFHIBFEL() {
        return ::unitysdk::invoke_virtual<::BOHBPAKJGCK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJOECLJGDKO) == 0x48, "AJOECLJGDKO size mismatch");
static_assert(offsetof(AJOECLJGDKO, HILCAKKFAEB) == 0x10, "AJOECLJGDKO.HILCAKKFAEB offset mismatch");
static_assert(offsetof(AJOECLJGDKO, DOHOJEMCHDI) == 0x18, "AJOECLJGDKO.DOHOJEMCHDI offset mismatch");
static_assert(offsetof(AJOECLJGDKO, HMLPOANFLCE) == 0x20, "AJOECLJGDKO.HMLPOANFLCE offset mismatch");
static_assert(offsetof(AJOECLJGDKO, m_CurrentSkillParams_k_u_BackingField) == 0x28, "AJOECLJGDKO.m_CurrentSkillParams_k_u_BackingField offset mismatch");
static_assert(offsetof(AJOECLJGDKO, DIJEKOOEFML) == 0x30, "AJOECLJGDKO.DIJEKOOEFML offset mismatch");
static_assert(offsetof(AJOECLJGDKO, m_AbilityOwner_k_u_BackingField) == 0x38, "AJOECLJGDKO.m_AbilityOwner_k_u_BackingField offset mismatch");
static_assert(offsetof(AJOECLJGDKO, JCAHPHICEEF) == 0x40, "AJOECLJGDKO.JCAHPHICEEF offset mismatch");
UNITYSDK_DIAG_POP
