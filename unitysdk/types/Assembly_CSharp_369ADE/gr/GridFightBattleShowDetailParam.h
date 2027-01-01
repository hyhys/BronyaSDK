#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightBattleShowDetailType.h"

#define RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE403460)
#define RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_DETAILTYPE_OFFSET UNITYSDK_OFFSET(0xE403290)
#define RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_DETAILTYPE_OFFSET UNITYSDK_OFFSET(0xE4032A0)
#define RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_UINTPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE4032B0)
#define RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_UINTPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE4032C0)
#define RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_ANCHOR_OFFSET UNITYSDK_OFFSET(0xE4032D0)
#define RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_ANCHOR_OFFSET UNITYSDK_OFFSET(0xE4032E0)
#define RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_ROLE_OFFSET UNITYSDK_OFFSET(0xE4032F0)
#define RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_ROLE_OFFSET UNITYSDK_OFFSET(0xE403300)
#define RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_EQUIPITEMDATA_OFFSET UNITYSDK_OFFSET(0xE403310)
#define RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_EQUIPITEMDATA_OFFSET UNITYSDK_OFFSET(0xE403320)
#define RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_TRAITEFFECT_OFFSET UNITYSDK_OFFSET(0xE403330)
#define RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_TRAITEFFECT_OFFSET UNITYSDK_OFFSET(0xE403340)
#define RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_ISTORIGHT_OFFSET UNITYSDK_OFFSET(0xE403350)
#define RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_ISTORIGHT_OFFSET UNITYSDK_OFFSET(0xE403360)
#define RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_ISBACKENDROLE_OFFSET UNITYSDK_OFFSET(0xE403370)
#define RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_ISBACKENDROLE_OFFSET UNITYSDK_OFFSET(0xE403380)
#define RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_CLOSECALLBACK_OFFSET UNITYSDK_OFFSET(0xE403390)
#define RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_CLOSECALLBACK_OFFSET UNITYSDK_OFFSET(0xE4033A0)
#define RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_HASCLOSECALLBACK_OFFSET UNITYSDK_OFFSET(0xE4033B0)
#define RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_INVOKECLOSECALLBACK_OFFSET UNITYSDK_OFFSET(0xE403400)

