#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_CTOR_OFFSET UNITYSDK_OFFSET(0xDCB6740)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_CREATEPREVIEW_OFFSET UNITYSDK_OFFSET(0xDCB69A0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_SETPROMOTION_OFFSET UNITYSDK_OFFSET(0xDCB6A20)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_ISNEEDCONDITION_OFFSET UNITYSDK_OFFSET(0xDCB6A70)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_ISNEEDHANDCARD_OFFSET UNITYSDK_OFFSET(0xDCB6BE0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_ISNEEDCARDCONFIG_OFFSET UNITYSDK_OFFSET(0xDCB6C40)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_GETHANDCARDAFFECTCONDITION_OFFSET UNITYSDK_OFFSET(0xDCB6F20)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_GETPROMOTIONSKILLDESC_OFFSET UNITYSDK_OFFSET(0xDCB7240)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xDCB72F0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xDCB7300)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_GET_ISPROMOTION_OFFSET UNITYSDK_OFFSET(0xDCB7310)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_SET_ISPROMOTION_OFFSET UNITYSDK_OFFSET(0xDCB7320)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDCB7330)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_GET_SMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xDCB7460)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_GET_SMALLICONOUTLINEPATH_OFFSET UNITYSDK_OFFSET(0xDCB74B0)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct SoldierPromotion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79949u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Conditions = 0x10u;
    static constexpr ::std::size_t kField_m_Config = 0x18u;
    static constexpr ::std::size_t kField_m_IsPromotion_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ConfigID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCB6740u;
    static constexpr ::std::uintptr_t kRva_CreatePreview = 0xDCB69A0u;
    static constexpr ::std::uintptr_t kRva_SetPromotion = 0xDCB6A20u;
    static constexpr ::std::uintptr_t kRva_IsNeedCondition = 0xDCB6A70u;
    static constexpr ::std::uintptr_t kRva_IsNeedHandCard = 0xDCB6BE0u;
    static constexpr ::std::uintptr_t kRva_IsNeedCardConfig = 0xDCB6C40u;
    static constexpr ::std::uintptr_t kRva_GetHandCardAffectCondition = 0xDCB6F20u;
    static constexpr ::std::uintptr_t kRva_GetPromotionSkillDesc = 0xDCB7240u;
    static constexpr ::std::uintptr_t kRva_get_ConfigID = 0xDCB72F0u;
    static constexpr ::std::uintptr_t kRva_set_ConfigID = 0xDCB7300u;
    static constexpr ::std::uintptr_t kRva_get_IsPromotion = 0xDCB7310u;
    static constexpr ::std::uintptr_t kRva_set_IsPromotion = 0xDCB7320u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDCB7330u;
    static constexpr ::std::uintptr_t kRva_get_SmallIconPath = 0xDCB7460u;
    static constexpr ::std::uintptr_t kRva_get_SmallIconOutlinePath = 0xDCB74B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SoldierPromotion_TypeDefinitionIndex = 79949u;
