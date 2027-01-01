#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDED44C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xDED44D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SYNCPOSITION_OFFSET UNITYSDK_OFFSET(0xDED4540)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETDICEPOSITION_OFFSET UNITYSDK_OFFSET(0xDED47D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETDICEPOSITIONBYUI_OFFSET UNITYSDK_OFFSET(0xDED4AB0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETDICEVISIBLE_OFFSET UNITYSDK_OFFSET(0xDED4D20)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GETDICEPOINT_OFFSET UNITYSDK_OFFSET(0xDED4D80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GETCONTENTID_OFFSET UNITYSDK_OFFSET(0xDED4E50)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GETDICETYPE_OFFSET UNITYSDK_OFFSET(0xDED4EB0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GETUPDICEFACE_OFFSET UNITYSDK_OFFSET(0xDED4F00)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETHIGHLIGHTSTATE_OFFSET UNITYSDK_OFFSET(0xDED4F60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GETDICEUPFACECONTENTDATA_OFFSET UNITYSDK_OFFSET(0xDED5010)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETONCLICK_OFFSET UNITYSDK_OFFSET(0xDED5070)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_TRIGGERCLICK_OFFSET UNITYSDK_OFFSET(0xDED50C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETDISABLESTATE_OFFSET UNITYSDK_OFFSET(0xDED51D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GETCLONEDICE_OFFSET UNITYSDK_OFFSET(0xDED5240)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_DESTROYCLONEDICE_OFFSET UNITYSDK_OFFSET(0xDED5950)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETDISPLAYROTATION_OFFSET UNITYSDK_OFFSET(0xDED4900)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETUPCLONEDICEVIEW_OFFSET UNITYSDK_OFFSET(0xDED5360)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_DICEID_OFFSET UNITYSDK_OFFSET(0xDED5A20)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0xDED5A70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xDED2860)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0xDED59C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xDED5AC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_READYFORSELECT_OFFSET UNITYSDK_OFFSET(0xDED5B20)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_REMAINUSECOUNT_OFFSET UNITYSDK_OFFSET(0xDED5B80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SET_REMAINUSECOUNT_OFFSET UNITYSDK_OFFSET(0xDED5B90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xDED5BA0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_CLICKABLE_OFFSET UNITYSDK_OFFSET(0xDED5170)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xDED5C60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_DICEPOS_OFFSET UNITYSDK_OFFSET(0xDED5CC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SET_DICEPOS_OFFSET UNITYSDK_OFFSET(0xDED5DD0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_DICEROT_OFFSET UNITYSDK_OFFSET(0xDED5EA0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SET_DICEROT_OFFSET UNITYSDK_OFFSET(0xDED5F80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_DICELOCALSCALE_OFFSET UNITYSDK_OFFSET(0xDED6040)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SET_DICELOCALSCALE_OFFSET UNITYSDK_OFFSET(0xDED6150)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_MARKEDUID_OFFSET UNITYSDK_OFFSET(0xDED6220)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SET_MARKEDUID_OFFSET UNITYSDK_OFFSET(0xDED6230)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatBattleDiceDisplayInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79610u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerDice = 0x10u;
    static constexpr ::std::size_t kField_m_OnClick = 0x18u;
    static constexpr ::std::size_t kField_m_MarkedUID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RemainUseCount_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_YOffset = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDED44C0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDED44D0u;
    static constexpr ::std::uintptr_t kRva_SyncPosition = 0xDED4540u;
    static constexpr ::std::uintptr_t kRva_SetDicePosition = 0xDED47D0u;
    static constexpr ::std::uintptr_t kRva_SetDicePositionByUI = 0xDED4AB0u;
    static constexpr ::std::uintptr_t kRva_SetDiceVisible = 0xDED4D20u;
    static constexpr ::std::uintptr_t kRva_GetDicePoint = 0xDED4D80u;
    static constexpr ::std::uintptr_t kRva_GetContentID = 0xDED4E50u;
    static constexpr ::std::uintptr_t kRva_GetDiceType = 0xDED4EB0u;
    static constexpr ::std::uintptr_t kRva_GetUpDiceFace = 0xDED4F00u;
    static constexpr ::std::uintptr_t kRva_SetHighlightState = 0xDED4F60u;
    static constexpr ::std::uintptr_t kRva_GetDiceUpFaceContentData = 0xDED5010u;
    static constexpr ::std::uintptr_t kRva_SetOnClick = 0xDED5070u;
    static constexpr ::std::uintptr_t kRva_TriggerClick = 0xDED50C0u;
    static constexpr ::std::uintptr_t kRva_SetDisableState = 0xDED51D0u;
    static constexpr ::std::uintptr_t kRva_GetCloneDice = 0xDED5240u;
    static constexpr ::std::uintptr_t kRva_DestroyCloneDice = 0xDED5950u;
    static constexpr ::std::uintptr_t kRva_m_SetDisplayRotation = 0xDED4900u;
    static constexpr ::std::uintptr_t kRva_m_SetUpCloneDiceView = 0xDED5360u;
    static constexpr ::std::uintptr_t kRva_get_DiceID = 0xDED5A20u;
    static constexpr ::std::uintptr_t kRva_get_OwnerUID = 0xDED5A70u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xDED2860u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecial = 0xDED59C0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xDED5AC0u;
    static constexpr ::std::uintptr_t kRva_get_ReadyForSelect = 0xDED5B20u;
    static constexpr ::std::uintptr_t kRva_get_RemainUseCount = 0xDED5B80u;
    static constexpr ::std::uintptr_t kRva_set_RemainUseCount = 0xDED5B90u;
    static constexpr ::std::uintptr_t kRva_get_DisplayName = 0xDED5BA0u;
    static constexpr ::std::uintptr_t kRva_get_Clickable = 0xDED5170u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xDED5C60u;
    static constexpr ::std::uintptr_t kRva_get_DicePos = 0xDED5CC0u;
    static constexpr ::std::uintptr_t kRva_set_DicePos = 0xDED5DD0u;
    static constexpr ::std::uintptr_t kRva_get_DiceRot = 0xDED5EA0u;
    static constexpr ::std::uintptr_t kRva_set_DiceRot = 0xDED5F80u;
    static constexpr ::std::uintptr_t kRva_get_DiceLocalScale = 0xDED6040u;
    static constexpr ::std::uintptr_t kRva_set_DiceLocalScale = 0xDED6150u;
    static constexpr ::std::uintptr_t kRva_get_MarkedUID = 0xDED6220u;
    static constexpr ::std::uintptr_t kRva_set_MarkedUID = 0xDED6230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatBattleDiceDisplayInfo_TypeDefinitionIndex = 79610u;
