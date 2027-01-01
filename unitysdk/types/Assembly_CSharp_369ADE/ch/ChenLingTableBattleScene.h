#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChenLingTableScene.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CHENLINGTABLEBATTLESCENE_CTOR_OFFSET UNITYSDK_OFFSET(0xDD2F470)
#define RPG_CLIENT_CHENLINGTABLEBATTLESCENE_ONENTER_OFFSET UNITYSDK_OFFSET(0xDD2E100)
#define RPG_CLIENT_CHENLINGTABLEBATTLESCENE_ONEXIT_OFFSET UNITYSDK_OFFSET(0xDD2E2E0)
#define RPG_CLIENT_CHENLINGTABLEBATTLESCENE_RESET_OFFSET UNITYSDK_OFFSET(0xDD2E420)
#define RPG_CLIENT_CHENLINGTABLEBATTLESCENE_ONUISCREENSIZECHANGE_OFFSET UNITYSDK_OFFSET(0xDD2E530)
#define RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETSTARTPOSITION_OFFSET UNITYSDK_OFFSET(0xDD2E570)
#define RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETSTARTROTATION_OFFSET UNITYSDK_OFFSET(0xDD2E990)
#define RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETENDPOSITION_OFFSET UNITYSDK_OFFSET(0xDD2E660)
#define RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETOFFSET_OFFSET UNITYSDK_OFFSET(0xDD2E8C0)
#define RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETENDROTATION_OFFSET UNITYSDK_OFFSET(0xDD2EA00)
#define RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETALLYFLAGTRANSFORM_OFFSET UNITYSDK_OFFSET(0xDD2EB30)
#define RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETENEMYFLAGTRANSFORM_OFFSET UNITYSDK_OFFSET(0xDD2EB80)
#define RPG_CLIENT_CHENLINGTABLEBATTLESCENE_SETALLYCAMPFLAG_OFFSET UNITYSDK_OFFSET(0xDD2EBD0)
#define RPG_CLIENT_CHENLINGTABLEBATTLESCENE_SETENEMYCAMPFLAG_OFFSET UNITYSDK_OFFSET(0xDD2EEB0)
#define RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GET_SCENETYPE_OFFSET UNITYSDK_OFFSET(0xDD2EF10)
#define RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETCAMERA_OFFSET UNITYSDK_OFFSET(0xDD2EF60)
#define RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GET_ADVANCEINFOMATIONSPEED_OFFSET UNITYSDK_OFFSET(0xDD2EFA0)
#define RPG_CLIENT_CHENLINGTABLEBATTLESCENE_NEFJIJGEFOH_OFFSET UNITYSDK_OFFSET(0xDD2EC30)
#define RPG_CLIENT_CHENLINGTABLEBATTLESCENE_MELHIAFPIJF_OFFSET UNITYSDK_OFFSET(0xDD2EFF0)

