#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA48D20)
#define RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA48C00)
#define RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_GET_TRANSFORMORDER_OFFSET UNITYSDK_OFFSET(0xDA49050)
#define RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_GETPREFABPATH_OFFSET UNITYSDK_OFFSET(0xDA49180)
#define RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_GET_STYLE_OFFSET UNITYSDK_OFFSET(0xDA49560)
#define RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_SET_STYLE_OFFSET UNITYSDK_OFFSET(0xDA49570)
#define RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDA49580)
#define RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_UPDATEENTITY_OFFSET UNITYSDK_OFFSET(0xDA497C0)
#define RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_GETHASSHIELD_OFFSET UNITYSDK_OFFSET(0xDA49810)
#define RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_ISTARGETMODIFIER_OFFSET UNITYSDK_OFFSET(0xDA49870)
#define RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xDA48DD0)
#define RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_REMOVEHANDLERS_OFFSET UNITYSDK_OFFSET(0xDA49650)
#define RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_INIT_OFFSET UNITYSDK_OFFSET(0xDA48EB0)
#define RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_RESET_OFFSET UNITYSDK_OFFSET(0xDA49730)
#define RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_GETUISTYLE_OFFSET UNITYSDK_OFFSET(0xDA49220)
#define RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_ONBATTLECHARACTERADDMODIFIER_OFFSET UNITYSDK_OFFSET(0xDA49AB0)
#define RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_ONBATTLECHARACTERREMOVEMODIFIER_OFFSET UNITYSDK_OFFSET(0xDA49B90)