#pragma pack(push, 1)
class SoldierPromotion : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::ChenLingBattle::SoldierPromotion__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::ChenLingBattle::SoldierPromotion__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::ChenLingBattle::SoldierPromotion__u_u_c_u_DisplayClass6_0;
    ::Il2CppList<::RPG::Client::ChenLingBattle::Condition*>* Conditions; // 0x10
    ::RPG::Client::ChenLingBattleSoldierConfig* m_Config; // 0x18
    ::System::Boolean m_IsPromotion_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 m_ConfigID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCB6740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreatePreview = ::RPG::Client::ChenLingBattle::SoldierPromotion* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreatePreview { static constexpr ::std::uintptr_t rva = 0xDCB69A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePreview"; using Fn = Fn_CreatePreview; };
    static ::RPG::Client::ChenLingBattle::SoldierPromotion* CreatePreview(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_CREATEPREVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::SoldierPromotion* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_CREATEPREVIEW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetPromotion = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPromotion { static constexpr ::std::uintptr_t rva = 0xDCB6A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPromotion"; using Fn = Fn_SetPromotion; };
    ::System::Void SetPromotion(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_SETPROMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_SETPROMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNeedCondition = ::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::Condition*, const ::MethodInfo*);
    struct Hook_IsNeedCondition { static constexpr ::std::uintptr_t rva = 0xDCB6A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNeedCondition"; using Fn = Fn_IsNeedCondition; };
    ::System::Boolean IsNeedCondition(::RPG::Client::ChenLingBattle::Condition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_ISNEEDCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::Condition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_ISNEEDCONDITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNeedHandCard = ::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::HandCard*, const ::MethodInfo*);
    struct Hook_IsNeedHandCard { static constexpr ::std::uintptr_t rva = 0xDCB6BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNeedHandCard"; using Fn = Fn_IsNeedHandCard; };
    ::System::Boolean IsNeedHandCard(::RPG::Client::ChenLingBattle::HandCard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_ISNEEDHANDCARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::HandCard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_ISNEEDHANDCARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNeedCardConfig = ::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::CardConfig*, const ::MethodInfo*);
    struct Hook_IsNeedCardConfig { static constexpr ::std::uintptr_t rva = 0xDCB6C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNeedCardConfig"; using Fn = Fn_IsNeedCardConfig; };
    ::System::Boolean IsNeedCardConfig(::RPG::Client::ChenLingBattle::CardConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_ISNEEDCARDCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::CardConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_ISNEEDCARDCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHandCardAffectCondition = ::RPG::Client::ChenLingBattle::Condition* (*)(void*, ::RPG::Client::ChenLingBattle::HandCard*, const ::MethodInfo*);
    struct Hook_GetHandCardAffectCondition { static constexpr ::std::uintptr_t rva = 0xDCB6F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHandCardAffectCondition"; using Fn = Fn_GetHandCardAffectCondition; };
    ::RPG::Client::ChenLingBattle::Condition* GetHandCardAffectCondition(::RPG::Client::ChenLingBattle::HandCard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_GETHANDCARDAFFECTCONDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::Condition* (*)(void*, ::RPG::Client::ChenLingBattle::HandCard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_GETHANDCARDAFFECTCONDITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPromotionSkillDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPromotionSkillDesc { static constexpr ::std::uintptr_t rva = 0xDCB7240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPromotionSkillDesc"; using Fn = Fn_GetPromotionSkillDesc; };
    ::System::String* GetPromotionSkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_GETPROMOTIONSKILLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_GETPROMOTIONSKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigID { static constexpr ::std::uintptr_t rva = 0xDCB72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigID"; using Fn = Fn_get_ConfigID; };
    ::System::UInt32 get_ConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_GET_CONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_GET_CONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfigID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ConfigID { static constexpr ::std::uintptr_t rva = 0xDCB7300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfigID"; using Fn = Fn_set_ConfigID; };
    ::System::Void set_ConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_SET_CONFIGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_SET_CONFIGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPromotion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPromotion { static constexpr ::std::uintptr_t rva = 0xDCB7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPromotion"; using Fn = Fn_get_IsPromotion; };
    ::System::Boolean get_IsPromotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_GET_ISPROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_GET_ISPROMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPromotion = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPromotion { static constexpr ::std::uintptr_t rva = 0xDCB7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPromotion"; using Fn = Fn_set_IsPromotion; };
    ::System::Void set_IsPromotion(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_SET_ISPROMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_SET_ISPROMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDCB7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallIconPath { static constexpr ::std::uintptr_t rva = 0xDCB7460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallIconPath"; using Fn = Fn_get_SmallIconPath; };
    ::System::String* get_SmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_GET_SMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_GET_SMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SmallIconOutlinePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallIconOutlinePath { static constexpr ::std::uintptr_t rva = 0xDCB74B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallIconOutlinePath"; using Fn = Fn_get_SmallIconOutlinePath; };
    ::System::String* get_SmallIconOutlinePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_GET_SMALLICONOUTLINEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_GET_SMALLICONOUTLINEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SoldierPromotion) == 0x28, "SoldierPromotion size mismatch");
static_assert(offsetof(SoldierPromotion, Conditions) == 0x10, "SoldierPromotion.Conditions offset mismatch");
static_assert(offsetof(SoldierPromotion, m_Config) == 0x18, "SoldierPromotion.m_Config offset mismatch");
static_assert(offsetof(SoldierPromotion, m_IsPromotion_k_u_BackingField) == 0x20, "SoldierPromotion.m_IsPromotion_k_u_BackingField offset mismatch");
static_assert(offsetof(SoldierPromotion, m_ConfigID_k_u_BackingField) == 0x24, "SoldierPromotion.m_ConfigID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