namespace RPG::Client {
namespace offsets {
struct ChenLingTableBattleScene_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75758u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllyGrids = 0x50u;
    static constexpr ::std::size_t kField_m_EnemyGrids = 0x58u;
    static constexpr ::std::size_t kField_m_AllyOffset = 0x60u;
    static constexpr ::std::size_t kField_m_EnemyOffset = 0x6Cu;
    static constexpr ::std::size_t kField_m_AdvanceInFormationSpeed = 0x78u;
    static constexpr ::std::size_t kField_m_AlleyFlagTransform = 0x80u;
    static constexpr ::std::size_t kField_m_EnemyFlagTransform = 0x88u;
    static constexpr ::std::size_t kField_m_BoardCollider = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD2F470u;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xDD2E100u;
    static constexpr int kSlot_OnEnter = 5;
    static constexpr ::std::uintptr_t kRva_OnExit = 0xDD2E2E0u;
    static constexpr int kSlot_OnExit = 6;
    static constexpr ::std::uintptr_t kRva_Reset = 0xDD2E420u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_OnUIScreenSizeChange = 0xDD2E530u;
    static constexpr int kSlot_OnUIScreenSizeChange = 7;
    static constexpr ::std::uintptr_t kRva_GetStartPosition = 0xDD2E570u;
    static constexpr ::std::uintptr_t kRva_GetStartRotation = 0xDD2E990u;
    static constexpr ::std::uintptr_t kRva_GetEndPosition = 0xDD2E660u;
    static constexpr ::std::uintptr_t kRva_GetOffset = 0xDD2E8C0u;
    static constexpr ::std::uintptr_t kRva_GetEndRotation = 0xDD2EA00u;
    static constexpr ::std::uintptr_t kRva_GetAllyFlagTransform = 0xDD2EB30u;
    static constexpr ::std::uintptr_t kRva_GetEnemyFlagTransform = 0xDD2EB80u;
    static constexpr ::std::uintptr_t kRva_SetAllyCampFlag = 0xDD2EBD0u;
    static constexpr ::std::uintptr_t kRva_SetEnemyCampFlag = 0xDD2EEB0u;
    static constexpr ::std::uintptr_t kRva_get_SceneType = 0xDD2EF10u;
    static constexpr int kSlot_get_SceneType = 8;
    static constexpr ::std::uintptr_t kRva_GetCamera = 0xDD2EF60u;
    static constexpr ::std::uintptr_t kRva_get_AdvanceInFomationSpeed = 0xDD2EFA0u;
    static constexpr ::std::uintptr_t kRva_NEFJIJGEFOH = 0xDD2EC30u;
    static constexpr ::std::uintptr_t kRva_MELHIAFPIJF = 0xDD2EFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingTableBattleScene_TypeDefinitionIndex = 75758u;
#pragma pack(push, 1)
class ChenLingTableBattleScene : public ::RPG::Client::ChenLingTableScene {
public:
    ::Il2CppArray<::UnityEngine::Transform*>* m_AllyGrids; // 0x50
    ::Il2CppArray<::UnityEngine::Transform*>* m_EnemyGrids; // 0x58
    ::UnityEngine::Vector3 m_AllyOffset; // 0x60
    ::UnityEngine::Vector3 m_EnemyOffset; // 0x6C
    ::System::Single m_AdvanceInFormationSpeed; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::UnityEngine::Transform* m_AlleyFlagTransform; // 0x80
    ::UnityEngine::Transform* m_EnemyFlagTransform; // 0x88
    ::UnityEngine::Collider* m_BoardCollider; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD2F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEBATTLESCENE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEBATTLESCENE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xDD2E100u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::System::Void OnEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEBATTLESCENE_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEBATTLESCENE_ONENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExit { static constexpr ::std::uintptr_t rva = 0xDD2E2E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnExit"; using Fn = Fn_OnExit; };
    ::System::Void OnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEBATTLESCENE_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEBATTLESCENE_ONEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xDD2E420u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEBATTLESCENE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEBATTLESCENE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnUIScreenSizeChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUIScreenSizeChange { static constexpr ::std::uintptr_t rva = 0xDD2E530u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnUIScreenSizeChange"; using Fn = Fn_OnUIScreenSizeChange; };
    ::System::Void OnUIScreenSizeChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEBATTLESCENE_ONUISCREENSIZECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEBATTLESCENE_ONUISCREENSIZECHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUIScreenSizeChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetStartPosition = ::UnityEngine::Vector3 (*)(void*, ::ALMFLCJCHKP*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetStartPosition { static constexpr ::std::uintptr_t rva = 0xDD2E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStartPosition"; using Fn = Fn_GetStartPosition; };
    ::UnityEngine::Vector3 GetStartPosition(::ALMFLCJCHKP* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETSTARTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::ALMFLCJCHKP*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETSTARTPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetStartRotation = ::UnityEngine::Quaternion (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_GetStartRotation { static constexpr ::std::uintptr_t rva = 0xDD2E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStartRotation"; using Fn = Fn_GetStartRotation; };
    ::UnityEngine::Quaternion GetStartRotation(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETSTARTROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETSTARTROTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEndPosition = ::UnityEngine::Vector3 (*)(void*, ::ALMFLCJCHKP*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetEndPosition { static constexpr ::std::uintptr_t rva = 0xDD2E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEndPosition"; using Fn = Fn_GetEndPosition; };
    ::UnityEngine::Vector3 GetEndPosition(::ALMFLCJCHKP* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETENDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::ALMFLCJCHKP*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETENDPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetOffset = ::UnityEngine::Vector3 (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_GetOffset { static constexpr ::std::uintptr_t rva = 0xDD2E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOffset"; using Fn = Fn_GetOffset; };
    ::UnityEngine::Vector3 GetOffset(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEndRotation = ::UnityEngine::Quaternion (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_GetEndRotation { static constexpr ::std::uintptr_t rva = 0xDD2EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEndRotation"; using Fn = Fn_GetEndRotation; };
    ::UnityEngine::Quaternion GetEndRotation(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETENDROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETENDROTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllyFlagTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllyFlagTransform { static constexpr ::std::uintptr_t rva = 0xDD2EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllyFlagTransform"; using Fn = Fn_GetAllyFlagTransform; };
    ::UnityEngine::Transform* GetAllyFlagTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETALLYFLAGTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETALLYFLAGTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnemyFlagTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnemyFlagTransform { static constexpr ::std::uintptr_t rva = 0xDD2EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnemyFlagTransform"; using Fn = Fn_GetEnemyFlagTransform; };
    ::UnityEngine::Transform* GetEnemyFlagTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETENEMYFLAGTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETENEMYFLAGTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAllyCampFlag = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetAllyCampFlag { static constexpr ::std::uintptr_t rva = 0xDD2EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllyCampFlag"; using Fn = Fn_SetAllyCampFlag; };
    ::System::Void SetAllyCampFlag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEBATTLESCENE_SETALLYCAMPFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEBATTLESCENE_SETALLYCAMPFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEnemyCampFlag = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetEnemyCampFlag { static constexpr ::std::uintptr_t rva = 0xDD2EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnemyCampFlag"; using Fn = Fn_SetEnemyCampFlag; };
    ::System::Void SetEnemyCampFlag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEBATTLESCENE_SETENEMYCAMPFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEBATTLESCENE_SETENEMYCAMPFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SceneType = ::RPG::Client::ChenLingTableSceneType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SceneType { static constexpr ::std::uintptr_t rva = 0xDD2EF10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SceneType"; using Fn = Fn_get_SceneType; };
    ::RPG::Client::ChenLingTableSceneType get_SceneType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GET_SCENETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingTableSceneType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GET_SCENETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ChenLingTableSceneType CallVirtual_get_SceneType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChenLingTableSceneType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetCamera = ::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCamera { static constexpr ::std::uintptr_t rva = 0xDD2EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCamera"; using Fn = Fn_GetCamera; };
    ::Cinemachine::CinemachineVirtualCamera* GetCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GETCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AdvanceInFomationSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdvanceInFomationSpeed { static constexpr ::std::uintptr_t rva = 0xDD2EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdvanceInFomationSpeed"; using Fn = Fn_get_AdvanceInFomationSpeed; };
    ::System::Single get_AdvanceInFomationSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GET_ADVANCEINFOMATIONSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEBATTLESCENE_GET_ADVANCEINFOMATIONSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NEFJIJGEFOH = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_NEFJIJGEFOH { static constexpr ::std::uintptr_t rva = 0xDD2EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEFJIJGEFOH"; using Fn = Fn_NEFJIJGEFOH; };
    ::System::Void NEFJIJGEFOH(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEBATTLESCENE_NEFJIJGEFOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEBATTLESCENE_NEFJIJGEFOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MELHIAFPIJF = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MELHIAFPIJF { static constexpr ::std::uintptr_t rva = 0xDD2EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MELHIAFPIJF"; using Fn = Fn_MELHIAFPIJF; };
    ::System::Void MELHIAFPIJF(::UnityEngine::GameObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEBATTLESCENE_MELHIAFPIJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEBATTLESCENE_MELHIAFPIJF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingTableBattleScene) == 0x98, "ChenLingTableBattleScene size mismatch");
static_assert(offsetof(ChenLingTableBattleScene, m_AllyGrids) == 0x50, "ChenLingTableBattleScene.m_AllyGrids offset mismatch");
static_assert(offsetof(ChenLingTableBattleScene, m_EnemyGrids) == 0x58, "ChenLingTableBattleScene.m_EnemyGrids offset mismatch");
static_assert(offsetof(ChenLingTableBattleScene, m_AllyOffset) == 0x60, "ChenLingTableBattleScene.m_AllyOffset offset mismatch");
static_assert(offsetof(ChenLingTableBattleScene, m_EnemyOffset) == 0x6C, "ChenLingTableBattleScene.m_EnemyOffset offset mismatch");
static_assert(offsetof(ChenLingTableBattleScene, m_AdvanceInFormationSpeed) == 0x78, "ChenLingTableBattleScene.m_AdvanceInFormationSpeed offset mismatch");
static_assert(offsetof(ChenLingTableBattleScene, m_AlleyFlagTransform) == 0x80, "ChenLingTableBattleScene.m_AlleyFlagTransform offset mismatch");
static_assert(offsetof(ChenLingTableBattleScene, m_EnemyFlagTransform) == 0x88, "ChenLingTableBattleScene.m_EnemyFlagTransform offset mismatch");
static_assert(offsetof(ChenLingTableBattleScene, m_BoardCollider) == 0x90, "ChenLingTableBattleScene.m_BoardCollider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
