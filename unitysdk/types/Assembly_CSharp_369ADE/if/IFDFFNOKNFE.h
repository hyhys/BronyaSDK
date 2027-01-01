#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFDFFNOKNFE_CTOR_OFFSET UNITYSDK_OFFSET(0x17A067E0)
#define IFDFFNOKNFE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17A06600)
#define IFDFFNOKNFE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17A06B90)
#define IFDFFNOKNFE_LGCHCHEFCIA_OFFSET UNITYSDK_OFFSET(0x17A06C80)
#define IFDFFNOKNFE_IIIHGEKOEMD_OFFSET UNITYSDK_OFFSET(0x17A06DE0)
#define IFDFFNOKNFE_HCOFEJGPBEG_OFFSET UNITYSDK_OFFSET(0x17A06E70)
#define IFDFFNOKNFE_GLAEAOENGEC_OFFSET UNITYSDK_OFFSET(0x17A06F50)
#define IFDFFNOKNFE_HGBFBCLOHMO_OFFSET UNITYSDK_OFFSET(0x17A06A30)
#define IFDFFNOKNFE_NDLIKDIKLBP_OFFSET UNITYSDK_OFFSET(0x17A06890)
#define IFDFFNOKNFE_CDBANAFFIKE_OFFSET UNITYSDK_OFFSET(0x17A06D20)
#define IFDFFNOKNFE_KBKPCOEABNJ_OFFSET UNITYSDK_OFFSET(0x17A07090)
#define IFDFFNOKNFE_AEHOMMMPOEH_OFFSET UNITYSDK_OFFSET(0x17A070F0)
#define IFDFFNOKNFE_IBFEJFGHHOJ_OFFSET UNITYSDK_OFFSET(0x17A07150)
#define IFDFFNOKNFE_GET_CASTER_OFFSET UNITYSDK_OFFSET(0x17A07270)
#define IFDFFNOKNFE_SET_CASTER_OFFSET UNITYSDK_OFFSET(0x17A07280)
#define IFDFFNOKNFE_GET_SKILLDATALIST_OFFSET UNITYSDK_OFFSET(0x17A07290)
#define IFDFFNOKNFE_SET_SKILLDATALIST_OFFSET UNITYSDK_OFFSET(0x17A072A0)
#define IFDFFNOKNFE_INEPIJHGDIA_OFFSET UNITYSDK_OFFSET(0x17A072B0)

