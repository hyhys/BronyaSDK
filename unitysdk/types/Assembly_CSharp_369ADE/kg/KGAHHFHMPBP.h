#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatAnchorType.h"

#define KGAHHFHMPBP_CTOR_OFFSET UNITYSDK_OFFSET(0xC3480E0)
#define KGAHHFHMPBP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC348200)
#define KGAHHFHMPBP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC348280)
#define KGAHHFHMPBP_ELKFFEIOGDN_OFFSET UNITYSDK_OFFSET(0xC3482F0)
#define KGAHHFHMPBP_EPHFABNKFGJ_OFFSET UNITYSDK_OFFSET(0xC348350)
#define KGAHHFHMPBP_NOFHFKNDBAO_OFFSET UNITYSDK_OFFSET(0xC3483A0)
#define KGAHHFHMPBP_LNGDBLEKGHG_OFFSET UNITYSDK_OFFSET(0xC348470)
#define KGAHHFHMPBP_GET_EFFECTPATH_OFFSET UNITYSDK_OFFSET(0xC348540)
#define KGAHHFHMPBP_GET_EFFECTPATHENEMY_OFFSET UNITYSDK_OFFSET(0xC348550)
#define KGAHHFHMPBP_GET_EFFECTPATH2V1LOCALPLAYER_OFFSET UNITYSDK_OFFSET(0xC348560)
#define KGAHHFHMPBP_GET_EFFECTPATH2V1TEAMMATE_OFFSET UNITYSDK_OFFSET(0xC348570)
#define KGAHHFHMPBP_GET_HAS2V1SPECIALVERSION_OFFSET UNITYSDK_OFFSET(0xC348580)
#define KGAHHFHMPBP_GET_ANCHORTYPE_OFFSET UNITYSDK_OFFSET(0xC348590)
#define KGAHHFHMPBP_GET_EFFECTROOT_OFFSET UNITYSDK_OFFSET(0xC3485A0)
#define KGAHHFHMPBP_SET_EFFECTROOT_OFFSET UNITYSDK_OFFSET(0xC3485B0)
#define KGAHHFHMPBP_GET_FADEINANIMATION_OFFSET UNITYSDK_OFFSET(0xC3485C0)
#define KGAHHFHMPBP_GET_FADEOUTANIMATION_OFFSET UNITYSDK_OFFSET(0xC3485D0)

