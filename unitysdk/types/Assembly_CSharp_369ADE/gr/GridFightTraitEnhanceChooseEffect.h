#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE684370)
#define RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE684790)
#define RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_SELECTENHANCE_OFFSET UNITYSDK_OFFSET(0xE6847F0)
#define RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_REGISTERACTION_OFFSET UNITYSDK_OFFSET(0xE684850)
#define RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_GETCURRENTOPTIONCONFIGLIST_OFFSET UNITYSDK_OFFSET(0xE6848A0)
#define RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_INITENHANCECONFIG_OFFSET UNITYSDK_OFFSET(0xE684540)
#define RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_GET_OPTIONCONFIGLIST_OFFSET UNITYSDK_OFFSET(0xE684A20)
#define RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_GET_ISGETALL_OFFSET UNITYSDK_OFFSET(0xE684A70)
#define RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_GET_ENHANCEIDLIST_OFFSET UNITYSDK_OFFSET(0xE684AC0)
#define RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_SET_ENHANCEIDLIST_OFFSET UNITYSDK_OFFSET(0xE684AD0)
#define RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_GET_ACTION_OFFSET UNITYSDK_OFFSET(0xE684AE0)
#define RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_SET_ACTION_OFFSET UNITYSDK_OFFSET(0xE684AF0)
#define RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_GET_OPTIONIDLIST_OFFSET UNITYSDK_OFFSET(0xE6849D0)
#define RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_GETCURRENTOPTIONCONFIGLIST_B_4_0_OFFSET UNITYSDK_OFFSET(0xE684B00)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitEnhanceChooseEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68433u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Action_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_EnhanceIdList_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_EnhanceConfigList = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE684370u;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE684790u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_SelectEnhance = 0xE6847F0u;
    static constexpr ::std::uintptr_t kRva_RegisterAction = 0xE684850u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentOptionConfigList = 0xE6848A0u;
    static constexpr ::std::uintptr_t kRva_m_InitEnhanceConfig = 0xE684540u;
    static constexpr ::std::uintptr_t kRva_get_OptionConfigList = 0xE684A20u;
    static constexpr ::std::uintptr_t kRva_get_IsGetAll = 0xE684A70u;
    static constexpr ::std::uintptr_t kRva_get_EnhanceIdList = 0xE684AC0u;
    static constexpr ::std::uintptr_t kRva_set_EnhanceIdList = 0xE684AD0u;
    static constexpr ::std::uintptr_t kRva_get_Action = 0xE684AE0u;
    static constexpr ::std::uintptr_t kRva_set_Action = 0xE684AF0u;
    static constexpr ::std::uintptr_t kRva_get_u_OptionIdList = 0xE6849D0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetCurrentOptionConfigList_b_u_4_0 = 0xE684B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitEnhanceChooseEffect_TypeDefinitionIndex = 68433u;