namespace offsets {
struct IFDFFNOKNFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75415u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Caster_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SkillDataList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_NCLMLBLBOGK = 0x20u;
    static constexpr ::std::size_t kField_EGKLIBFLKHG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A067E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17A06600u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17A06B90u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LGCHCHEFCIA = 0x17A06C80u;
    static constexpr ::std::uintptr_t kRva_IIIHGEKOEMD = 0x17A06DE0u;
    static constexpr ::std::uintptr_t kRva_HCOFEJGPBEG = 0x17A06E70u;
    static constexpr ::std::uintptr_t kRva_GLAEAOENGEC = 0x17A06F50u;
    static constexpr ::std::uintptr_t kRva_HGBFBCLOHMO = 0x17A06A30u;
    static constexpr ::std::uintptr_t kRva_NDLIKDIKLBP = 0x17A06890u;
    static constexpr ::std::uintptr_t kRva_CDBANAFFIKE = 0x17A06D20u;
    static constexpr ::std::uintptr_t kRva_KBKPCOEABNJ = 0x17A07090u;
    static constexpr ::std::uintptr_t kRva_AEHOMMMPOEH = 0x17A070F0u;
    static constexpr ::std::uintptr_t kRva_IBFEJFGHHOJ = 0x17A07150u;
    static constexpr ::std::uintptr_t kRva_get_Caster = 0x17A07270u;
    static constexpr ::std::uintptr_t kRva_set_Caster = 0x17A07280u;
    static constexpr ::std::uintptr_t kRva_get_SkillDataList = 0x17A07290u;
    static constexpr ::std::uintptr_t kRva_set_SkillDataList = 0x17A072A0u;
    static constexpr ::std::uintptr_t kRva_INEPIJHGDIA = 0x17A072B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFDFFNOKNFE_TypeDefinitionIndex = 75415u;
#pragma pack(push, 1)
class IFDFFNOKNFE : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::IFDFFNOKNFE__u_u_c_u_DisplayClass5_0;
    ::RPG::GameCore::GameEntity* m_Caster_k_u_BackingField; // 0x10
    ::HPDIGIKALDD* m_SkillDataList_k_u_BackingField; // 0x18
    ::Il2CppObject* NCLMLBLBOGK; // 0x20
    ::System::Boolean EGKLIBFLKHG; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A067E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDFFNOKNFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDFFNOKNFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IFDFFNOKNFE* (*)(::RPG::GameCore::GameEntity*, ::HPDIGIKALDD*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17A06600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IFDFFNOKNFE* BPLPBPMEODA(::RPG::GameCore::GameEntity* a1, ::HPDIGIKALDD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDFFNOKNFE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFDFFNOKNFE* (*)(::RPG::GameCore::GameEntity*, ::HPDIGIKALDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDFFNOKNFE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17A06B90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDFFNOKNFE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDFFNOKNFE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LGCHCHEFCIA = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_LGCHCHEFCIA { static constexpr ::std::uintptr_t rva = 0x17A06C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGCHCHEFCIA"; using Fn = Fn_LGCHCHEFCIA; };
    ::System::Void LGCHCHEFCIA(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDFFNOKNFE_LGCHCHEFCIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDFFNOKNFE_LGCHCHEFCIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIIHGEKOEMD = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_IIIHGEKOEMD { static constexpr ::std::uintptr_t rva = 0x17A06DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIIHGEKOEMD"; using Fn = Fn_IIIHGEKOEMD; };
    ::System::Void IIIHGEKOEMD(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDFFNOKNFE_IIIHGEKOEMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDFFNOKNFE_IIIHGEKOEMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCOFEJGPBEG = ::System::Boolean (*)(void*, ::PHKFMKDHNBO*, const ::MethodInfo*);
    struct Hook_HCOFEJGPBEG { static constexpr ::std::uintptr_t rva = 0x17A06E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCOFEJGPBEG"; using Fn = Fn_HCOFEJGPBEG; };
    ::System::Boolean HCOFEJGPBEG(::PHKFMKDHNBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDFFNOKNFE_HCOFEJGPBEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PHKFMKDHNBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDFFNOKNFE_HCOFEJGPBEG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLAEAOENGEC = ::System::Boolean (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_GLAEAOENGEC { static constexpr ::std::uintptr_t rva = 0x17A06F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLAEAOENGEC"; using Fn = Fn_GLAEAOENGEC; };
    ::System::Boolean GLAEAOENGEC(::RPG::GameCore::SkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDFFNOKNFE_GLAEAOENGEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDFFNOKNFE_GLAEAOENGEC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGBFBCLOHMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGBFBCLOHMO { static constexpr ::std::uintptr_t rva = 0x17A06A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGBFBCLOHMO"; using Fn = Fn_HGBFBCLOHMO; };
    ::System::Void HGBFBCLOHMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDFFNOKNFE_HGBFBCLOHMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDFFNOKNFE_HGBFBCLOHMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDLIKDIKLBP = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NDLIKDIKLBP { static constexpr ::std::uintptr_t rva = 0x17A06890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDLIKDIKLBP"; using Fn = Fn_NDLIKDIKLBP; };
    static ::System::Boolean NDLIKDIKLBP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDFFNOKNFE_NDLIKDIKLBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDFFNOKNFE_NDLIKDIKLBP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CDBANAFFIKE = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_CDBANAFFIKE { static constexpr ::std::uintptr_t rva = 0x17A06D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDBANAFFIKE"; using Fn = Fn_CDBANAFFIKE; };
    ::System::Boolean CDBANAFFIKE(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDFFNOKNFE_CDBANAFFIKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDFFNOKNFE_CDBANAFFIKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBKPCOEABNJ = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_KBKPCOEABNJ { static constexpr ::std::uintptr_t rva = 0x17A07090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBKPCOEABNJ"; using Fn = Fn_KBKPCOEABNJ; };
    ::System::Boolean KBKPCOEABNJ(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDFFNOKNFE_KBKPCOEABNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDFFNOKNFE_KBKPCOEABNJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEHOMMMPOEH = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_AEHOMMMPOEH { static constexpr ::std::uintptr_t rva = 0x17A070F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEHOMMMPOEH"; using Fn = Fn_AEHOMMMPOEH; };
    ::System::Boolean AEHOMMMPOEH(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDFFNOKNFE_AEHOMMMPOEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDFFNOKNFE_AEHOMMMPOEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBFEJFGHHOJ = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::ModifierBehaviorFlag, const ::MethodInfo*);
    struct Hook_IBFEJFGHHOJ { static constexpr ::std::uintptr_t rva = 0x17A07150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBFEJFGHHOJ"; using Fn = Fn_IBFEJFGHHOJ; };
    ::System::Boolean IBFEJFGHHOJ(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::ModifierBehaviorFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDFFNOKNFE_IBFEJFGHHOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::ModifierBehaviorFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDFFNOKNFE_IBFEJFGHHOJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Caster = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Caster { static constexpr ::std::uintptr_t rva = 0x17A07270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Caster"; using Fn = Fn_get_Caster; };
    ::RPG::GameCore::GameEntity* get_Caster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDFFNOKNFE_GET_CASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDFFNOKNFE_GET_CASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Caster = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_Caster { static constexpr ::std::uintptr_t rva = 0x17A07280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Caster"; using Fn = Fn_set_Caster; };
    ::System::Void set_Caster(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDFFNOKNFE_SET_CASTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDFFNOKNFE_SET_CASTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillDataList = ::HPDIGIKALDD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDataList { static constexpr ::std::uintptr_t rva = 0x17A07290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillDataList"; using Fn = Fn_get_SkillDataList; };
    ::HPDIGIKALDD* get_SkillDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDFFNOKNFE_GET_SKILLDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPDIGIKALDD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDFFNOKNFE_GET_SKILLDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillDataList = ::System::Void (*)(void*, ::HPDIGIKALDD*, const ::MethodInfo*);
    struct Hook_set_SkillDataList { static constexpr ::std::uintptr_t rva = 0x17A072A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillDataList"; using Fn = Fn_set_SkillDataList; };
    ::System::Void set_SkillDataList(::HPDIGIKALDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDFFNOKNFE_SET_SKILLDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPDIGIKALDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDFFNOKNFE_SET_SKILLDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INEPIJHGDIA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_INEPIJHGDIA { static constexpr ::std::uintptr_t rva = 0x17A072B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INEPIJHGDIA"; using Fn = Fn_INEPIJHGDIA; };
    ::System::Boolean INEPIJHGDIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDFFNOKNFE_INEPIJHGDIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDFFNOKNFE_INEPIJHGDIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFDFFNOKNFE) == 0x30, "IFDFFNOKNFE size mismatch");
static_assert(offsetof(IFDFFNOKNFE, m_Caster_k_u_BackingField) == 0x10, "IFDFFNOKNFE.m_Caster_k_u_BackingField offset mismatch");
static_assert(offsetof(IFDFFNOKNFE, m_SkillDataList_k_u_BackingField) == 0x18, "IFDFFNOKNFE.m_SkillDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(IFDFFNOKNFE, NCLMLBLBOGK) == 0x20, "IFDFFNOKNFE.NCLMLBLBOGK offset mismatch");
static_assert(offsetof(IFDFFNOKNFE, EGKLIBFLKHG) == 0x28, "IFDFFNOKNFE.EGKLIBFLKHG offset mismatch");
UNITYSDK_DIAG_POP