namespace offsets {
struct KGAHHFHMPBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79613u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FadeOutAnimation_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EffectRoot_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EffectPath2v1Teammate_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EffectPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EffectPath2v1LocalPlayer_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_EffectPathEnemy_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_FadeInAnimation_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x48u;
    static constexpr ::std::size_t kField_m_Has2v1SpecialVersion_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_AnchorType_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_KIPAGNCANAJ = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3480E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC348200u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC348280u;
    static constexpr ::std::uintptr_t kRva_ELKFFEIOGDN = 0xC3482F0u;
    static constexpr ::std::uintptr_t kRva_EPHFABNKFGJ = 0xC348350u;
    static constexpr ::std::uintptr_t kRva_NOFHFKNDBAO = 0xC3483A0u;
    static constexpr ::std::uintptr_t kRva_LNGDBLEKGHG = 0xC348470u;
    static constexpr ::std::uintptr_t kRva_get_EffectPath = 0xC348540u;
    static constexpr ::std::uintptr_t kRva_get_EffectPathEnemy = 0xC348550u;
    static constexpr ::std::uintptr_t kRva_get_EffectPath2v1LocalPlayer = 0xC348560u;
    static constexpr ::std::uintptr_t kRva_get_EffectPath2v1Teammate = 0xC348570u;
    static constexpr ::std::uintptr_t kRva_get_Has2v1SpecialVersion = 0xC348580u;
    static constexpr ::std::uintptr_t kRva_get_AnchorType = 0xC348590u;
    static constexpr ::std::uintptr_t kRva_get_EffectRoot = 0xC3485A0u;
    static constexpr ::std::uintptr_t kRva_set_EffectRoot = 0xC3485B0u;
    static constexpr ::std::uintptr_t kRva_get_FadeInAnimation = 0xC3485C0u;
    static constexpr ::std::uintptr_t kRva_get_FadeOutAnimation = 0xC3485D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGAHHFHMPBP_TypeDefinitionIndex = 79613u;
#pragma pack(push, 1)
class KGAHHFHMPBP : public ::Il2CppObject {
public:
    ::System::String* m_FadeOutAnimation_k_u_BackingField; // 0x10
    ::UnityEngine::GameObject* m_EffectRoot_k_u_BackingField; // 0x18
    ::System::String* m_EffectPath2v1Teammate_k_u_BackingField; // 0x20
    ::System::String* m_EffectPath_k_u_BackingField; // 0x28
    ::System::String* m_EffectPath2v1LocalPlayer_k_u_BackingField; // 0x30
    ::System::String* m_EffectPathEnemy_k_u_BackingField; // 0x38
    ::System::String* m_FadeInAnimation_k_u_BackingField; // 0x40
    ::System::Single PGMIOKKLHIE; // 0x48
    ::System::Boolean m_Has2v1SpecialVersion_k_u_BackingField; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::RPG::GameCore::DiceCombatAnchorType m_AnchorType_k_u_BackingField; // 0x50
    ::System::Single KIPAGNCANAJ; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3480E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAHHFHMPBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAHHFHMPBP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KGAHHFHMPBP* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC348200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KGAHHFHMPBP* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAHHFHMPBP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KGAHHFHMPBP* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAHHFHMPBP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC348280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAHHFHMPBP_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAHHFHMPBP_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELKFFEIOGDN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ELKFFEIOGDN { static constexpr ::std::uintptr_t rva = 0xC3482F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELKFFEIOGDN"; using Fn = Fn_ELKFFEIOGDN; };
    ::System::Boolean ELKFFEIOGDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAHHFHMPBP_ELKFFEIOGDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAHHFHMPBP_ELKFFEIOGDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EPHFABNKFGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPHFABNKFGJ { static constexpr ::std::uintptr_t rva = 0xC348350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPHFABNKFGJ"; using Fn = Fn_EPHFABNKFGJ; };
    ::System::Void EPHFABNKFGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAHHFHMPBP_EPHFABNKFGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAHHFHMPBP_EPHFABNKFGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOFHFKNDBAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOFHFKNDBAO { static constexpr ::std::uintptr_t rva = 0xC3483A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOFHFKNDBAO"; using Fn = Fn_NOFHFKNDBAO; };
    ::System::Void NOFHFKNDBAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAHHFHMPBP_NOFHFKNDBAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAHHFHMPBP_NOFHFKNDBAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNGDBLEKGHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNGDBLEKGHG { static constexpr ::std::uintptr_t rva = 0xC348470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNGDBLEKGHG"; using Fn = Fn_LNGDBLEKGHG; };
    ::System::Void LNGDBLEKGHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAHHFHMPBP_LNGDBLEKGHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAHHFHMPBP_LNGDBLEKGHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectPath { static constexpr ::std::uintptr_t rva = 0xC348540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectPath"; using Fn = Fn_get_EffectPath; };
    ::System::String* get_EffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAHHFHMPBP_GET_EFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAHHFHMPBP_GET_EFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectPathEnemy = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectPathEnemy { static constexpr ::std::uintptr_t rva = 0xC348550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectPathEnemy"; using Fn = Fn_get_EffectPathEnemy; };
    ::System::String* get_EffectPathEnemy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAHHFHMPBP_GET_EFFECTPATHENEMY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAHHFHMPBP_GET_EFFECTPATHENEMY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectPath2v1LocalPlayer = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectPath2v1LocalPlayer { static constexpr ::std::uintptr_t rva = 0xC348560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectPath2v1LocalPlayer"; using Fn = Fn_get_EffectPath2v1LocalPlayer; };
    ::System::String* get_EffectPath2v1LocalPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAHHFHMPBP_GET_EFFECTPATH2V1LOCALPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAHHFHMPBP_GET_EFFECTPATH2V1LOCALPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectPath2v1Teammate = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectPath2v1Teammate { static constexpr ::std::uintptr_t rva = 0xC348570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectPath2v1Teammate"; using Fn = Fn_get_EffectPath2v1Teammate; };
    ::System::String* get_EffectPath2v1Teammate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAHHFHMPBP_GET_EFFECTPATH2V1TEAMMATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAHHFHMPBP_GET_EFFECTPATH2V1TEAMMATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Has2v1SpecialVersion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Has2v1SpecialVersion { static constexpr ::std::uintptr_t rva = 0xC348580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Has2v1SpecialVersion"; using Fn = Fn_get_Has2v1SpecialVersion; };
    ::System::Boolean get_Has2v1SpecialVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAHHFHMPBP_GET_HAS2V1SPECIALVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAHHFHMPBP_GET_HAS2V1SPECIALVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnchorType = ::RPG::GameCore::DiceCombatAnchorType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorType { static constexpr ::std::uintptr_t rva = 0xC348590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorType"; using Fn = Fn_get_AnchorType; };
    ::RPG::GameCore::DiceCombatAnchorType get_AnchorType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAHHFHMPBP_GET_ANCHORTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceCombatAnchorType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAHHFHMPBP_GET_ANCHORTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectRoot = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectRoot { static constexpr ::std::uintptr_t rva = 0xC3485A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectRoot"; using Fn = Fn_get_EffectRoot; };
    ::UnityEngine::GameObject* get_EffectRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAHHFHMPBP_GET_EFFECTROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAHHFHMPBP_GET_EFFECTROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectRoot = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_EffectRoot { static constexpr ::std::uintptr_t rva = 0xC3485B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectRoot"; using Fn = Fn_set_EffectRoot; };
    ::System::Void set_EffectRoot(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAHHFHMPBP_SET_EFFECTROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAHHFHMPBP_SET_EFFECTROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FadeInAnimation = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeInAnimation { static constexpr ::std::uintptr_t rva = 0xC3485C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeInAnimation"; using Fn = Fn_get_FadeInAnimation; };
    ::System::String* get_FadeInAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAHHFHMPBP_GET_FADEINANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAHHFHMPBP_GET_FADEINANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FadeOutAnimation = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeOutAnimation { static constexpr ::std::uintptr_t rva = 0xC3485D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeOutAnimation"; using Fn = Fn_get_FadeOutAnimation; };
    ::System::String* get_FadeOutAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGAHHFHMPBP_GET_FADEOUTANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGAHHFHMPBP_GET_FADEOUTANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGAHHFHMPBP) == 0x58, "KGAHHFHMPBP size mismatch");
static_assert(offsetof(KGAHHFHMPBP, m_FadeOutAnimation_k_u_BackingField) == 0x10, "KGAHHFHMPBP.m_FadeOutAnimation_k_u_BackingField offset mismatch");
static_assert(offsetof(KGAHHFHMPBP, m_EffectRoot_k_u_BackingField) == 0x18, "KGAHHFHMPBP.m_EffectRoot_k_u_BackingField offset mismatch");
static_assert(offsetof(KGAHHFHMPBP, m_EffectPath2v1Teammate_k_u_BackingField) == 0x20, "KGAHHFHMPBP.m_EffectPath2v1Teammate_k_u_BackingField offset mismatch");
static_assert(offsetof(KGAHHFHMPBP, m_EffectPath_k_u_BackingField) == 0x28, "KGAHHFHMPBP.m_EffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(KGAHHFHMPBP, m_EffectPath2v1LocalPlayer_k_u_BackingField) == 0x30, "KGAHHFHMPBP.m_EffectPath2v1LocalPlayer_k_u_BackingField offset mismatch");
static_assert(offsetof(KGAHHFHMPBP, m_EffectPathEnemy_k_u_BackingField) == 0x38, "KGAHHFHMPBP.m_EffectPathEnemy_k_u_BackingField offset mismatch");
static_assert(offsetof(KGAHHFHMPBP, m_FadeInAnimation_k_u_BackingField) == 0x40, "KGAHHFHMPBP.m_FadeInAnimation_k_u_BackingField offset mismatch");
static_assert(offsetof(KGAHHFHMPBP, PGMIOKKLHIE) == 0x48, "KGAHHFHMPBP.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(KGAHHFHMPBP, m_Has2v1SpecialVersion_k_u_BackingField) == 0x4C, "KGAHHFHMPBP.m_Has2v1SpecialVersion_k_u_BackingField offset mismatch");
static_assert(offsetof(KGAHHFHMPBP, m_AnchorType_k_u_BackingField) == 0x50, "KGAHHFHMPBP.m_AnchorType_k_u_BackingField offset mismatch");
static_assert(offsetof(KGAHHFHMPBP, KIPAGNCANAJ) == 0x54, "KGAHHFHMPBP.KIPAGNCANAJ offset mismatch");
UNITYSDK_DIAG_POP
