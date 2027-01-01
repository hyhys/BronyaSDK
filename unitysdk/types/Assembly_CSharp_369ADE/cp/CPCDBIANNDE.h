#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CPCDBIANNDE_CTOR_OFFSET UNITYSDK_OFFSET(0xF2FDE20)
#define CPCDBIANNDE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF2FDFC0)
#define CPCDBIANNDE_MOEKLEAHGCG_OFFSET UNITYSDK_OFFSET(0xF2FE010)
#define CPCDBIANNDE_JFOFGJCINFA_OFFSET UNITYSDK_OFFSET(0xF2FE3B0)
#define CPCDBIANNDE_CPOBNFFHBDC_OFFSET UNITYSDK_OFFSET(0xF2FE5D0)
#define CPCDBIANNDE_IOBHCBCHBLF_OFFSET UNITYSDK_OFFSET(0xF2FDEA0)
#define CPCDBIANNDE_LNIHJMLMDLA_OFFSET UNITYSDK_OFFSET(0xF2FE290)
#define CPCDBIANNDE_KDNJFMDOPLG_OFFSET UNITYSDK_OFFSET(0xF2FE210)
#define CPCDBIANNDE_GET_CURSHIELD_OFFSET UNITYSDK_OFFSET(0xF2FE740)
#define CPCDBIANNDE_SET_CURSHIELD_OFFSET UNITYSDK_OFFSET(0xF2FE750)
#define CPCDBIANNDE_GET_MAXSHIELD_OFFSET UNITYSDK_OFFSET(0xF2FE760)
#define CPCDBIANNDE_SET_MAXSHIELD_OFFSET UNITYSDK_OFFSET(0xF2FE770)
#define CPCDBIANNDE_GET_MAXSTACK_OFFSET UNITYSDK_OFFSET(0xF2FE780)
#define CPCDBIANNDE_SET_MAXSTACK_OFFSET UNITYSDK_OFFSET(0xF2FE790)
#define CPCDBIANNDE_GET_MODIFIER_OFFSET UNITYSDK_OFFSET(0xF2FE7A0)
#define CPCDBIANNDE_SET_MODIFIER_OFFSET UNITYSDK_OFFSET(0xF2FE7B0)
#define CPCDBIANNDE_NOPGJBNMMGO_OFFSET UNITYSDK_OFFSET(0xF2FE720)