#pragma pack(push, 1)
class DiceCombatBattleDiceDisplayInfo : public ::Il2CppObject {
public:
    ::IFLICGOLBIG* m_OwnerDice; // 0x10
    ::Il2CppObject* m_OnClick; // 0x18
    ::System::UInt32 m_MarkedUID_k_u_BackingField; // 0x20
    ::System::Int32 m_RemainUseCount_k_u_BackingField; // 0x24
    ::System::Single m_YOffset; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDED44C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::IFLICGOLBIG*, ::System::Single, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDED44D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::IFLICGOLBIG* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFLICGOLBIG*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncPosition = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_SyncPosition { static constexpr ::std::uintptr_t rva = 0xDED4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPosition"; using Fn = Fn_SyncPosition; };
    ::System::Void SyncPosition(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SYNCPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SYNCPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDicePosition = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetDicePosition { static constexpr ::std::uintptr_t rva = 0xDED47D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDicePosition"; using Fn = Fn_SetDicePosition; };
    ::System::Void SetDicePosition(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETDICEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETDICEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDicePositionByUI = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetDicePositionByUI { static constexpr ::std::uintptr_t rva = 0xDED4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDicePositionByUI"; using Fn = Fn_SetDicePositionByUI; };
    ::System::Void SetDicePositionByUI(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETDICEPOSITIONBYUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETDICEPOSITIONBYUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDiceVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDiceVisible { static constexpr ::std::uintptr_t rva = 0xDED4D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDiceVisible"; using Fn = Fn_SetDiceVisible; };
    ::System::Void SetDiceVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETDICEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETDICEVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDicePoint = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDicePoint { static constexpr ::std::uintptr_t rva = 0xDED4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDicePoint"; using Fn = Fn_GetDicePoint; };
    ::System::Int32 GetDicePoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GETDICEPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GETDICEPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentID { static constexpr ::std::uintptr_t rva = 0xDED4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentID"; using Fn = Fn_GetContentID; };
    ::System::UInt32 GetContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GETCONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GETCONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDiceType = ::RPG::GameCore::DiceCombatDiceType (*)(void*, const ::MethodInfo*);
    struct Hook_GetDiceType { static constexpr ::std::uintptr_t rva = 0xDED4EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiceType"; using Fn = Fn_GetDiceType; };
    ::RPG::GameCore::DiceCombatDiceType GetDiceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GETDICETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceCombatDiceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GETDICETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUpDiceFace = ::FDPCDGOJKNK* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUpDiceFace { static constexpr ::std::uintptr_t rva = 0xDED4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUpDiceFace"; using Fn = Fn_GetUpDiceFace; };
    ::FDPCDGOJKNK* GetUpDiceFace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GETUPDICEFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDPCDGOJKNK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GETUPDICEFACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetHighlightState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHighlightState { static constexpr ::std::uintptr_t rva = 0xDED4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHighlightState"; using Fn = Fn_SetHighlightState; };
    ::System::Void SetHighlightState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETHIGHLIGHTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETHIGHLIGHTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDiceUpFaceContentData = ::RPG::Client::DiceCombat::DiceCombatDiceContentData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDiceUpFaceContentData { static constexpr ::std::uintptr_t rva = 0xDED5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiceUpFaceContentData"; using Fn = Fn_GetDiceUpFaceContentData; };
    ::RPG::Client::DiceCombat::DiceCombatDiceContentData* GetDiceUpFaceContentData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GETDICEUPFACECONTENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatDiceContentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GETDICEUPFACECONTENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOnClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetOnClick { static constexpr ::std::uintptr_t rva = 0xDED5070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOnClick"; using Fn = Fn_SetOnClick; };
    ::System::Void SetOnClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerClick { static constexpr ::std::uintptr_t rva = 0xDED50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerClick"; using Fn = Fn_TriggerClick; };
    ::System::Void TriggerClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_TRIGGERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_TRIGGERCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDisableState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDisableState { static constexpr ::std::uintptr_t rva = 0xDED51D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDisableState"; using Fn = Fn_SetDisableState; };
    ::System::Void SetDisableState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETDISABLESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETDISABLESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCloneDice = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCloneDice { static constexpr ::std::uintptr_t rva = 0xDED5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCloneDice"; using Fn = Fn_GetCloneDice; };
    ::UnityEngine::GameObject* GetCloneDice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GETCLONEDICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GETCLONEDICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyCloneDice = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DestroyCloneDice { static constexpr ::std::uintptr_t rva = 0xDED5950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyCloneDice"; using Fn = Fn_DestroyCloneDice; };
    ::System::Void DestroyCloneDice(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_DESTROYCLONEDICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_DESTROYCLONEDICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetDisplayRotation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetDisplayRotation { static constexpr ::std::uintptr_t rva = 0xDED4900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetDisplayRotation"; using Fn = Fn_m_SetDisplayRotation; };
    ::System::Void m_SetDisplayRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETDISPLAYROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETDISPLAYROTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetUpCloneDiceView = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_SetUpCloneDiceView { static constexpr ::std::uintptr_t rva = 0xDED5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetUpCloneDiceView"; using Fn = Fn_m_SetUpCloneDiceView; };
    ::System::Void m_SetUpCloneDiceView(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETUPCLONEDICEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SETUPCLONEDICEVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceID { static constexpr ::std::uintptr_t rva = 0xDED5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceID"; using Fn = Fn_get_DiceID; };
    ::System::UInt32 get_DiceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_DICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_DICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerUID { static constexpr ::std::uintptr_t rva = 0xDED5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerUID"; using Fn = Fn_get_OwnerUID; };
    ::System::UInt32 get_OwnerUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_OWNERUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_OWNERUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xDED2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSpecial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecial { static constexpr ::std::uintptr_t rva = 0xDED59C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecial"; using Fn = Fn_get_IsSpecial; };
    ::System::Boolean get_IsSpecial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_ISSPECIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_ISSPECIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xDED5AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::System::Boolean get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_ISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReadyForSelect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReadyForSelect { static constexpr ::std::uintptr_t rva = 0xDED5B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReadyForSelect"; using Fn = Fn_get_ReadyForSelect; };
    ::System::Boolean get_ReadyForSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_READYFORSELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_READYFORSELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainUseCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainUseCount { static constexpr ::std::uintptr_t rva = 0xDED5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainUseCount"; using Fn = Fn_get_RemainUseCount; };
    ::System::Int32 get_RemainUseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_REMAINUSECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_REMAINUSECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemainUseCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RemainUseCount { static constexpr ::std::uintptr_t rva = 0xDED5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemainUseCount"; using Fn = Fn_set_RemainUseCount; };
    ::System::Void set_RemainUseCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SET_REMAINUSECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SET_REMAINUSECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayName { static constexpr ::std::uintptr_t rva = 0xDED5BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayName"; using Fn = Fn_get_DisplayName; };
    ::RPG::Client::TextID get_DisplayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_DISPLAYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_DISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Clickable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clickable { static constexpr ::std::uintptr_t rva = 0xDED5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clickable"; using Fn = Fn_get_Clickable; };
    ::System::Boolean get_Clickable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_CLICKABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_CLICKABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xDED5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DicePos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DicePos { static constexpr ::std::uintptr_t rva = 0xDED5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DicePos"; using Fn = Fn_get_DicePos; };
    ::UnityEngine::Vector3 get_DicePos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_DICEPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_DICEPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DicePos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_DicePos { static constexpr ::std::uintptr_t rva = 0xDED5DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DicePos"; using Fn = Fn_set_DicePos; };
    ::System::Void set_DicePos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SET_DICEPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SET_DICEPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiceRot = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceRot { static constexpr ::std::uintptr_t rva = 0xDED5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceRot"; using Fn = Fn_get_DiceRot; };
    ::UnityEngine::Quaternion get_DiceRot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_DICEROT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_DICEROT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiceRot = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_DiceRot { static constexpr ::std::uintptr_t rva = 0xDED5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiceRot"; using Fn = Fn_set_DiceRot; };
    ::System::Void set_DiceRot(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SET_DICEROT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SET_DICEROT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiceLocalScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceLocalScale { static constexpr ::std::uintptr_t rva = 0xDED6040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceLocalScale"; using Fn = Fn_get_DiceLocalScale; };
    ::UnityEngine::Vector3 get_DiceLocalScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_DICELOCALSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_DICELOCALSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiceLocalScale = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_DiceLocalScale { static constexpr ::std::uintptr_t rva = 0xDED6150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiceLocalScale"; using Fn = Fn_set_DiceLocalScale; };
    ::System::Void set_DiceLocalScale(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SET_DICELOCALSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SET_DICELOCALSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MarkedUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarkedUID { static constexpr ::std::uintptr_t rva = 0xDED6220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarkedUID"; using Fn = Fn_get_MarkedUID; };
    ::System::UInt32 get_MarkedUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_MARKEDUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_GET_MARKEDUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MarkedUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MarkedUID { static constexpr ::std::uintptr_t rva = 0xDED6230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MarkedUID"; using Fn = Fn_set_MarkedUID; };
    ::System::Void set_MarkedUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SET_MARKEDUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEDICEDISPLAYINFO_SET_MARKEDUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatBattleDiceDisplayInfo) == 0x30, "DiceCombatBattleDiceDisplayInfo size mismatch");
static_assert(offsetof(DiceCombatBattleDiceDisplayInfo, m_OwnerDice) == 0x10, "DiceCombatBattleDiceDisplayInfo.m_OwnerDice offset mismatch");
static_assert(offsetof(DiceCombatBattleDiceDisplayInfo, m_OnClick) == 0x18, "DiceCombatBattleDiceDisplayInfo.m_OnClick offset mismatch");
static_assert(offsetof(DiceCombatBattleDiceDisplayInfo, m_MarkedUID_k_u_BackingField) == 0x20, "DiceCombatBattleDiceDisplayInfo.m_MarkedUID_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatBattleDiceDisplayInfo, m_RemainUseCount_k_u_BackingField) == 0x24, "DiceCombatBattleDiceDisplayInfo.m_RemainUseCount_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatBattleDiceDisplayInfo, m_YOffset) == 0x28, "DiceCombatBattleDiceDisplayInfo.m_YOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
