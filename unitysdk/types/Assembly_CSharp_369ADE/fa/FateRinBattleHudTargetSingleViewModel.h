#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE2341D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE2342A0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_ONBATTLEHUDTARGETCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE234300)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_UILERPFOLLOWCAMERA_OFFSET UNITYSDK_OFFSET(0xE2344C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ID_OFFSET UNITYSDK_OFFSET(0xE2346D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xE234720)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_SET_ENTITY_OFFSET UNITYSDK_OFFSET(0xE234730)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_TEAMTYPE_OFFSET UNITYSDK_OFFSET(0xE234740)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_SET_TEAMTYPE_OFFSET UNITYSDK_OFFSET(0xE234750)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xE234760)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ANIMFADEINNAME_OFFSET UNITYSDK_OFFSET(0xE234890)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ANIMLOOPNAME_OFFSET UNITYSDK_OFFSET(0xE2349D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_TRANSNAME_OFFSET UNITYSDK_OFFSET(0xE234B10)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_MAINTARGETSCALE_OFFSET UNITYSDK_OFFSET(0xE234DD0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_SUBTARGETSCALE_OFFSET UNITYSDK_OFFSET(0xE234E30)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ATTACHPOINTMAP_OFFSET UNITYSDK_OFFSET(0xE234E90)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_FOLLOWPOINT_OFFSET UNITYSDK_OFFSET(0xE234F50)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ISSHOWTARGET_OFFSET UNITYSDK_OFFSET(0xE234FC0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ISMAINTARGET_OFFSET UNITYSDK_OFFSET(0xE235020)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_SET_ISMAINTARGET_OFFSET UNITYSDK_OFFSET(0xE235030)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ISSUBTARGET_OFFSET UNITYSDK_OFFSET(0xE235040)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_SET_ISSUBTARGET_OFFSET UNITYSDK_OFFSET(0xE235050)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ISMERGEDTARGET_OFFSET UNITYSDK_OFFSET(0xE235060)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_SET_ISMERGEDTARGET_OFFSET UNITYSDK_OFFSET(0xE235070)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_ONBATTLEHUDTARGETCHANGEMESSAGE_B_2_0_OFFSET UNITYSDK_OFFSET(0xE235080)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_ONBATTLEHUDTARGETCHANGEMESSAGE_B_2_1_OFFSET UNITYSDK_OFFSET(0xE2350F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_ONBATTLEHUDTARGETCHANGEMESSAGE_B_2_2_OFFSET UNITYSDK_OFFSET(0xE235160)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudTargetSingleViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85642u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Messenger = 0x28u;
    static constexpr ::std::size_t kField_m_Config = 0x30u;
    static constexpr ::std::size_t kField_m_CROSSHAIR_ATTACH_POINT = 0x38u;
    static constexpr ::std::size_t kField_m_MainTargetScale = 0x40u;
    static constexpr ::std::size_t kField_m_CrosshairMovementDamp = 0x4Cu;
    static constexpr ::std::size_t kField_m_TeamType_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IsMergedTarget_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_IsSubTarget_k_u_BackingField = 0x55u;
    static constexpr ::std::size_t kField_m_IsMainTarget_k_u_BackingField = 0x56u;
    static constexpr ::std::size_t kField_m_CrosshairMovementLerpRatio = 0x58u;
    static constexpr ::std::size_t kField_m_SubTargetScale = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2341D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE2342A0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_OnBattleHudTargetChangeMessage = 0xE234300u;
    static constexpr ::std::uintptr_t kRva_UILerpFollowCamera = 0xE2344C0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE2346D0u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0xE234720u;
    static constexpr ::std::uintptr_t kRva_set_Entity = 0xE234730u;
    static constexpr ::std::uintptr_t kRva_get_TeamType = 0xE234740u;
    static constexpr ::std::uintptr_t kRva_set_TeamType = 0xE234750u;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xE234760u;
    static constexpr ::std::uintptr_t kRva_get_AnimFadeInName = 0xE234890u;
    static constexpr ::std::uintptr_t kRva_get_AnimLoopName = 0xE2349D0u;
    static constexpr ::std::uintptr_t kRva_get_TransName = 0xE234B10u;
    static constexpr ::std::uintptr_t kRva_get_MainTargetScale = 0xE234DD0u;
    static constexpr ::std::uintptr_t kRva_get_SubTargetScale = 0xE234E30u;
    static constexpr ::std::uintptr_t kRva_get_AttachPointMap = 0xE234E90u;
    static constexpr ::std::uintptr_t kRva_get_FollowPoint = 0xE234F50u;
    static constexpr ::std::uintptr_t kRva_get_IsShowTarget = 0xE234FC0u;
    static constexpr ::std::uintptr_t kRva_get_IsMainTarget = 0xE235020u;
    static constexpr ::std::uintptr_t kRva_set_IsMainTarget = 0xE235030u;
    static constexpr ::std::uintptr_t kRva_get_IsSubTarget = 0xE235040u;
    static constexpr ::std::uintptr_t kRva_set_IsSubTarget = 0xE235050u;
    static constexpr ::std::uintptr_t kRva_get_IsMergedTarget = 0xE235060u;
    static constexpr ::std::uintptr_t kRva_set_IsMergedTarget = 0xE235070u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBattleHudTargetChangeMessage_b_u_2_0 = 0xE235080u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBattleHudTargetChangeMessage_b_u_2_1 = 0xE2350F0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBattleHudTargetChangeMessage_b_u_2_2 = 0xE235160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudTargetSingleViewModel_TypeDefinitionIndex = 85642u;
