#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPNAKLGKJBP_CTOR_OFFSET UNITYSDK_OFFSET(0x144EF340)
#define DPNAKLGKJBP_OHKOLMODGMD_OFFSET UNITYSDK_OFFSET(0x144EF370)
#define DPNAKLGKJBP_GET_BATTLESTATEVIEW_OFFSET UNITYSDK_OFFSET(0x144EF3E0)
#define DPNAKLGKJBP_GET_COMBATANTVIEW_OFFSET UNITYSDK_OFFSET(0x144EF3F0)
#define DPNAKLGKJBP_GET_BUFFVIEW_OFFSET UNITYSDK_OFFSET(0x144EF400)
#define DPNAKLGKJBP_GET_SKILLBOARDVIEW_OFFSET UNITYSDK_OFFSET(0x144EF410)
#define DPNAKLGKJBP_GET_DICEVIEW_OFFSET UNITYSDK_OFFSET(0x144EF420)
#define DPNAKLGKJBP_GET_PENDINGACTIONVIEW_OFFSET UNITYSDK_OFFSET(0x144EF430)

namespace offsets {
struct DPNAKLGKJBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86282u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PendingActionView_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BattleStateView_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BuffView_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CombatantView_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DiceView_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SkillBoardView_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144EF340u;
    static constexpr ::std::uintptr_t kRva_OHKOLMODGMD = 0x144EF370u;
    static constexpr ::std::uintptr_t kRva_get_BattleStateView = 0x144EF3E0u;
    static constexpr ::std::uintptr_t kRva_get_CombatantView = 0x144EF3F0u;
    static constexpr ::std::uintptr_t kRva_get_BuffView = 0x144EF400u;
    static constexpr ::std::uintptr_t kRva_get_SkillBoardView = 0x144EF410u;
    static constexpr ::std::uintptr_t kRva_get_DiceView = 0x144EF420u;
    static constexpr ::std::uintptr_t kRva_get_PendingActionView = 0x144EF430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPNAKLGKJBP_TypeDefinitionIndex = 86282u;
#pragma pack(push, 1)
class DPNAKLGKJBP : public ::Il2CppObject {
public:
    ::DJBMGDMEDCN* m_PendingActionView_k_u_BackingField; // 0x10
    ::AAMBJLPEANJ* m_BattleStateView_k_u_BackingField; // 0x18
    ::ICLOJMNAEJL* m_BuffView_k_u_BackingField; // 0x20
    ::BLGDOBIDGOG* m_CombatantView_k_u_BackingField; // 0x28
    ::EFLLGIHDMHH* m_DiceView_k_u_BackingField; // 0x30
    ::LMJKDOMIBEF* m_SkillBoardView_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HFKBNAOIDNN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144EF340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HFKBNAOIDNN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNAKLGKJBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFKBNAOIDNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNAKLGKJBP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHKOLMODGMD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OHKOLMODGMD { static constexpr ::std::uintptr_t rva = 0x144EF370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHKOLMODGMD"; using Fn = Fn_OHKOLMODGMD; };
    ::System::Boolean OHKOLMODGMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNAKLGKJBP_OHKOLMODGMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNAKLGKJBP_OHKOLMODGMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleStateView = ::AAMBJLPEANJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleStateView { static constexpr ::std::uintptr_t rva = 0x144EF3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleStateView"; using Fn = Fn_get_BattleStateView; };
    ::AAMBJLPEANJ* get_BattleStateView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNAKLGKJBP_GET_BATTLESTATEVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AAMBJLPEANJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNAKLGKJBP_GET_BATTLESTATEVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CombatantView = ::BLGDOBIDGOG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CombatantView { static constexpr ::std::uintptr_t rva = 0x144EF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CombatantView"; using Fn = Fn_get_CombatantView; };
    ::BLGDOBIDGOG* get_CombatantView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNAKLGKJBP_GET_COMBATANTVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLGDOBIDGOG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNAKLGKJBP_GET_COMBATANTVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffView = ::ICLOJMNAEJL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffView { static constexpr ::std::uintptr_t rva = 0x144EF400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffView"; using Fn = Fn_get_BuffView; };
    ::ICLOJMNAEJL* get_BuffView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNAKLGKJBP_GET_BUFFVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ICLOJMNAEJL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNAKLGKJBP_GET_BUFFVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillBoardView = ::LMJKDOMIBEF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillBoardView { static constexpr ::std::uintptr_t rva = 0x144EF410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillBoardView"; using Fn = Fn_get_SkillBoardView; };
    ::LMJKDOMIBEF* get_SkillBoardView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNAKLGKJBP_GET_SKILLBOARDVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMJKDOMIBEF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNAKLGKJBP_GET_SKILLBOARDVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceView = ::EFLLGIHDMHH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceView { static constexpr ::std::uintptr_t rva = 0x144EF420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceView"; using Fn = Fn_get_DiceView; };
    ::EFLLGIHDMHH* get_DiceView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNAKLGKJBP_GET_DICEVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFLLGIHDMHH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNAKLGKJBP_GET_DICEVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PendingActionView = ::DJBMGDMEDCN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PendingActionView { static constexpr ::std::uintptr_t rva = 0x144EF430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PendingActionView"; using Fn = Fn_get_PendingActionView; };
    ::DJBMGDMEDCN* get_PendingActionView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNAKLGKJBP_GET_PENDINGACTIONVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJBMGDMEDCN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNAKLGKJBP_GET_PENDINGACTIONVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPNAKLGKJBP) == 0x40, "DPNAKLGKJBP size mismatch");
static_assert(offsetof(DPNAKLGKJBP, m_PendingActionView_k_u_BackingField) == 0x10, "DPNAKLGKJBP.m_PendingActionView_k_u_BackingField offset mismatch");
static_assert(offsetof(DPNAKLGKJBP, m_BattleStateView_k_u_BackingField) == 0x18, "DPNAKLGKJBP.m_BattleStateView_k_u_BackingField offset mismatch");
static_assert(offsetof(DPNAKLGKJBP, m_BuffView_k_u_BackingField) == 0x20, "DPNAKLGKJBP.m_BuffView_k_u_BackingField offset mismatch");
static_assert(offsetof(DPNAKLGKJBP, m_CombatantView_k_u_BackingField) == 0x28, "DPNAKLGKJBP.m_CombatantView_k_u_BackingField offset mismatch");
static_assert(offsetof(DPNAKLGKJBP, m_DiceView_k_u_BackingField) == 0x30, "DPNAKLGKJBP.m_DiceView_k_u_BackingField offset mismatch");
static_assert(offsetof(DPNAKLGKJBP, m_SkillBoardView_k_u_BackingField) == 0x38, "DPNAKLGKJBP.m_SkillBoardView_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
