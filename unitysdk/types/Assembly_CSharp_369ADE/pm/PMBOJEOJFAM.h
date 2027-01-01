#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleAvatarUltraSkillEnergyFlyEffectType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PMBOJEOJFAM_CTOR_OFFSET UNITYSDK_OFFSET(0xD46C790)
#define PMBOJEOJFAM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD46C5C0)
#define PMBOJEOJFAM_MOBDIGFMJCI_OFFSET UNITYSDK_OFFSET(0xD46C7A0)
#define PMBOJEOJFAM_CBALMFOKFBH_OFFSET UNITYSDK_OFFSET(0xD46C8C0)
#define PMBOJEOJFAM_HAFHEJANLCC_OFFSET UNITYSDK_OFFSET(0xD46C910)
#define PMBOJEOJFAM_AKJABINEGDJ_OFFSET UNITYSDK_OFFSET(0xD46C9E0)
#define PMBOJEOJFAM_GET_EFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xD46CA90)
#define PMBOJEOJFAM_SET_EFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xD46CAA0)

namespace offsets {
struct PMBOJEOJFAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74671u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGMGFMKIOHL = 0x10u;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x18u;
    static constexpr ::std::size_t kField_m_EffectType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_BPMNMDJIPLE = 0x24u;
    static constexpr ::std::size_t kField_GJICDLCNOEA = 0x28u;
    static constexpr ::std::size_t kField_GIPGGGGKAMF = 0x34u;
    static constexpr ::std::size_t kField_LCMLDNAIIMJ = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD46C790u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD46C5C0u;
    static constexpr ::std::uintptr_t kRva_MOBDIGFMJCI = 0xD46C7A0u;
    static constexpr ::std::uintptr_t kRva_CBALMFOKFBH = 0xD46C8C0u;
    static constexpr ::std::uintptr_t kRva_HAFHEJANLCC = 0xD46C910u;
    static constexpr ::std::uintptr_t kRva_AKJABINEGDJ = 0xD46C9E0u;
    static constexpr ::std::uintptr_t kRva_get_EffectType = 0xD46CA90u;
    static constexpr ::std::uintptr_t kRva_set_EffectType = 0xD46CAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMBOJEOJFAM_TypeDefinitionIndex = 74671u;
#pragma pack(push, 1)
class PMBOJEOJFAM : public ::Il2CppObject {
public:
    ::System::Action* EGMGFMKIOHL; // 0x10
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x18
    ::RPG::GameCore::BattleAvatarUltraSkillEnergyFlyEffectType m_EffectType_k_u_BackingField; // 0x20
    ::System::Single BPMNMDJIPLE; // 0x24
    ::UnityEngine::Vector3 GJICDLCNOEA; // 0x28
    ::UnityEngine::Vector3 GIPGGGGKAMF; // 0x34
    ::UnityEngine::Vector3 LCMLDNAIIMJ; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD46C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBOJEOJFAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBOJEOJFAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PMBOJEOJFAM* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::BattleAvatarUltraSkillEnergyFlyEffectType, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD46C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PMBOJEOJFAM* BPLPBPMEODA(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::BattleAvatarUltraSkillEnergyFlyEffectType a2, ::System::Single a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Camera* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBOJEOJFAM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMBOJEOJFAM* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::BattleAvatarUltraSkillEnergyFlyEffectType, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBOJEOJFAM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MOBDIGFMJCI = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_MOBDIGFMJCI { static constexpr ::std::uintptr_t rva = 0xD46C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOBDIGFMJCI"; using Fn = Fn_MOBDIGFMJCI; };
    ::System::Void MOBDIGFMJCI(::UnityEngine::Vector3 a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBOJEOJFAM_MOBDIGFMJCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBOJEOJFAM_MOBDIGFMJCI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CBALMFOKFBH = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_CBALMFOKFBH { static constexpr ::std::uintptr_t rva = 0xD46C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBALMFOKFBH"; using Fn = Fn_CBALMFOKFBH; };
    ::System::Void CBALMFOKFBH(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBOJEOJFAM_CBALMFOKFBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBOJEOJFAM_CBALMFOKFBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAFHEJANLCC = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HAFHEJANLCC { static constexpr ::std::uintptr_t rva = 0xD46C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAFHEJANLCC"; using Fn = Fn_HAFHEJANLCC; };
    ::System::Boolean HAFHEJANLCC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBOJEOJFAM_HAFHEJANLCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBOJEOJFAM_HAFHEJANLCC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKJABINEGDJ = ::OIEAECJBMNO* (*)(void*, const ::MethodInfo*);
    struct Hook_AKJABINEGDJ { static constexpr ::std::uintptr_t rva = 0xD46C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKJABINEGDJ"; using Fn = Fn_AKJABINEGDJ; };
    ::OIEAECJBMNO* AKJABINEGDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBOJEOJFAM_AKJABINEGDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OIEAECJBMNO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBOJEOJFAM_AKJABINEGDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectType = ::RPG::GameCore::BattleAvatarUltraSkillEnergyFlyEffectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectType { static constexpr ::std::uintptr_t rva = 0xD46CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectType"; using Fn = Fn_get_EffectType; };
    ::RPG::GameCore::BattleAvatarUltraSkillEnergyFlyEffectType get_EffectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBOJEOJFAM_GET_EFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleAvatarUltraSkillEnergyFlyEffectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBOJEOJFAM_GET_EFFECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectType = ::System::Void (*)(void*, ::RPG::GameCore::BattleAvatarUltraSkillEnergyFlyEffectType, const ::MethodInfo*);
    struct Hook_set_EffectType { static constexpr ::std::uintptr_t rva = 0xD46CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectType"; using Fn = Fn_set_EffectType; };
    ::System::Void set_EffectType(::RPG::GameCore::BattleAvatarUltraSkillEnergyFlyEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBOJEOJFAM_SET_EFFECTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleAvatarUltraSkillEnergyFlyEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBOJEOJFAM_SET_EFFECTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMBOJEOJFAM) == 0x50, "PMBOJEOJFAM size mismatch");
static_assert(offsetof(PMBOJEOJFAM, EGMGFMKIOHL) == 0x10, "PMBOJEOJFAM.EGMGFMKIOHL offset mismatch");
static_assert(offsetof(PMBOJEOJFAM, ICHEDAEHEBG) == 0x18, "PMBOJEOJFAM.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(PMBOJEOJFAM, m_EffectType_k_u_BackingField) == 0x20, "PMBOJEOJFAM.m_EffectType_k_u_BackingField offset mismatch");
static_assert(offsetof(PMBOJEOJFAM, BPMNMDJIPLE) == 0x24, "PMBOJEOJFAM.BPMNMDJIPLE offset mismatch");
static_assert(offsetof(PMBOJEOJFAM, GJICDLCNOEA) == 0x28, "PMBOJEOJFAM.GJICDLCNOEA offset mismatch");
static_assert(offsetof(PMBOJEOJFAM, GIPGGGGKAMF) == 0x34, "PMBOJEOJFAM.GIPGGGGKAMF offset mismatch");
static_assert(offsetof(PMBOJEOJFAM, LCMLDNAIIMJ) == 0x40, "PMBOJEOJFAM.LCMLDNAIIMJ offset mismatch");
UNITYSDK_DIAG_POP
