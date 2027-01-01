#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MAZEWAYPOINTTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0xE9FA7A0)
#define RPG_CLIENT_MAZEWAYPOINTTARGET_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xE9FA3D0)
#define RPG_CLIENT_MAZEWAYPOINTTARGET_GETTARGETPOS_OFFSET UNITYSDK_OFFSET(0xE9FA3E0)
#define RPG_CLIENT_MAZEWAYPOINTTARGET_GETTARGETENTITYPOS_OFFSET UNITYSDK_OFFSET(0xE9FA510)
#define RPG_CLIENT_MAZEWAYPOINTTARGET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xE9FA650)
#define RPG_CLIENT_MAZEWAYPOINTTARGET_GETBILLBOARDIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xE9FA6E0)

namespace RPG::Client {
namespace offsets {
struct MazeWaypointTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72232u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetEntity = 0x10u;
    static constexpr ::std::size_t kField_TargetTransform = 0x18u;
    static constexpr ::std::size_t kField_WaypointIdentifier = 0x20u;
    static constexpr ::std::size_t kField_TargetObject = 0x28u;
    static constexpr ::std::size_t kField_m_BillboardIdentifier = 0x30u;
    static constexpr ::std::size_t kField_GroupID = 0x38u;
    static constexpr ::std::size_t kField_IsGameObject = 0x3Cu;
    static constexpr ::std::size_t kField_InstanceID = 0x40u;
    static constexpr ::std::size_t kField_TargetPos = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9FA7A0u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xE9FA3D0u;
    static constexpr int kSlot_get_Identifier = 4;
    static constexpr ::std::uintptr_t kRva_GetTargetPos = 0xE9FA3E0u;
    static constexpr int kSlot_GetTargetPos = 5;
    static constexpr ::std::uintptr_t kRva_GetTargetEntityPos = 0xE9FA510u;
    static constexpr int kSlot_GetTargetEntityPos = 6;
    static constexpr ::std::uintptr_t kRva_IsVisible = 0xE9FA650u;
    static constexpr int kSlot_IsVisible = 7;
    static constexpr ::std::uintptr_t kRva_GetBillboardIdentifier = 0xE9FA6E0u;
    static constexpr int kSlot_GetBillboardIdentifier = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazeWaypointTarget_TypeDefinitionIndex = 72232u;
#pragma pack(push, 1)
class MazeWaypointTarget : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* TargetEntity; // 0x10
    ::UnityEngine::Transform* TargetTransform; // 0x18
    ::RPG::Client::WaypointIdentifier* WaypointIdentifier; // 0x20
    ::UnityEngine::GameObject* TargetObject; // 0x28
    ::RPG::Client::Billboard::BillboardIdentifier* m_BillboardIdentifier; // 0x30
    ::System::UInt32 GroupID; // 0x38
    ::System::Boolean IsGameObject; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::UInt32 InstanceID; // 0x40
    ::UnityEngine::Vector3 TargetPos; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9FA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEWAYPOINTTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEWAYPOINTTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Identifier = ::RPG::Client::WaypointIdentifier* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xE9FA3D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::RPG::Client::WaypointIdentifier* get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEWAYPOINTTARGET_GET_IDENTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WaypointIdentifier* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEWAYPOINTTARGET_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::WaypointIdentifier* CallVirtual_get_Identifier() {
        return ::unitysdk::invoke_virtual<::RPG::Client::WaypointIdentifier*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetTargetPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargetPos { static constexpr ::std::uintptr_t rva = 0xE9FA3E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetTargetPos"; using Fn = Fn_GetTargetPos; };
    ::UnityEngine::Vector3 GetTargetPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEWAYPOINTTARGET_GETTARGETPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEWAYPOINTTARGET_GETTARGETPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetTargetPos() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetTargetEntityPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargetEntityPos { static constexpr ::std::uintptr_t rva = 0xE9FA510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetTargetEntityPos"; using Fn = Fn_GetTargetEntityPos; };
    ::UnityEngine::Vector3 GetTargetEntityPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEWAYPOINTTARGET_GETTARGETENTITYPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEWAYPOINTTARGET_GETTARGETENTITYPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetTargetEntityPos() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsVisible { static constexpr ::std::uintptr_t rva = 0xE9FA650u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsVisible"; using Fn = Fn_IsVisible; };
    ::System::Boolean IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEWAYPOINTTARGET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEWAYPOINTTARGET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsVisible() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetBillboardIdentifier = ::RPG::Client::Billboard::BillboardIdentifier* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBillboardIdentifier { static constexpr ::std::uintptr_t rva = 0xE9FA6E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetBillboardIdentifier"; using Fn = Fn_GetBillboardIdentifier; };
    ::RPG::Client::Billboard::BillboardIdentifier* GetBillboardIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEWAYPOINTTARGET_GETBILLBOARDIDENTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardIdentifier* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEWAYPOINTTARGET_GETBILLBOARDIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Billboard::BillboardIdentifier* CallVirtual_GetBillboardIdentifier() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Billboard::BillboardIdentifier*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazeWaypointTarget) == 0x50, "MazeWaypointTarget size mismatch");
static_assert(offsetof(MazeWaypointTarget, TargetEntity) == 0x10, "MazeWaypointTarget.TargetEntity offset mismatch");
static_assert(offsetof(MazeWaypointTarget, TargetTransform) == 0x18, "MazeWaypointTarget.TargetTransform offset mismatch");
static_assert(offsetof(MazeWaypointTarget, WaypointIdentifier) == 0x20, "MazeWaypointTarget.WaypointIdentifier offset mismatch");
static_assert(offsetof(MazeWaypointTarget, TargetObject) == 0x28, "MazeWaypointTarget.TargetObject offset mismatch");
static_assert(offsetof(MazeWaypointTarget, m_BillboardIdentifier) == 0x30, "MazeWaypointTarget.m_BillboardIdentifier offset mismatch");
static_assert(offsetof(MazeWaypointTarget, GroupID) == 0x38, "MazeWaypointTarget.GroupID offset mismatch");
static_assert(offsetof(MazeWaypointTarget, IsGameObject) == 0x3C, "MazeWaypointTarget.IsGameObject offset mismatch");
static_assert(offsetof(MazeWaypointTarget, InstanceID) == 0x40, "MazeWaypointTarget.InstanceID offset mismatch");
static_assert(offsetof(MazeWaypointTarget, TargetPos) == 0x44, "MazeWaypointTarget.TargetPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
