#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CONVINCETRICKSKILLGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xDE7CB00)
#define RPG_CLIENT_CONVINCETRICKSKILLGROUP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDE7C130)
#define RPG_CLIENT_CONVINCETRICKSKILLGROUP_INIT_OFFSET UNITYSDK_OFFSET(0xDE7C1C0)
#define RPG_CLIENT_CONVINCETRICKSKILLGROUP_ADDSKILL_OFFSET UNITYSDK_OFFSET(0xDE7C2E0)
#define RPG_CLIENT_CONVINCETRICKSKILLGROUP_CANTRIGGERSKILL_OFFSET UNITYSDK_OFFSET(0xDE7C4B0)
#define RPG_CLIENT_CONVINCETRICKSKILLGROUP_CANTRIGGERSKILLTYPE_OFFSET UNITYSDK_OFFSET(0xDE7C500)
#define RPG_CLIENT_CONVINCETRICKSKILLGROUP_GETSKILL_OFFSET UNITYSDK_OFFSET(0xDE7C590)
#define RPG_CLIENT_CONVINCETRICKSKILLGROUP_TRIGGERSKILL_OFFSET UNITYSDK_OFFSET(0xDE7C630)
#define RPG_CLIENT_CONVINCETRICKSKILLGROUP_AFTERSKILLTAKEEFFECT_OFFSET UNITYSDK_OFFSET(0xDE7C8A0)
#define RPG_CLIENT_CONVINCETRICKSKILLGROUP_ISSKILLTAKINGEFFECT_OFFSET UNITYSDK_OFFSET(0xDE7C900)
#define RPG_CLIENT_CONVINCETRICKSKILLGROUP_ISANYSKILLTAKINGEFFECT_OFFSET UNITYSDK_OFFSET(0xDE7C960)
#define RPG_CLIENT_CONVINCETRICKSKILLGROUP_SETCURRTURNINDEX_OFFSET UNITYSDK_OFFSET(0xDE7CA40)
#define RPG_CLIENT_CONVINCETRICKSKILLGROUP_ISSKILLCANUSE_OFFSET UNITYSDK_OFFSET(0xDE7CA90)