namespace RPG::Client {
namespace offsets {
struct GridFightBattleShowDetailParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75554u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Role_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Anchor_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UintParamList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EquipItemData_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CloseCallback_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TraitEffect_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_DetailType_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsToRight_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_IsBackEndRole_k_u_BackingField = 0x45u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE403460u;
    static constexpr ::std::uintptr_t kRva_get_DetailType = 0xE403290u;
    static constexpr ::std::uintptr_t kRva_set_DetailType = 0xE4032A0u;
    static constexpr ::std::uintptr_t kRva_get_UintParamList = 0xE4032B0u;
    static constexpr ::std::uintptr_t kRva_set_UintParamList = 0xE4032C0u;
    static constexpr ::std::uintptr_t kRva_get_Anchor = 0xE4032D0u;
    static constexpr ::std::uintptr_t kRva_set_Anchor = 0xE4032E0u;
    static constexpr ::std::uintptr_t kRva_get_Role = 0xE4032F0u;
    static constexpr ::std::uintptr_t kRva_set_Role = 0xE403300u;
    static constexpr ::std::uintptr_t kRva_get_EquipItemData = 0xE403310u;
    static constexpr ::std::uintptr_t kRva_set_EquipItemData = 0xE403320u;
    static constexpr ::std::uintptr_t kRva_get_TraitEffect = 0xE403330u;
    static constexpr ::std::uintptr_t kRva_set_TraitEffect = 0xE403340u;
    static constexpr ::std::uintptr_t kRva_get_IsToRight = 0xE403350u;
    static constexpr ::std::uintptr_t kRva_set_IsToRight = 0xE403360u;
    static constexpr ::std::uintptr_t kRva_get_IsBackEndRole = 0xE403370u;
    static constexpr ::std::uintptr_t kRva_set_IsBackEndRole = 0xE403380u;
    static constexpr ::std::uintptr_t kRva_get_CloseCallback = 0xE403390u;
    static constexpr ::std::uintptr_t kRva_set_CloseCallback = 0xE4033A0u;
    static constexpr ::std::uintptr_t kRva_get_HasCloseCallback = 0xE4033B0u;
    static constexpr ::std::uintptr_t kRva_InvokeCloseCallback = 0xE403400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBattleShowDetailParam_TypeDefinitionIndex = 75554u;
#pragma pack(push, 1)
class GridFightBattleShowDetailParam : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* m_Role_k_u_BackingField; // 0x10
    ::UnityEngine::Transform* m_Anchor_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_UintParamList_k_u_BackingField; // 0x20
    ::RPG::Client::GridFightEquipItemData* m_EquipItemData_k_u_BackingField; // 0x28
    ::System::Action* m_CloseCallback_k_u_BackingField; // 0x30
    ::RPG::Client::GridFightTraitEffectBase* m_TraitEffect_k_u_BackingField; // 0x38
    ::RPG::Client::GridFightBattleShowDetailType m_DetailType_k_u_BackingField; // 0x40
    ::System::Boolean m_IsToRight_k_u_BackingField; // 0x44
    ::System::Boolean m_IsBackEndRole_k_u_BackingField; // 0x45
    ::std::uint8_t _tail_pad_0x46[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE403460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DetailType = ::RPG::Client::GridFightBattleShowDetailType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DetailType { static constexpr ::std::uintptr_t rva = 0xE403290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DetailType"; using Fn = Fn_get_DetailType; };
    ::RPG::Client::GridFightBattleShowDetailType get_DetailType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_DETAILTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBattleShowDetailType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_DETAILTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DetailType = ::System::Void (*)(void*, ::RPG::Client::GridFightBattleShowDetailType, const ::MethodInfo*);
    struct Hook_set_DetailType { static constexpr ::std::uintptr_t rva = 0xE4032A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DetailType"; using Fn = Fn_set_DetailType; };
    ::System::Void set_DetailType(::RPG::Client::GridFightBattleShowDetailType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_DETAILTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBattleShowDetailType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_DETAILTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UintParamList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UintParamList { static constexpr ::std::uintptr_t rva = 0xE4032B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UintParamList"; using Fn = Fn_get_UintParamList; };
    ::Il2CppList<::System::UInt32>* get_UintParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_UINTPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_UINTPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UintParamList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_UintParamList { static constexpr ::std::uintptr_t rva = 0xE4032C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UintParamList"; using Fn = Fn_set_UintParamList; };
    ::System::Void set_UintParamList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_UINTPARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_UINTPARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Anchor = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Anchor { static constexpr ::std::uintptr_t rva = 0xE4032D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Anchor"; using Fn = Fn_get_Anchor; };
    ::UnityEngine::Transform* get_Anchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_ANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_ANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Anchor = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_Anchor { static constexpr ::std::uintptr_t rva = 0xE4032E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Anchor"; using Fn = Fn_set_Anchor; };
    ::System::Void set_Anchor(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_ANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_ANCHOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Role = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Role { static constexpr ::std::uintptr_t rva = 0xE4032F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Role"; using Fn = Fn_get_Role; };
    ::RPG::Client::GridFightRole* get_Role(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_ROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_ROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Role = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_set_Role { static constexpr ::std::uintptr_t rva = 0xE403300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Role"; using Fn = Fn_set_Role; };
    ::System::Void set_Role(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_ROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_ROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipItemData = ::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipItemData { static constexpr ::std::uintptr_t rva = 0xE403310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipItemData"; using Fn = Fn_get_EquipItemData; };
    ::RPG::Client::GridFightEquipItemData* get_EquipItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_EQUIPITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_EQUIPITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipItemData = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_set_EquipItemData { static constexpr ::std::uintptr_t rva = 0xE403320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipItemData"; using Fn = Fn_set_EquipItemData; };
    ::System::Void set_EquipItemData(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_EQUIPITEMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_EQUIPITEMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitEffect = ::RPG::Client::GridFightTraitEffectBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitEffect { static constexpr ::std::uintptr_t rva = 0xE403330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitEffect"; using Fn = Fn_get_TraitEffect; };
    ::RPG::Client::GridFightTraitEffectBase* get_TraitEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_TRAITEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitEffectBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_TRAITEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitEffect = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitEffectBase*, const ::MethodInfo*);
    struct Hook_set_TraitEffect { static constexpr ::std::uintptr_t rva = 0xE403340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitEffect"; using Fn = Fn_set_TraitEffect; };
    ::System::Void set_TraitEffect(::RPG::Client::GridFightTraitEffectBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_TRAITEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitEffectBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_TRAITEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsToRight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsToRight { static constexpr ::std::uintptr_t rva = 0xE403350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsToRight"; using Fn = Fn_get_IsToRight; };
    ::System::Boolean get_IsToRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_ISTORIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_ISTORIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsToRight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsToRight { static constexpr ::std::uintptr_t rva = 0xE403360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsToRight"; using Fn = Fn_set_IsToRight; };
    ::System::Void set_IsToRight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_ISTORIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_ISTORIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBackEndRole = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBackEndRole { static constexpr ::std::uintptr_t rva = 0xE403370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBackEndRole"; using Fn = Fn_get_IsBackEndRole; };
    ::System::Boolean get_IsBackEndRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_ISBACKENDROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_ISBACKENDROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBackEndRole = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBackEndRole { static constexpr ::std::uintptr_t rva = 0xE403380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBackEndRole"; using Fn = Fn_set_IsBackEndRole; };
    ::System::Void set_IsBackEndRole(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_ISBACKENDROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_ISBACKENDROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CloseCallback = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CloseCallback { static constexpr ::std::uintptr_t rva = 0xE403390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CloseCallback"; using Fn = Fn_get_CloseCallback; };
    ::System::Action* get_CloseCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_CLOSECALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_CLOSECALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CloseCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_CloseCallback { static constexpr ::std::uintptr_t rva = 0xE4033A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CloseCallback"; using Fn = Fn_set_CloseCallback; };
    ::System::Void set_CloseCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_CLOSECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_SET_CLOSECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasCloseCallback = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasCloseCallback { static constexpr ::std::uintptr_t rva = 0xE4033B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasCloseCallback"; using Fn = Fn_get_HasCloseCallback; };
    ::System::Boolean get_HasCloseCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_HASCLOSECALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_GET_HASCLOSECALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InvokeCloseCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvokeCloseCallback { static constexpr ::std::uintptr_t rva = 0xE403400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeCloseCallback"; using Fn = Fn_InvokeCloseCallback; };
    ::System::Void InvokeCloseCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_INVOKECLOSECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESHOWDETAILPARAM_INVOKECLOSECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBattleShowDetailParam) == 0x48, "GridFightBattleShowDetailParam size mismatch");
static_assert(offsetof(GridFightBattleShowDetailParam, m_Role_k_u_BackingField) == 0x10, "GridFightBattleShowDetailParam.m_Role_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBattleShowDetailParam, m_Anchor_k_u_BackingField) == 0x18, "GridFightBattleShowDetailParam.m_Anchor_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBattleShowDetailParam, m_UintParamList_k_u_BackingField) == 0x20, "GridFightBattleShowDetailParam.m_UintParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBattleShowDetailParam, m_EquipItemData_k_u_BackingField) == 0x28, "GridFightBattleShowDetailParam.m_EquipItemData_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBattleShowDetailParam, m_CloseCallback_k_u_BackingField) == 0x30, "GridFightBattleShowDetailParam.m_CloseCallback_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBattleShowDetailParam, m_TraitEffect_k_u_BackingField) == 0x38, "GridFightBattleShowDetailParam.m_TraitEffect_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBattleShowDetailParam, m_DetailType_k_u_BackingField) == 0x40, "GridFightBattleShowDetailParam.m_DetailType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBattleShowDetailParam, m_IsToRight_k_u_BackingField) == 0x44, "GridFightBattleShowDetailParam.m_IsToRight_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBattleShowDetailParam, m_IsBackEndRole_k_u_BackingField) == 0x45, "GridFightBattleShowDetailParam.m_IsBackEndRole_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