namespace offsets {
struct CPCDBIANNDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56736u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Modifier_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_ODLJJBJAFIO = 0x18u;
    static constexpr ::std::size_t kField_KFMCGMHIKAP = 0x1Cu;
    static constexpr ::std::size_t kField_m_MaxStack_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurShield_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MaxShield_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2FDE20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF2FDFC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MOEKLEAHGCG = 0xF2FE010u;
    static constexpr ::std::uintptr_t kRva_JFOFGJCINFA = 0xF2FE3B0u;
    static constexpr ::std::uintptr_t kRva_CPOBNFFHBDC = 0xF2FE5D0u;
    static constexpr ::std::uintptr_t kRva_IOBHCBCHBLF = 0xF2FDEA0u;
    static constexpr ::std::uintptr_t kRva_LNIHJMLMDLA = 0xF2FE290u;
    static constexpr ::std::uintptr_t kRva_KDNJFMDOPLG = 0xF2FE210u;
    static constexpr ::std::uintptr_t kRva_get_CurShield = 0xF2FE740u;
    static constexpr ::std::uintptr_t kRva_set_CurShield = 0xF2FE750u;
    static constexpr ::std::uintptr_t kRva_get_MaxShield = 0xF2FE760u;
    static constexpr ::std::uintptr_t kRva_set_MaxShield = 0xF2FE770u;
    static constexpr ::std::uintptr_t kRva_get_MaxStack = 0xF2FE780u;
    static constexpr ::std::uintptr_t kRva_set_MaxStack = 0xF2FE790u;
    static constexpr ::std::uintptr_t kRva_get_Modifier = 0xF2FE7A0u;
    static constexpr ::std::uintptr_t kRva_set_Modifier = 0xF2FE7B0u;
    static constexpr ::std::uintptr_t kRva_NOPGJBNMMGO = 0xF2FE720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPCDBIANNDE_TypeDefinitionIndex = 56736u;
#pragma pack(push, 1)
class CPCDBIANNDE : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedModifierInstance* m_Modifier_k_u_BackingField; // 0x10
    ::RPG::GameCore::StringHash ODLJJBJAFIO; // 0x18
    ::RPG::GameCore::StringHash KFMCGMHIKAP; // 0x1C
    ::RPG::GameCore::FixPoint m_MaxStack_k_u_BackingField; // 0x20
    ::RPG::GameCore::FixPoint m_CurShield_k_u_BackingField; // 0x28
    ::RPG::GameCore::FixPoint m_MaxShield_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2FDE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCDBIANNDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCDBIANNDE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF2FDFC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCDBIANNDE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCDBIANNDE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MOEKLEAHGCG = ::System::Boolean (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_MOEKLEAHGCG { static constexpr ::std::uintptr_t rva = 0xF2FE010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOEKLEAHGCG"; using Fn = Fn_MOEKLEAHGCG; };
    ::System::Boolean MOEKLEAHGCG(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCDBIANNDE_MOEKLEAHGCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCDBIANNDE_MOEKLEAHGCG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFOFGJCINFA = ::System::Boolean (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JFOFGJCINFA { static constexpr ::std::uintptr_t rva = 0xF2FE3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFOFGJCINFA"; using Fn = Fn_JFOFGJCINFA; };
    ::System::Boolean JFOFGJCINFA(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCDBIANNDE_JFOFGJCINFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCDBIANNDE_JFOFGJCINFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPOBNFFHBDC = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CPOBNFFHBDC { static constexpr ::std::uintptr_t rva = 0xF2FE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPOBNFFHBDC"; using Fn = Fn_CPOBNFFHBDC; };
    ::System::Void CPOBNFFHBDC(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCDBIANNDE_CPOBNFFHBDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCDBIANNDE_CPOBNFFHBDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOBHCBCHBLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOBHCBCHBLF { static constexpr ::std::uintptr_t rva = 0xF2FDEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOBHCBCHBLF"; using Fn = Fn_IOBHCBCHBLF; };
    ::System::Void IOBHCBCHBLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCDBIANNDE_IOBHCBCHBLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCDBIANNDE_IOBHCBCHBLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNIHJMLMDLA = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_LNIHJMLMDLA { static constexpr ::std::uintptr_t rva = 0xF2FE290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNIHJMLMDLA"; using Fn = Fn_LNIHJMLMDLA; };
    ::System::Void LNIHJMLMDLA(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCDBIANNDE_LNIHJMLMDLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCDBIANNDE_LNIHJMLMDLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDNJFMDOPLG = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KDNJFMDOPLG { static constexpr ::std::uintptr_t rva = 0xF2FE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDNJFMDOPLG"; using Fn = Fn_KDNJFMDOPLG; };
    ::System::Void KDNJFMDOPLG(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCDBIANNDE_KDNJFMDOPLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCDBIANNDE_KDNJFMDOPLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurShield = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurShield { static constexpr ::std::uintptr_t rva = 0xF2FE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurShield"; using Fn = Fn_get_CurShield; };
    ::RPG::GameCore::FixPoint get_CurShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCDBIANNDE_GET_CURSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCDBIANNDE_GET_CURSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurShield = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CurShield { static constexpr ::std::uintptr_t rva = 0xF2FE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurShield"; using Fn = Fn_set_CurShield; };
    ::System::Void set_CurShield(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCDBIANNDE_SET_CURSHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCDBIANNDE_SET_CURSHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxShield = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxShield { static constexpr ::std::uintptr_t rva = 0xF2FE760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxShield"; using Fn = Fn_get_MaxShield; };
    ::RPG::GameCore::FixPoint get_MaxShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCDBIANNDE_GET_MAXSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCDBIANNDE_GET_MAXSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxShield = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_MaxShield { static constexpr ::std::uintptr_t rva = 0xF2FE770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxShield"; using Fn = Fn_set_MaxShield; };
    ::System::Void set_MaxShield(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCDBIANNDE_SET_MAXSHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCDBIANNDE_SET_MAXSHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxStack = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxStack { static constexpr ::std::uintptr_t rva = 0xF2FE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxStack"; using Fn = Fn_get_MaxStack; };
    ::RPG::GameCore::FixPoint get_MaxStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCDBIANNDE_GET_MAXSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCDBIANNDE_GET_MAXSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxStack = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_MaxStack { static constexpr ::std::uintptr_t rva = 0xF2FE790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxStack"; using Fn = Fn_set_MaxStack; };
    ::System::Void set_MaxStack(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCDBIANNDE_SET_MAXSTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCDBIANNDE_SET_MAXSTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Modifier = ::RPG::GameCore::TurnBasedModifierInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Modifier { static constexpr ::std::uintptr_t rva = 0xF2FE7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Modifier"; using Fn = Fn_get_Modifier; };
    ::RPG::GameCore::TurnBasedModifierInstance* get_Modifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCDBIANNDE_GET_MODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedModifierInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCDBIANNDE_GET_MODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Modifier = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_set_Modifier { static constexpr ::std::uintptr_t rva = 0xF2FE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Modifier"; using Fn = Fn_set_Modifier; };
    ::System::Void set_Modifier(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCDBIANNDE_SET_MODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCDBIANNDE_SET_MODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOPGJBNMMGO = ::ENEIHJJPNPI* (*)(void*, const ::MethodInfo*);
    struct Hook_NOPGJBNMMGO { static constexpr ::std::uintptr_t rva = 0xF2FE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOPGJBNMMGO"; using Fn = Fn_NOPGJBNMMGO; };
    ::ENEIHJJPNPI* NOPGJBNMMGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCDBIANNDE_NOPGJBNMMGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENEIHJJPNPI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCDBIANNDE_NOPGJBNMMGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPCDBIANNDE) == 0x38, "CPCDBIANNDE size mismatch");
static_assert(offsetof(CPCDBIANNDE, m_Modifier_k_u_BackingField) == 0x10, "CPCDBIANNDE.m_Modifier_k_u_BackingField offset mismatch");
static_assert(offsetof(CPCDBIANNDE, ODLJJBJAFIO) == 0x18, "CPCDBIANNDE.ODLJJBJAFIO offset mismatch");
static_assert(offsetof(CPCDBIANNDE, KFMCGMHIKAP) == 0x1C, "CPCDBIANNDE.KFMCGMHIKAP offset mismatch");
static_assert(offsetof(CPCDBIANNDE, m_MaxStack_k_u_BackingField) == 0x20, "CPCDBIANNDE.m_MaxStack_k_u_BackingField offset mismatch");
static_assert(offsetof(CPCDBIANNDE, m_CurShield_k_u_BackingField) == 0x28, "CPCDBIANNDE.m_CurShield_k_u_BackingField offset mismatch");
static_assert(offsetof(CPCDBIANNDE, m_MaxShield_k_u_BackingField) == 0x30, "CPCDBIANNDE.m_MaxShield_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