#pragma pack(push, 1)
class FateRinBattleHudTargetSingleViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::RPG::GameCore::GameEntity* m_Entity_k_u_BackingField; // 0x20
    ::OBJANKHLNGO* m_Messenger; // 0x28
    ::KAPEMBCNNIG* m_Config; // 0x30
    ::System::String* m_CROSSHAIR_ATTACH_POINT; // 0x38
    ::UnityEngine::Vector3 m_MainTargetScale; // 0x40
    ::System::Single m_CrosshairMovementDamp; // 0x4C
    ::RPG::GameCore::TeamType m_TeamType_k_u_BackingField; // 0x50
    ::System::Boolean m_IsMergedTarget_k_u_BackingField; // 0x54
    ::System::Boolean m_IsSubTarget_k_u_BackingField; // 0x55
    ::System::Boolean m_IsMainTarget_k_u_BackingField; // 0x56
    ::std::uint8_t _pad_0x57[0x1];
    ::System::Single m_CrosshairMovementLerpRatio; // 0x58
    ::UnityEngine::Vector3 m_SubTargetScale; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::OBJANKHLNGO*, ::KAPEMBCNNIG*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2341D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::OBJANKHLNGO* a2, ::KAPEMBCNNIG* a3, ::RPG::GameCore::TeamType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::OBJANKHLNGO*, ::KAPEMBCNNIG*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE2342A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnBattleHudTargetChangeMessage = ::System::Void (*)(void*, ::MMGMLCPBCOI*, const ::MethodInfo*);
    struct Hook_m_OnBattleHudTargetChangeMessage { static constexpr ::std::uintptr_t rva = 0xE234300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleHudTargetChangeMessage"; using Fn = Fn_m_OnBattleHudTargetChangeMessage; };
    ::System::Void m_OnBattleHudTargetChangeMessage(::MMGMLCPBCOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_ONBATTLEHUDTARGETCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMGMLCPBCOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_ONBATTLEHUDTARGETCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UILerpFollowCamera = ::System::Void (*)(void*, ::RPG::Client::UIFollow3DTarget**, const ::MethodInfo*);
    struct Hook_UILerpFollowCamera { static constexpr ::std::uintptr_t rva = 0xE2344C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UILerpFollowCamera"; using Fn = Fn_UILerpFollowCamera; };
    ::System::Void UILerpFollowCamera(::RPG::Client::UIFollow3DTarget** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_UILERPFOLLOWCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIFollow3DTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_UILERPFOLLOWCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE2346D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0xE234720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Entity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_Entity { static constexpr ::std::uintptr_t rva = 0xE234730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Entity"; using Fn = Fn_set_Entity; };
    ::System::Void set_Entity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_SET_ENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_SET_ENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamType = ::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamType { static constexpr ::std::uintptr_t rva = 0xE234740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamType"; using Fn = Fn_get_TeamType; };
    ::RPG::GameCore::TeamType get_TeamType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_TEAMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_TEAMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamType = ::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_set_TeamType { static constexpr ::std::uintptr_t rva = 0xE234750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamType"; using Fn = Fn_set_TeamType; };
    ::System::Void set_TeamType(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_SET_TEAMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_SET_TEAMTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xE234760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimFadeInName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimFadeInName { static constexpr ::std::uintptr_t rva = 0xE234890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimFadeInName"; using Fn = Fn_get_AnimFadeInName; };
    ::System::String* get_AnimFadeInName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ANIMFADEINNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ANIMFADEINNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimLoopName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimLoopName { static constexpr ::std::uintptr_t rva = 0xE2349D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimLoopName"; using Fn = Fn_get_AnimLoopName; };
    ::System::String* get_AnimLoopName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ANIMLOOPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ANIMLOOPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TransName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransName { static constexpr ::std::uintptr_t rva = 0xE234B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransName"; using Fn = Fn_get_TransName; };
    ::System::String* get_TransName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_TRANSNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_TRANSNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainTargetScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainTargetScale { static constexpr ::std::uintptr_t rva = 0xE234DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainTargetScale"; using Fn = Fn_get_MainTargetScale; };
    ::UnityEngine::Vector3 get_MainTargetScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_MAINTARGETSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_MAINTARGETSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubTargetScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubTargetScale { static constexpr ::std::uintptr_t rva = 0xE234E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubTargetScale"; using Fn = Fn_get_SubTargetScale; };
    ::UnityEngine::Vector3 get_SubTargetScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_SUBTARGETSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_SUBTARGETSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttachPointMap = ::RPG::Client::AttachPointMapping* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachPointMap { static constexpr ::std::uintptr_t rva = 0xE234E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttachPointMap"; using Fn = Fn_get_AttachPointMap; };
    ::RPG::Client::AttachPointMapping* get_AttachPointMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ATTACHPOINTMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AttachPointMapping* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ATTACHPOINTMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FollowPoint = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FollowPoint { static constexpr ::std::uintptr_t rva = 0xE234F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FollowPoint"; using Fn = Fn_get_FollowPoint; };
    ::UnityEngine::Transform* get_FollowPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_FOLLOWPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_FOLLOWPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowTarget { static constexpr ::std::uintptr_t rva = 0xE234FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowTarget"; using Fn = Fn_get_IsShowTarget; };
    ::System::Boolean get_IsShowTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ISSHOWTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ISSHOWTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMainTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMainTarget { static constexpr ::std::uintptr_t rva = 0xE235020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMainTarget"; using Fn = Fn_get_IsMainTarget; };
    ::System::Boolean get_IsMainTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ISMAINTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ISMAINTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMainTarget = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMainTarget { static constexpr ::std::uintptr_t rva = 0xE235030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMainTarget"; using Fn = Fn_set_IsMainTarget; };
    ::System::Void set_IsMainTarget(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_SET_ISMAINTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_SET_ISMAINTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSubTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSubTarget { static constexpr ::std::uintptr_t rva = 0xE235040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSubTarget"; using Fn = Fn_get_IsSubTarget; };
    ::System::Boolean get_IsSubTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ISSUBTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ISSUBTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSubTarget = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSubTarget { static constexpr ::std::uintptr_t rva = 0xE235050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSubTarget"; using Fn = Fn_set_IsSubTarget; };
    ::System::Void set_IsSubTarget(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_SET_ISSUBTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_SET_ISSUBTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMergedTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMergedTarget { static constexpr ::std::uintptr_t rva = 0xE235060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMergedTarget"; using Fn = Fn_get_IsMergedTarget; };
    ::System::Boolean get_IsMergedTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ISMERGEDTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_GET_ISMERGEDTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMergedTarget = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMergedTarget { static constexpr ::std::uintptr_t rva = 0xE235070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMergedTarget"; using Fn = Fn_set_IsMergedTarget; };
    ::System::Void set_IsMergedTarget(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_SET_ISMERGEDTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_SET_ISMERGEDTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnBattleHudTargetChangeMessage_b_u_2_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_OnBattleHudTargetChangeMessage_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xE235080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBattleHudTargetChangeMessage>b__2_0"; using Fn = Fn_u_u_OnBattleHudTargetChangeMessage_b_u_2_0; };
    ::System::Boolean u_u_OnBattleHudTargetChangeMessage_b_u_2_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_ONBATTLEHUDTARGETCHANGEMESSAGE_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_ONBATTLEHUDTARGETCHANGEMESSAGE_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnBattleHudTargetChangeMessage_b_u_2_1 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_OnBattleHudTargetChangeMessage_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0xE2350F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBattleHudTargetChangeMessage>b__2_1"; using Fn = Fn_u_u_OnBattleHudTargetChangeMessage_b_u_2_1; };
    ::System::Boolean u_u_OnBattleHudTargetChangeMessage_b_u_2_1(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_ONBATTLEHUDTARGETCHANGEMESSAGE_B_2_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_ONBATTLEHUDTARGETCHANGEMESSAGE_B_2_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnBattleHudTargetChangeMessage_b_u_2_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_OnBattleHudTargetChangeMessage_b_u_2_2 { static constexpr ::std::uintptr_t rva = 0xE235160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBattleHudTargetChangeMessage>b__2_2"; using Fn = Fn_u_u_OnBattleHudTargetChangeMessage_b_u_2_2; };
    ::System::Boolean u_u_OnBattleHudTargetChangeMessage_b_u_2_2(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_ONBATTLEHUDTARGETCHANGEMESSAGE_B_2_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTARGETSINGLEVIEWMODEL_ONBATTLEHUDTARGETCHANGEMESSAGE_B_2_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudTargetSingleViewModel) == 0x68, "FateRinBattleHudTargetSingleViewModel size mismatch");
static_assert(offsetof(FateRinBattleHudTargetSingleViewModel, m_Entity_k_u_BackingField) == 0x20, "FateRinBattleHudTargetSingleViewModel.m_Entity_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudTargetSingleViewModel, m_Messenger) == 0x28, "FateRinBattleHudTargetSingleViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleHudTargetSingleViewModel, m_Config) == 0x30, "FateRinBattleHudTargetSingleViewModel.m_Config offset mismatch");
static_assert(offsetof(FateRinBattleHudTargetSingleViewModel, m_CROSSHAIR_ATTACH_POINT) == 0x38, "FateRinBattleHudTargetSingleViewModel.m_CROSSHAIR_ATTACH_POINT offset mismatch");
static_assert(offsetof(FateRinBattleHudTargetSingleViewModel, m_MainTargetScale) == 0x40, "FateRinBattleHudTargetSingleViewModel.m_MainTargetScale offset mismatch");
static_assert(offsetof(FateRinBattleHudTargetSingleViewModel, m_CrosshairMovementDamp) == 0x4C, "FateRinBattleHudTargetSingleViewModel.m_CrosshairMovementDamp offset mismatch");
static_assert(offsetof(FateRinBattleHudTargetSingleViewModel, m_TeamType_k_u_BackingField) == 0x50, "FateRinBattleHudTargetSingleViewModel.m_TeamType_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudTargetSingleViewModel, m_IsMergedTarget_k_u_BackingField) == 0x54, "FateRinBattleHudTargetSingleViewModel.m_IsMergedTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudTargetSingleViewModel, m_IsSubTarget_k_u_BackingField) == 0x55, "FateRinBattleHudTargetSingleViewModel.m_IsSubTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudTargetSingleViewModel, m_IsMainTarget_k_u_BackingField) == 0x56, "FateRinBattleHudTargetSingleViewModel.m_IsMainTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudTargetSingleViewModel, m_CrosshairMovementLerpRatio) == 0x58, "FateRinBattleHudTargetSingleViewModel.m_CrosshairMovementLerpRatio offset mismatch");
static_assert(offsetof(FateRinBattleHudTargetSingleViewModel, m_SubTargetScale) == 0x5C, "FateRinBattleHudTargetSingleViewModel.m_SubTargetScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
