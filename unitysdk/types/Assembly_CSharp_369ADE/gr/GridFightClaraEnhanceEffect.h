#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE41D980)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE41DD80)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_SELECTENHANCE_OFFSET UNITYSDK_OFFSET(0xE41E730)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_REGISTERACTION_OFFSET UNITYSDK_OFFSET(0xE41E790)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GETOBTAINEDNUM_OFFSET UNITYSDK_OFFSET(0xE41E7E0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GETOBTAINEDGROUPS_OFFSET UNITYSDK_OFFSET(0xE41E870)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_ADDDEFAULTOBTAINEDGROUP_OFFSET UNITYSDK_OFFSET(0xE41ECC0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GETCURRENTOPTIONCONFIGLIST_OFFSET UNITYSDK_OFFSET(0xE41F1E0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_HASOBTAINEDCHANGED_OFFSET UNITYSDK_OFFSET(0xE41E5B0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_INITENHANCECONFIG_OFFSET UNITYSDK_OFFSET(0xE41DAE0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GET_OPTIONCONFIGLIST_OFFSET UNITYSDK_OFFSET(0xE41F360)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GET_ENHANCEIDLIST_OFFSET UNITYSDK_OFFSET(0xE41F3B0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_SET_ENHANCEIDLIST_OFFSET UNITYSDK_OFFSET(0xE41F3C0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GET_HASULTRA_OFFSET UNITYSDK_OFFSET(0xE41F3D0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GET_ACTION_OFFSET UNITYSDK_OFFSET(0xE41F5C0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_SET_ACTION_OFFSET UNITYSDK_OFFSET(0xE41F5D0)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GET_OPTIONIDLIST_OFFSET UNITYSDK_OFFSET(0xE41F310)
#define RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GETCURRENTOPTIONCONFIGLIST_B_7_0_OFFSET UNITYSDK_OFFSET(0xE41F5E0)