namespace RPG::Client {
namespace offsets {
struct BattleMonsterBehaviorFlagShieldData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74979u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Style_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ModifierInstances = 0x18u;
    static constexpr ::std::size_t kField_m_Entity = 0x20u;
    static constexpr ::std::size_t kField_m_AddedHandlers = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA48D20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA48C00u;
    static constexpr ::std::uintptr_t kRva_get_TransformOrder = 0xDA49050u;
    static constexpr ::std::uintptr_t kRva_GetPrefabPath = 0xDA49180u;
    static constexpr ::std::uintptr_t kRva_get_Style = 0xDA49560u;
    static constexpr ::std::uintptr_t kRva_set_Style = 0xDA49570u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDA49580u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_UpdateEntity = 0xDA497C0u;
    static constexpr ::std::uintptr_t kRva_GetHasShield = 0xDA49810u;
    static constexpr ::std::uintptr_t kRva_IsTargetModifier = 0xDA49870u;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers = 0xDA48DD0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveHandlers = 0xDA49650u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDA48EB0u;
    static constexpr ::std::uintptr_t kRva_m_Reset = 0xDA49730u;
    static constexpr ::std::uintptr_t kRva_m_GetUIStyle = 0xDA49220u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleCharacterAddModifier = 0xDA49AB0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleCharacterRemoveModifier = 0xDA49B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleMonsterBehaviorFlagShieldData_TypeDefinitionIndex = 74979u;
#pragma pack(push, 1)
class BattleMonsterBehaviorFlagShieldData : public ::Il2CppObject {
public:
    ::RPG::Client::IBattleMonsterBehaviorFlagShieldStyle* m_Style_k_u_BackingField; // 0x10
    ::Il2CppObject* m_ModifierInstances; // 0x18
    ::RPG::GameCore::GameEntity* m_Entity; // 0x20
    ::System::Boolean m_AddedHandlers; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA48D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleMonsterBehaviorFlagShieldData* (*)(::RPG::GameCore::GameEntity*, ::RPG::Client::IBattleMonsterBehaviorFlagShieldStyle*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA48C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleMonsterBehaviorFlagShieldData* Create(::RPG::GameCore::GameEntity* a1, ::RPG::Client::IBattleMonsterBehaviorFlagShieldStyle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleMonsterBehaviorFlagShieldData* (*)(::RPG::GameCore::GameEntity*, ::RPG::Client::IBattleMonsterBehaviorFlagShieldStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_TransformOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransformOrder { static constexpr ::std::uintptr_t rva = 0xDA49050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransformOrder"; using Fn = Fn_get_TransformOrder; };
    ::System::Int32 get_TransformOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_GET_TRANSFORMORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_GET_TRANSFORMORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPrefabPath = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPrefabPath { static constexpr ::std::uintptr_t rva = 0xDA49180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefabPath"; using Fn = Fn_GetPrefabPath; };
    ::System::String* GetPrefabPath(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_GETPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_GETPREFABPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Style = ::RPG::Client::IBattleMonsterBehaviorFlagShieldStyle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Style { static constexpr ::std::uintptr_t rva = 0xDA49560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Style"; using Fn = Fn_get_Style; };
    ::RPG::Client::IBattleMonsterBehaviorFlagShieldStyle* get_Style(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_GET_STYLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IBattleMonsterBehaviorFlagShieldStyle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_GET_STYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Style = ::System::Void (*)(void*, ::RPG::Client::IBattleMonsterBehaviorFlagShieldStyle*, const ::MethodInfo*);
    struct Hook_set_Style { static constexpr ::std::uintptr_t rva = 0xDA49570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Style"; using Fn = Fn_set_Style; };
    ::System::Void set_Style(::RPG::Client::IBattleMonsterBehaviorFlagShieldStyle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_SET_STYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IBattleMonsterBehaviorFlagShieldStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_SET_STYLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDA49580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UpdateEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_UpdateEntity { static constexpr ::std::uintptr_t rva = 0xDA497C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEntity"; using Fn = Fn_UpdateEntity; };
    ::System::Void UpdateEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_UPDATEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_UPDATEENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHasShield = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetHasShield { static constexpr ::std::uintptr_t rva = 0xDA49810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHasShield"; using Fn = Fn_GetHasShield; };
    ::System::Boolean GetHasShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_GETHASSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_GETHASSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTargetModifier = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_IsTargetModifier { static constexpr ::std::uintptr_t rva = 0xDA49870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTargetModifier"; using Fn = Fn_IsTargetModifier; };
    ::System::Boolean IsTargetModifier(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_ISTARGETMODIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_ISTARGETMODIFIER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddHandlers { static constexpr ::std::uintptr_t rva = 0xDA48DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddHandlers"; using Fn = Fn_m_AddHandlers; };
    ::System::Void m_AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveHandlers { static constexpr ::std::uintptr_t rva = 0xDA49650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveHandlers"; using Fn = Fn_m_RemoveHandlers; };
    ::System::Void m_RemoveHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_REMOVEHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_REMOVEHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDA48EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Reset { static constexpr ::std::uintptr_t rva = 0xDA49730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Reset"; using Fn = Fn_m_Reset; };
    ::System::Void m_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUIStyle = ::RPG::GameCore::SingleBlockUIStyle (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUIStyle { static constexpr ::std::uintptr_t rva = 0xDA49220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUIStyle"; using Fn = Fn_m_GetUIStyle; };
    ::RPG::GameCore::SingleBlockUIStyle m_GetUIStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_GETUISTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SingleBlockUIStyle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_GETUISTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBattleCharacterAddModifier = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleCharacterAddModifier { static constexpr ::std::uintptr_t rva = 0xDA49AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleCharacterAddModifier"; using Fn = Fn_m_OnBattleCharacterAddModifier; };
    ::System::Void m_OnBattleCharacterAddModifier(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_ONBATTLECHARACTERADDMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_ONBATTLECHARACTERADDMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleCharacterRemoveModifier = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleCharacterRemoveModifier { static constexpr ::std::uintptr_t rva = 0xDA49B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleCharacterRemoveModifier"; using Fn = Fn_m_OnBattleCharacterRemoveModifier; };
    ::System::Void m_OnBattleCharacterRemoveModifier(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_ONBATTLECHARACTERREMOVEMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERBEHAVIORFLAGSHIELDDATA_ONBATTLECHARACTERREMOVEMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleMonsterBehaviorFlagShieldData) == 0x30, "BattleMonsterBehaviorFlagShieldData size mismatch");
static_assert(offsetof(BattleMonsterBehaviorFlagShieldData, m_Style_k_u_BackingField) == 0x10, "BattleMonsterBehaviorFlagShieldData.m_Style_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleMonsterBehaviorFlagShieldData, m_ModifierInstances) == 0x18, "BattleMonsterBehaviorFlagShieldData.m_ModifierInstances offset mismatch");
static_assert(offsetof(BattleMonsterBehaviorFlagShieldData, m_Entity) == 0x20, "BattleMonsterBehaviorFlagShieldData.m_Entity offset mismatch");
static_assert(offsetof(BattleMonsterBehaviorFlagShieldData, m_AddedHandlers) == 0x28, "BattleMonsterBehaviorFlagShieldData.m_AddedHandlers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