namespace RPG::Client {
namespace offsets {
struct ConvinceTrickSkillGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63222u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Skills = 0x10u;
    static constexpr ::std::size_t kField_CurUseNum = 0x18u;
    static constexpr ::std::size_t kField_MaxUseNum = 0x1Cu;
    static constexpr ::std::size_t kField_m_CurTurnIndex = 0x20u;
    static constexpr ::std::size_t kField_SkillEnable = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE7CB00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDE7C130u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDE7C1C0u;
    static constexpr ::std::uintptr_t kRva_m_AddSkill = 0xDE7C2E0u;
    static constexpr ::std::uintptr_t kRva_CanTriggerSkill = 0xDE7C4B0u;
    static constexpr ::std::uintptr_t kRva_CanTriggerSkillType = 0xDE7C500u;
    static constexpr ::std::uintptr_t kRva_GetSkill = 0xDE7C590u;
    static constexpr ::std::uintptr_t kRva_TriggerSkill = 0xDE7C630u;
    static constexpr ::std::uintptr_t kRva_AfterSkillTakeEffect = 0xDE7C8A0u;
    static constexpr ::std::uintptr_t kRva_IsSkillTakingEffect = 0xDE7C900u;
    static constexpr ::std::uintptr_t kRva_IsAnySkillTakingEffect = 0xDE7C960u;
    static constexpr ::std::uintptr_t kRva_SetCurrTurnIndex = 0xDE7CA40u;
    static constexpr ::std::uintptr_t kRva_IsSkillCanUse = 0xDE7CA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConvinceTrickSkillGroup_TypeDefinitionIndex = 63222u;
#pragma pack(push, 1)
class ConvinceTrickSkillGroup : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ConvinceTrickSkill*>* Skills; // 0x10
    ::System::Int32 CurUseNum; // 0x18
    ::System::Int32 MaxUseNum; // 0x1C
    ::System::Int32 m_CurTurnIndex; // 0x20
    ::System::Boolean SkillEnable; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE7CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCETRICKSKILLGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCETRICKSKILLGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDE7C130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCETRICKSKILLGROUP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCETRICKSKILLGROUP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ConvinceTrickSkillType>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDE7C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppArray<::RPG::GameCore::ConvinceTrickSkillType>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCETRICKSKILLGROUP_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ConvinceTrickSkillType>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCETRICKSKILLGROUP_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddSkill = ::System::Void (*)(void*, ::RPG::GameCore::ConvinceTrickSkillType, const ::MethodInfo*);
    struct Hook_m_AddSkill { static constexpr ::std::uintptr_t rva = 0xDE7C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddSkill"; using Fn = Fn_m_AddSkill; };
    ::System::Void m_AddSkill(::RPG::GameCore::ConvinceTrickSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCETRICKSKILLGROUP_ADDSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ConvinceTrickSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCETRICKSKILLGROUP_ADDSKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanTriggerSkill = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanTriggerSkill { static constexpr ::std::uintptr_t rva = 0xDE7C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanTriggerSkill"; using Fn = Fn_CanTriggerSkill; };
    ::System::Boolean CanTriggerSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCETRICKSKILLGROUP_CANTRIGGERSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCETRICKSKILLGROUP_CANTRIGGERSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanTriggerSkillType = ::System::Boolean (*)(void*, ::RPG::GameCore::ConvinceTrickSkillType, const ::MethodInfo*);
    struct Hook_CanTriggerSkillType { static constexpr ::std::uintptr_t rva = 0xDE7C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanTriggerSkillType"; using Fn = Fn_CanTriggerSkillType; };
    ::System::Boolean CanTriggerSkillType(::RPG::GameCore::ConvinceTrickSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCETRICKSKILLGROUP_CANTRIGGERSKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ConvinceTrickSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCETRICKSKILLGROUP_CANTRIGGERSKILLTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSkill = ::RPG::Client::ConvinceTrickSkill* (*)(void*, ::RPG::GameCore::ConvinceTrickSkillType, const ::MethodInfo*);
    struct Hook_GetSkill { static constexpr ::std::uintptr_t rva = 0xDE7C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkill"; using Fn = Fn_GetSkill; };
    ::RPG::Client::ConvinceTrickSkill* GetSkill(::RPG::GameCore::ConvinceTrickSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCETRICKSKILLGROUP_GETSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConvinceTrickSkill* (*)(void*, ::RPG::GameCore::ConvinceTrickSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCETRICKSKILLGROUP_GETSKILL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerSkill = ::System::Void (*)(void*, ::RPG::GameCore::ConvinceTrickSkillType, ::RPG::GameCore::TaskContext*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TriggerSkill { static constexpr ::std::uintptr_t rva = 0xDE7C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerSkill"; using Fn = Fn_TriggerSkill; };
    ::System::Void TriggerSkill(::RPG::GameCore::ConvinceTrickSkillType a1, ::RPG::GameCore::TaskContext* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCETRICKSKILLGROUP_TRIGGERSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ConvinceTrickSkillType, ::RPG::GameCore::TaskContext*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCETRICKSKILLGROUP_TRIGGERSKILL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AfterSkillTakeEffect = ::System::Void (*)(void*, ::RPG::GameCore::ConvinceTrickSkillType, const ::MethodInfo*);
    struct Hook_AfterSkillTakeEffect { static constexpr ::std::uintptr_t rva = 0xDE7C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AfterSkillTakeEffect"; using Fn = Fn_AfterSkillTakeEffect; };
    ::System::Void AfterSkillTakeEffect(::RPG::GameCore::ConvinceTrickSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCETRICKSKILLGROUP_AFTERSKILLTAKEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ConvinceTrickSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCETRICKSKILLGROUP_AFTERSKILLTAKEEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSkillTakingEffect = ::System::Boolean (*)(void*, ::RPG::GameCore::ConvinceTrickSkillType, const ::MethodInfo*);
    struct Hook_IsSkillTakingEffect { static constexpr ::std::uintptr_t rva = 0xDE7C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSkillTakingEffect"; using Fn = Fn_IsSkillTakingEffect; };
    ::System::Boolean IsSkillTakingEffect(::RPG::GameCore::ConvinceTrickSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCETRICKSKILLGROUP_ISSKILLTAKINGEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ConvinceTrickSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCETRICKSKILLGROUP_ISSKILLTAKINGEFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAnySkillTakingEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnySkillTakingEffect { static constexpr ::std::uintptr_t rva = 0xDE7C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnySkillTakingEffect"; using Fn = Fn_IsAnySkillTakingEffect; };
    ::System::Boolean IsAnySkillTakingEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCETRICKSKILLGROUP_ISANYSKILLTAKINGEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCETRICKSKILLGROUP_ISANYSKILLTAKINGEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCurrTurnIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCurrTurnIndex { static constexpr ::std::uintptr_t rva = 0xDE7CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrTurnIndex"; using Fn = Fn_SetCurrTurnIndex; };
    ::System::Void SetCurrTurnIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCETRICKSKILLGROUP_SETCURRTURNINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCETRICKSKILLGROUP_SETCURRTURNINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSkillCanUse = ::System::Boolean (*)(void*, ::RPG::GameCore::ConvinceTrickSkillType, const ::MethodInfo*);
    struct Hook_IsSkillCanUse { static constexpr ::std::uintptr_t rva = 0xDE7CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSkillCanUse"; using Fn = Fn_IsSkillCanUse; };
    ::System::Boolean IsSkillCanUse(::RPG::GameCore::ConvinceTrickSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCETRICKSKILLGROUP_ISSKILLCANUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ConvinceTrickSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCETRICKSKILLGROUP_ISSKILLCANUSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConvinceTrickSkillGroup) == 0x28, "ConvinceTrickSkillGroup size mismatch");
static_assert(offsetof(ConvinceTrickSkillGroup, Skills) == 0x10, "ConvinceTrickSkillGroup.Skills offset mismatch");
static_assert(offsetof(ConvinceTrickSkillGroup, CurUseNum) == 0x18, "ConvinceTrickSkillGroup.CurUseNum offset mismatch");
static_assert(offsetof(ConvinceTrickSkillGroup, MaxUseNum) == 0x1C, "ConvinceTrickSkillGroup.MaxUseNum offset mismatch");
static_assert(offsetof(ConvinceTrickSkillGroup, m_CurTurnIndex) == 0x20, "ConvinceTrickSkillGroup.m_CurTurnIndex offset mismatch");
static_assert(offsetof(ConvinceTrickSkillGroup, SkillEnable) == 0x24, "ConvinceTrickSkillGroup.SkillEnable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