namespace RPG::Client {
namespace offsets {
struct GridFightClaraEnhanceEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68397u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnhanceIdList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_EnhanceConfigList = 0x38u;
    static constexpr ::std::size_t kField_m_Action_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ObtainedNumById = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE41D980u;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE41DD80u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_SelectEnhance = 0xE41E730u;
    static constexpr ::std::uintptr_t kRva_RegisterAction = 0xE41E790u;
    static constexpr ::std::uintptr_t kRva_GetObtainedNum = 0xE41E7E0u;
    static constexpr ::std::uintptr_t kRva_GetObtainedGroups = 0xE41E870u;
    static constexpr ::std::uintptr_t kRva_m_AddDefaultObtainedGroup = 0xE41ECC0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentOptionConfigList = 0xE41F1E0u;
    static constexpr ::std::uintptr_t kRva_m_HasObtainedChanged = 0xE41E5B0u;
    static constexpr ::std::uintptr_t kRva_m_InitEnhanceConfig = 0xE41DAE0u;
    static constexpr ::std::uintptr_t kRva_get_OptionConfigList = 0xE41F360u;
    static constexpr ::std::uintptr_t kRva_get_EnhanceIdList = 0xE41F3B0u;
    static constexpr ::std::uintptr_t kRva_set_EnhanceIdList = 0xE41F3C0u;
    static constexpr ::std::uintptr_t kRva_get_HasUltra = 0xE41F3D0u;
    static constexpr ::std::uintptr_t kRva_get_Action = 0xE41F5C0u;
    static constexpr ::std::uintptr_t kRva_set_Action = 0xE41F5D0u;
    static constexpr ::std::uintptr_t kRva_get_u_OptionIdList = 0xE41F310u;
    static constexpr ::std::uintptr_t kRva_u_u_GetCurrentOptionConfigList_b_u_7_0 = 0xE41F5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightClaraEnhanceEffect_TypeDefinitionIndex = 68397u;
#pragma pack(push, 1)
class GridFightClaraEnhanceEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::GridFightClaraEnhanceEffect__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::GridFightClaraEnhanceEffect__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::GridFightClaraEnhanceEffect__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::GridFightClaraEnhanceEffect__u_u_c_u_DisplayClass7_0;
    ::Il2CppList<::System::UInt32>* m_EnhanceIdList_k_u_BackingField; // 0x30
    ::Il2CppList<::RPG::Client::GridFightClaraEnhanceOptionConfig*>* m_EnhanceConfigList; // 0x38
    ::RPG::Client::GridFightClaraEnhanceAction* m_Action_k_u_BackingField; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_ObtainedNumById; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE41D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE41DD80u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_SelectEnhance = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectEnhance { static constexpr ::std::uintptr_t rva = 0xE41E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectEnhance"; using Fn = Fn_SelectEnhance; };
    ::System::Void SelectEnhance(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_SELECTENHANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_SELECTENHANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterAction = ::System::Void (*)(void*, ::RPG::Client::GridFightClaraEnhanceAction*, const ::MethodInfo*);
    struct Hook_RegisterAction { static constexpr ::std::uintptr_t rva = 0xE41E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterAction"; using Fn = Fn_RegisterAction; };
    ::System::Void RegisterAction(::RPG::Client::GridFightClaraEnhanceAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_REGISTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightClaraEnhanceAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_REGISTERACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetObtainedNum = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetObtainedNum { static constexpr ::std::uintptr_t rva = 0xE41E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObtainedNum"; using Fn = Fn_GetObtainedNum; };
    ::System::UInt32 GetObtainedNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GETOBTAINEDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GETOBTAINEDNUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetObtainedGroups = ::Il2CppList<::RPG::Client::GridFightClaraEnhanceObtainedGroup*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetObtainedGroups { static constexpr ::std::uintptr_t rva = 0xE41E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObtainedGroups"; using Fn = Fn_GetObtainedGroups; };
    ::Il2CppList<::RPG::Client::GridFightClaraEnhanceObtainedGroup*>* GetObtainedGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GETOBTAINEDGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightClaraEnhanceObtainedGroup*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GETOBTAINEDGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddDefaultObtainedGroup = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightClaraEnhanceObtainedGroup*>*, const ::MethodInfo*);
    struct Hook_m_AddDefaultObtainedGroup { static constexpr ::std::uintptr_t rva = 0xE41ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddDefaultObtainedGroup"; using Fn = Fn_m_AddDefaultObtainedGroup; };
    ::System::Void m_AddDefaultObtainedGroup(::Il2CppList<::RPG::Client::GridFightClaraEnhanceObtainedGroup*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_ADDDEFAULTOBTAINEDGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightClaraEnhanceObtainedGroup*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_ADDDEFAULTOBTAINEDGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurrentOptionConfigList = ::Il2CppList<::RPG::Client::GridFightClaraEnhanceOptionConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentOptionConfigList { static constexpr ::std::uintptr_t rva = 0xE41F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentOptionConfigList"; using Fn = Fn_m_GetCurrentOptionConfigList; };
    ::Il2CppList<::RPG::Client::GridFightClaraEnhanceOptionConfig*>* m_GetCurrentOptionConfigList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GETCURRENTOPTIONCONFIGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightClaraEnhanceOptionConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GETCURRENTOPTIONCONFIGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasObtainedChanged = ::System::Boolean (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_HasObtainedChanged { static constexpr ::std::uintptr_t rva = 0xE41E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasObtainedChanged"; using Fn = Fn_m_HasObtainedChanged; };
    ::System::Boolean m_HasObtainedChanged(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_HASOBTAINEDCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_HASOBTAINEDCHANGED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitEnhanceConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEnhanceConfig { static constexpr ::std::uintptr_t rva = 0xE41DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEnhanceConfig"; using Fn = Fn_m_InitEnhanceConfig; };
    ::System::Void m_InitEnhanceConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_INITENHANCECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_INITENHANCECONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OptionConfigList = ::Il2CppList<::RPG::Client::GridFightClaraEnhanceOptionConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionConfigList { static constexpr ::std::uintptr_t rva = 0xE41F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionConfigList"; using Fn = Fn_get_OptionConfigList; };
    ::Il2CppList<::RPG::Client::GridFightClaraEnhanceOptionConfig*>* get_OptionConfigList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GET_OPTIONCONFIGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightClaraEnhanceOptionConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GET_OPTIONCONFIGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnhanceIdList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnhanceIdList { static constexpr ::std::uintptr_t rva = 0xE41F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnhanceIdList"; using Fn = Fn_get_EnhanceIdList; };
    ::Il2CppList<::System::UInt32>* get_EnhanceIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GET_ENHANCEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GET_ENHANCEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnhanceIdList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_EnhanceIdList { static constexpr ::std::uintptr_t rva = 0xE41F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnhanceIdList"; using Fn = Fn_set_EnhanceIdList; };
    ::System::Void set_EnhanceIdList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_SET_ENHANCEIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_SET_ENHANCEIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasUltra = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasUltra { static constexpr ::std::uintptr_t rva = 0xE41F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasUltra"; using Fn = Fn_get_HasUltra; };
    ::System::Boolean get_HasUltra(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GET_HASULTRA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GET_HASULTRA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Action = ::RPG::Client::GridFightClaraEnhanceAction* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Action { static constexpr ::std::uintptr_t rva = 0xE41F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Action"; using Fn = Fn_get_Action; };
    ::RPG::Client::GridFightClaraEnhanceAction* get_Action(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GET_ACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightClaraEnhanceAction* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GET_ACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Action = ::System::Void (*)(void*, ::RPG::Client::GridFightClaraEnhanceAction*, const ::MethodInfo*);
    struct Hook_set_Action { static constexpr ::std::uintptr_t rva = 0xE41F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Action"; using Fn = Fn_set_Action; };
    ::System::Void set_Action(::RPG::Client::GridFightClaraEnhanceAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_SET_ACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightClaraEnhanceAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_SET_ACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_OptionIdList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OptionIdList { static constexpr ::std::uintptr_t rva = 0xE41F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OptionIdList"; using Fn = Fn_get_u_OptionIdList; };
    ::Il2CppList<::System::UInt32>* get_u_OptionIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GET_OPTIONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GET_OPTIONIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetCurrentOptionConfigList_b_u_7_0 = ::RPG::Client::GridFightClaraEnhanceOptionConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_GetCurrentOptionConfigList_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xE41F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetCurrentOptionConfigList>b__7_0"; using Fn = Fn_u_u_GetCurrentOptionConfigList_b_u_7_0; };
    ::RPG::Client::GridFightClaraEnhanceOptionConfig* u_u_GetCurrentOptionConfigList_b_u_7_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GETCURRENTOPTIONCONFIGLIST_B_7_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightClaraEnhanceOptionConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCLARAENHANCEEFFECT_GETCURRENTOPTIONCONFIGLIST_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightClaraEnhanceEffect) == 0x50, "GridFightClaraEnhanceEffect size mismatch");
static_assert(offsetof(GridFightClaraEnhanceEffect, m_EnhanceIdList_k_u_BackingField) == 0x30, "GridFightClaraEnhanceEffect.m_EnhanceIdList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceEffect, m_EnhanceConfigList) == 0x38, "GridFightClaraEnhanceEffect.m_EnhanceConfigList offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceEffect, m_Action_k_u_BackingField) == 0x40, "GridFightClaraEnhanceEffect.m_Action_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightClaraEnhanceEffect, m_ObtainedNumById) == 0x48, "GridFightClaraEnhanceEffect.m_ObtainedNumById offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