#pragma pack(push, 1)
class GridFightTraitEnhanceChooseEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::GridFightTraitEnhanceChooseEffect__u_u_c_u_DisplayClass4_0;
    ::RPG::Client::GridFightTraitEnhanceChooseAction* m_Action_k_u_BackingField; // 0x30
    ::Il2CppList<::System::UInt32>* m_EnhanceIdList_k_u_BackingField; // 0x38
    ::Il2CppList<::RPG::Client::GridFightTraitEffectEnhanceSelectConfig*>* m_EnhanceConfigList; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE684370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE684790u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_SelectEnhance = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectEnhance { static constexpr ::std::uintptr_t rva = 0xE6847F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectEnhance"; using Fn = Fn_SelectEnhance; };
    ::System::Void SelectEnhance(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_SELECTENHANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_SELECTENHANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterAction = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitEnhanceChooseAction*, const ::MethodInfo*);
    struct Hook_RegisterAction { static constexpr ::std::uintptr_t rva = 0xE684850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterAction"; using Fn = Fn_RegisterAction; };
    ::System::Void RegisterAction(::RPG::Client::GridFightTraitEnhanceChooseAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_REGISTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitEnhanceChooseAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_REGISTERACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurrentOptionConfigList = ::Il2CppList<::RPG::Client::GridFightTraitEffectEnhanceSelectConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentOptionConfigList { static constexpr ::std::uintptr_t rva = 0xE6848A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentOptionConfigList"; using Fn = Fn_m_GetCurrentOptionConfigList; };
    ::Il2CppList<::RPG::Client::GridFightTraitEffectEnhanceSelectConfig*>* m_GetCurrentOptionConfigList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_GETCURRENTOPTIONCONFIGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitEffectEnhanceSelectConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_GETCURRENTOPTIONCONFIGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitEnhanceConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEnhanceConfig { static constexpr ::std::uintptr_t rva = 0xE684540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEnhanceConfig"; using Fn = Fn_m_InitEnhanceConfig; };
    ::System::Void m_InitEnhanceConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_INITENHANCECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_INITENHANCECONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OptionConfigList = ::Il2CppList<::RPG::Client::GridFightTraitEffectEnhanceSelectConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionConfigList { static constexpr ::std::uintptr_t rva = 0xE684A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionConfigList"; using Fn = Fn_get_OptionConfigList; };
    ::Il2CppList<::RPG::Client::GridFightTraitEffectEnhanceSelectConfig*>* get_OptionConfigList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_GET_OPTIONCONFIGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitEffectEnhanceSelectConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_GET_OPTIONCONFIGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGetAll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGetAll { static constexpr ::std::uintptr_t rva = 0xE684A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGetAll"; using Fn = Fn_get_IsGetAll; };
    ::System::Boolean get_IsGetAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_GET_ISGETALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_GET_ISGETALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnhanceIdList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnhanceIdList { static constexpr ::std::uintptr_t rva = 0xE684AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnhanceIdList"; using Fn = Fn_get_EnhanceIdList; };
    ::Il2CppList<::System::UInt32>* get_EnhanceIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_GET_ENHANCEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_GET_ENHANCEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnhanceIdList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_EnhanceIdList { static constexpr ::std::uintptr_t rva = 0xE684AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnhanceIdList"; using Fn = Fn_set_EnhanceIdList; };
    ::System::Void set_EnhanceIdList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_SET_ENHANCEIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_SET_ENHANCEIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Action = ::RPG::Client::GridFightTraitEnhanceChooseAction* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Action { static constexpr ::std::uintptr_t rva = 0xE684AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Action"; using Fn = Fn_get_Action; };
    ::RPG::Client::GridFightTraitEnhanceChooseAction* get_Action(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_GET_ACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitEnhanceChooseAction* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_GET_ACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Action = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitEnhanceChooseAction*, const ::MethodInfo*);
    struct Hook_set_Action { static constexpr ::std::uintptr_t rva = 0xE684AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Action"; using Fn = Fn_set_Action; };
    ::System::Void set_Action(::RPG::Client::GridFightTraitEnhanceChooseAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_SET_ACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitEnhanceChooseAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_SET_ACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_OptionIdList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OptionIdList { static constexpr ::std::uintptr_t rva = 0xE6849D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OptionIdList"; using Fn = Fn_get_u_OptionIdList; };
    ::Il2CppList<::System::UInt32>* get_u_OptionIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_GET_OPTIONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_GET_OPTIONIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetCurrentOptionConfigList_b_u_4_0 = ::RPG::Client::GridFightTraitEffectEnhanceSelectConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_GetCurrentOptionConfigList_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xE684B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetCurrentOptionConfigList>b__4_0"; using Fn = Fn_u_u_GetCurrentOptionConfigList_b_u_4_0; };
    ::RPG::Client::GridFightTraitEffectEnhanceSelectConfig* u_u_GetCurrentOptionConfigList_b_u_4_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_GETCURRENTOPTIONCONFIGLIST_B_4_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitEffectEnhanceSelectConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITENHANCECHOOSEEFFECT_GETCURRENTOPTIONCONFIGLIST_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitEnhanceChooseEffect) == 0x48, "GridFightTraitEnhanceChooseEffect size mismatch");
static_assert(offsetof(GridFightTraitEnhanceChooseEffect, m_Action_k_u_BackingField) == 0x30, "GridFightTraitEnhanceChooseEffect.m_Action_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitEnhanceChooseEffect, m_EnhanceIdList_k_u_BackingField) == 0x38, "GridFightTraitEnhanceChooseEffect.m_EnhanceIdList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitEnhanceChooseEffect, m_EnhanceConfigList) == 0x40, "GridFightTraitEnhanceChooseEffect.m_EnhanceConfigList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
