#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDCC1E90)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xDCC1EC0)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0xDCC1ED0)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDCC1EE0)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDCB73A0)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xDCC1F40)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_SCALE_OFFSET UNITYSDK_OFFSET(0xDCC1FE0)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_PREPARESIZE_OFFSET UNITYSDK_OFFSET(0xDCC2030)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_MODELPATH_OFFSET UNITYSDK_OFFSET(0xDCA36A0)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_SMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xDCB57A0)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_SMALLICONOUTLINEPATH_OFFSET UNITYSDK_OFFSET(0xDCB5890)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0xDCC20B0)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_PROMOTIONSKILLDESC_OFFSET UNITYSDK_OFFSET(0xDCC2170)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_PROMOTIONCONDITIONLIST_OFFSET UNITYSDK_OFFSET(0xDCB6900)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xDCC2230)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_SET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xDCC2240)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_SKILLIDLIST_OFFSET UNITYSDK_OFFSET(0xDCC2250)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_ATKSKILLIDLIST_OFFSET UNITYSDK_OFFSET(0xDCC22F0)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_INITIALMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xDCB5C30)
#define RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_ISRANGEATTACK_OFFSET UNITYSDK_OFFSET(0xDCC2390)

namespace RPG::Client {
namespace offsets {
struct ChenLingBattleSoldierConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64012u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsUnlock_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCC1E90u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDCC1EC0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xDCC1ED0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDCC1EE0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDCB73A0u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xDCC1F40u;
    static constexpr ::std::uintptr_t kRva_get_Scale = 0xDCC1FE0u;
    static constexpr ::std::uintptr_t kRva_get_PrepareSize = 0xDCC2030u;
    static constexpr ::std::uintptr_t kRva_get_ModelPath = 0xDCA36A0u;
    static constexpr ::std::uintptr_t kRva_get_SmallIconPath = 0xDCB57A0u;
    static constexpr ::std::uintptr_t kRva_get_SmallIconOutlinePath = 0xDCB5890u;
    static constexpr ::std::uintptr_t kRva_get_SkillDesc = 0xDCC20B0u;
    static constexpr ::std::uintptr_t kRva_get_PromotionSkillDesc = 0xDCC2170u;
    static constexpr ::std::uintptr_t kRva_get_PromotionConditionList = 0xDCB6900u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xDCC2230u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlock = 0xDCC2240u;
    static constexpr ::std::uintptr_t kRva_get_SkillIDList = 0xDCC2250u;
    static constexpr ::std::uintptr_t kRva_get_AtkSkillIDList = 0xDCC22F0u;
    static constexpr ::std::uintptr_t kRva_get_InitialMaxLevel = 0xDCB5C30u;
    static constexpr ::std::uintptr_t kRva_get_IsRangeAttack = 0xDCC2390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleSoldierConfig_TypeDefinitionIndex = 64012u;
#pragma pack(push, 1)
class ChenLingBattleSoldierConfig : public ::Il2CppObject {
public:
    ::System::UInt32 m_ID_k_u_BackingField; // 0x10
    ::System::Boolean m_IsUnlock_k_u_BackingField; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingSoldierRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCC1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChenLingSoldierRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingSoldierRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDCC1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xDCC1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChenLingSoldierRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDCC1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChenLingSoldierRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingSoldierRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDCB73A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Position = ::RPG::GameCore::ChenLingBattleInitPosition (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xDCC1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::RPG::GameCore::ChenLingBattleInitPosition get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingBattleInitPosition (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Scale = ::RPG::GameCore::ChenLingSoldierScale (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scale { static constexpr ::std::uintptr_t rva = 0xDCC1FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scale"; using Fn = Fn_get_Scale; };
    ::RPG::GameCore::ChenLingSoldierScale get_Scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingSoldierScale (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrepareSize = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrepareSize { static constexpr ::std::uintptr_t rva = 0xDCC2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrepareSize"; using Fn = Fn_get_PrepareSize; };
    ::UnityEngine::Vector3 get_PrepareSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_PREPARESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_PREPARESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelPath { static constexpr ::std::uintptr_t rva = 0xDCA36A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelPath"; using Fn = Fn_get_ModelPath; };
    ::System::String* get_ModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_MODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_MODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallIconPath { static constexpr ::std::uintptr_t rva = 0xDCB57A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallIconPath"; using Fn = Fn_get_SmallIconPath; };
    ::System::String* get_SmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_SMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_SMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SmallIconOutlinePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallIconOutlinePath { static constexpr ::std::uintptr_t rva = 0xDCB5890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallIconOutlinePath"; using Fn = Fn_get_SmallIconOutlinePath; };
    ::System::String* get_SmallIconOutlinePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_SMALLICONOUTLINEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_SMALLICONOUTLINEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDesc { static constexpr ::std::uintptr_t rva = 0xDCC20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillDesc"; using Fn = Fn_get_SkillDesc; };
    ::RPG::Client::TextID get_SkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_SKILLDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_SKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PromotionSkillDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PromotionSkillDesc { static constexpr ::std::uintptr_t rva = 0xDCC2170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PromotionSkillDesc"; using Fn = Fn_get_PromotionSkillDesc; };
    ::RPG::Client::TextID get_PromotionSkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_PROMOTIONSKILLDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_PROMOTIONSKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PromotionConditionList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PromotionConditionList { static constexpr ::std::uintptr_t rva = 0xDCB6900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PromotionConditionList"; using Fn = Fn_get_PromotionConditionList; };
    ::Il2CppArray<::System::UInt32>* get_PromotionConditionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_PROMOTIONCONDITIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_PROMOTIONCONDITIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xDCC2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlock { static constexpr ::std::uintptr_t rva = 0xDCC2240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlock"; using Fn = Fn_set_IsUnlock; };
    ::System::Void set_IsUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_SET_ISUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_SET_ISUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIDList { static constexpr ::std::uintptr_t rva = 0xDCC2250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillIDList"; using Fn = Fn_get_SkillIDList; };
    ::Il2CppArray<::System::UInt32>* get_SkillIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_SKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_SKILLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AtkSkillIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AtkSkillIDList { static constexpr ::std::uintptr_t rva = 0xDCC22F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AtkSkillIDList"; using Fn = Fn_get_AtkSkillIDList; };
    ::Il2CppArray<::System::UInt32>* get_AtkSkillIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_ATKSKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_ATKSKILLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitialMaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialMaxLevel { static constexpr ::std::uintptr_t rva = 0xDCB5C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialMaxLevel"; using Fn = Fn_get_InitialMaxLevel; };
    ::System::UInt32 get_InitialMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_INITIALMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_INITIALMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRangeAttack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRangeAttack { static constexpr ::std::uintptr_t rva = 0xDCC2390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRangeAttack"; using Fn = Fn_get_IsRangeAttack; };
    ::System::Boolean get_IsRangeAttack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_ISRANGEATTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESOLDIERCONFIG_GET_ISRANGEATTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleSoldierConfig) == 0x18, "ChenLingBattleSoldierConfig size mismatch");
static_assert(offsetof(ChenLingBattleSoldierConfig, m_ID_k_u_BackingField) == 0x10, "ChenLingBattleSoldierConfig.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleSoldierConfig, m_IsUnlock_k_u_BackingField) == 0x14, "ChenLingBattleSoldierConfig.m_IsUnlock_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
