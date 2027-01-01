#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATSPECIALRULEGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDEF1050)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSPECIALRULEGROUPDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDEEAD00)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSPECIALRULEGROUPDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xDEF1060)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSPECIALRULEGROUPDATA_PINSPECIALRULEBYID_OFFSET UNITYSDK_OFFSET(0xDEF12A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSPECIALRULEGROUPDATA_GET_EFFECTIVEROUNDID_OFFSET UNITYSDK_OFFSET(0xDEF1470)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSPECIALRULEGROUPDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xDEF14B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSPECIALRULEGROUPDATA_GET_RULELIST_OFFSET UNITYSDK_OFFSET(0xDEF1500)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatSpecialRuleGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79660u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_RuleList = 0x18u;
    static constexpr ::std::size_t kField_m_EffectiveRoundID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEF1050u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDEEAD00u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xDEF1060u;
    static constexpr ::std::uintptr_t kRva_PinSpecialRuleByID = 0xDEF12A0u;
    static constexpr ::std::uintptr_t kRva_get_EffectiveRoundID = 0xDEF1470u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDEF14B0u;
    static constexpr ::std::uintptr_t kRva_get_RuleList = 0xDEF1500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatSpecialRuleGroupData_TypeDefinitionIndex = 79660u;
#pragma pack(push, 1)
class DiceCombatSpecialRuleGroupData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::DiceCombat::DiceCombatSpecialRuleGroupData__u_u_c_u_DisplayClass2_0;
    ::RPG::GameCore::ActivityDiceRuleGroupRow* m_Row; // 0x10
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatSpecialRuleData*>* m_RuleList; // 0x18
    ::System::UInt32 m_EffectiveRoundID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEF1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSPECIALRULEGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSPECIALRULEGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatSpecialRuleGroupData* (*)(::OHIAJFJDKAO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDEEAD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatSpecialRuleGroupData* Create(::OHIAJFJDKAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSPECIALRULEGROUPDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatSpecialRuleGroupData* (*)(::OHIAJFJDKAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSPECIALRULEGROUPDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::DiceCombat::DiceCombatSpecialRuleGroupData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xDEF1060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::DiceCombat::DiceCombatSpecialRuleGroupData* Create_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSPECIALRULEGROUPDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatSpecialRuleGroupData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSPECIALRULEGROUPDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PinSpecialRuleByID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PinSpecialRuleByID { static constexpr ::std::uintptr_t rva = 0xDEF12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PinSpecialRuleByID"; using Fn = Fn_PinSpecialRuleByID; };
    ::System::Void PinSpecialRuleByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSPECIALRULEGROUPDATA_PINSPECIALRULEBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSPECIALRULEGROUPDATA_PINSPECIALRULEBYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectiveRoundID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectiveRoundID { static constexpr ::std::uintptr_t rva = 0xDEF1470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectiveRoundID"; using Fn = Fn_get_EffectiveRoundID; };
    ::System::UInt32 get_EffectiveRoundID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSPECIALRULEGROUPDATA_GET_EFFECTIVEROUNDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSPECIALRULEGROUPDATA_GET_EFFECTIVEROUNDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDEF14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSPECIALRULEGROUPDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSPECIALRULEGROUPDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RuleList = ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatSpecialRuleData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuleList { static constexpr ::std::uintptr_t rva = 0xDEF1500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuleList"; using Fn = Fn_get_RuleList; };
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatSpecialRuleData*>* get_RuleList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSPECIALRULEGROUPDATA_GET_RULELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DiceCombat::DiceCombatSpecialRuleData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSPECIALRULEGROUPDATA_GET_RULELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatSpecialRuleGroupData) == 0x28, "DiceCombatSpecialRuleGroupData size mismatch");
static_assert(offsetof(DiceCombatSpecialRuleGroupData, m_Row) == 0x10, "DiceCombatSpecialRuleGroupData.m_Row offset mismatch");
static_assert(offsetof(DiceCombatSpecialRuleGroupData, m_RuleList) == 0x18, "DiceCombatSpecialRuleGroupData.m_RuleList offset mismatch");
static_assert(offsetof(DiceCombatSpecialRuleGroupData, m_EffectiveRoundID) == 0x20, "DiceCombatSpecialRuleGroupData.m_EffectiveRoundID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
