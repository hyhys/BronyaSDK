#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChenLingGameView.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGFIELDVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7FB610)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGFIELDVIEW_GETQUARD_OFFSET UNITYSDK_OFFSET(0xE7FAB80)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGFIELDVIEW_GETSTARTPOSITION_OFFSET UNITYSDK_OFFSET(0xE7FAC20)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGFIELDVIEW_GETSTARTROTATION_OFFSET UNITYSDK_OFFSET(0xE7FB130)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGFIELDVIEW_GETENDPOSITION_OFFSET UNITYSDK_OFFSET(0xE7FAD50)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGFIELDVIEW_GETENDROTATION_OFFSET UNITYSDK_OFFSET(0xE7FB1A0)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingFieldView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82287u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NonBattleNodes = 0x48u;
    static constexpr ::std::size_t kField_BattleNodes = 0x50u;
    static constexpr ::std::size_t kField_m_FrontQuard = 0x58u;
    static constexpr ::std::size_t kField_m_MiddleQuard = 0x60u;
    static constexpr ::std::size_t kField_m_BackQuard = 0x68u;
    static constexpr ::std::size_t kField_m_FrontQuardEnemy = 0x70u;
    static constexpr ::std::size_t kField_m_MiddleQuardEnemy = 0x78u;
    static constexpr ::std::size_t kField_m_BackQuardEnemy = 0x80u;
    static constexpr ::std::size_t kField_m_AllyOffset = 0x88u;
    static constexpr ::std::size_t kField_m_EnemyOffset = 0x94u;
    static constexpr ::std::size_t kField_m_AdvanceInFormationSpeed = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7FB610u;
    static constexpr ::std::uintptr_t kRva_GetQuard = 0xE7FAB80u;
    static constexpr ::std::uintptr_t kRva_GetStartPosition = 0xE7FAC20u;
    static constexpr ::std::uintptr_t kRva_GetStartRotation = 0xE7FB130u;
    static constexpr ::std::uintptr_t kRva_GetEndPosition = 0xE7FAD50u;
    static constexpr ::std::uintptr_t kRva_GetEndRotation = 0xE7FB1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFieldView_TypeDefinitionIndex = 82287u;
#pragma pack(push, 1)
class ChenLingFieldView : public ::RPG::Client::LittleGame::ChenLing::ChenLingGameView {
public:
    ::Il2CppArray<::UnityEngine::Transform*>* NonBattleNodes; // 0x48
    ::Il2CppArray<::UnityEngine::Transform*>* BattleNodes; // 0x50
    ::UnityEngine::MeshFilter* m_FrontQuard; // 0x58
    ::UnityEngine::MeshFilter* m_MiddleQuard; // 0x60
    ::UnityEngine::MeshFilter* m_BackQuard; // 0x68
    ::UnityEngine::MeshFilter* m_FrontQuardEnemy; // 0x70
    ::UnityEngine::MeshFilter* m_MiddleQuardEnemy; // 0x78
    ::UnityEngine::MeshFilter* m_BackQuardEnemy; // 0x80
    ::UnityEngine::Vector3 m_AllyOffset; // 0x88
    ::UnityEngine::Vector3 m_EnemyOffset; // 0x94
    ::System::Single m_AdvanceInFormationSpeed; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7FB610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGFIELDVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGFIELDVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetQuard = ::UnityEngine::MeshFilter* (*)(void*, ::RPG::GameCore::ChenLingBattleInitPosition, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType, const ::MethodInfo*);
    struct Hook_GetQuard { static constexpr ::std::uintptr_t rva = 0xE7FAB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuard"; using Fn = Fn_GetQuard; };
    ::UnityEngine::MeshFilter* GetQuard(::RPG::GameCore::ChenLingBattleInitPosition a1, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGFIELDVIEW_GETQUARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshFilter* (*)(void*, ::RPG::GameCore::ChenLingBattleInitPosition, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGFIELDVIEW_GETQUARD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetStartPosition = ::UnityEngine::Vector3 (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_GetStartPosition { static constexpr ::std::uintptr_t rva = 0xE7FAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStartPosition"; using Fn = Fn_GetStartPosition; };
    ::UnityEngine::Vector3 GetStartPosition(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGFIELDVIEW_GETSTARTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGFIELDVIEW_GETSTARTPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStartRotation = ::UnityEngine::Quaternion (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_GetStartRotation { static constexpr ::std::uintptr_t rva = 0xE7FB130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStartRotation"; using Fn = Fn_GetStartRotation; };
    ::UnityEngine::Quaternion GetStartRotation(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGFIELDVIEW_GETSTARTROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGFIELDVIEW_GETSTARTROTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEndPosition = ::UnityEngine::Vector3 (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_GetEndPosition { static constexpr ::std::uintptr_t rva = 0xE7FAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEndPosition"; using Fn = Fn_GetEndPosition; };
    ::UnityEngine::Vector3 GetEndPosition(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGFIELDVIEW_GETENDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGFIELDVIEW_GETENDPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEndRotation = ::UnityEngine::Quaternion (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_GetEndRotation { static constexpr ::std::uintptr_t rva = 0xE7FB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEndRotation"; using Fn = Fn_GetEndRotation; };
    ::UnityEngine::Quaternion GetEndRotation(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGFIELDVIEW_GETENDROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGFIELDVIEW_GETENDROTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFieldView) == 0xA8, "ChenLingFieldView size mismatch");
static_assert(offsetof(ChenLingFieldView, NonBattleNodes) == 0x48, "ChenLingFieldView.NonBattleNodes offset mismatch");
static_assert(offsetof(ChenLingFieldView, BattleNodes) == 0x50, "ChenLingFieldView.BattleNodes offset mismatch");
static_assert(offsetof(ChenLingFieldView, m_FrontQuard) == 0x58, "ChenLingFieldView.m_FrontQuard offset mismatch");
static_assert(offsetof(ChenLingFieldView, m_MiddleQuard) == 0x60, "ChenLingFieldView.m_MiddleQuard offset mismatch");
static_assert(offsetof(ChenLingFieldView, m_BackQuard) == 0x68, "ChenLingFieldView.m_BackQuard offset mismatch");
static_assert(offsetof(ChenLingFieldView, m_FrontQuardEnemy) == 0x70, "ChenLingFieldView.m_FrontQuardEnemy offset mismatch");
static_assert(offsetof(ChenLingFieldView, m_MiddleQuardEnemy) == 0x78, "ChenLingFieldView.m_MiddleQuardEnemy offset mismatch");
static_assert(offsetof(ChenLingFieldView, m_BackQuardEnemy) == 0x80, "ChenLingFieldView.m_BackQuardEnemy offset mismatch");
static_assert(offsetof(ChenLingFieldView, m_AllyOffset) == 0x88, "ChenLingFieldView.m_AllyOffset offset mismatch");
static_assert(offsetof(ChenLingFieldView, m_EnemyOffset) == 0x94, "ChenLingFieldView.m_EnemyOffset offset mismatch");
static_assert(offsetof(ChenLingFieldView, m_AdvanceInFormationSpeed) == 0xA0, "ChenLingFieldView.m_AdvanceInFormationSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
