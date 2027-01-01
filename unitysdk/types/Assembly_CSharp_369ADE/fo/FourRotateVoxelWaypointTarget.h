#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FOURROTATEVOXELWAYPOINTTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0xE360800)
#define RPG_CLIENT_FOURROTATEVOXELWAYPOINTTARGET_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xE360290)
#define RPG_CLIENT_FOURROTATEVOXELWAYPOINTTARGET_GETTARGETPOS_OFFSET UNITYSDK_OFFSET(0xE3602A0)
#define RPG_CLIENT_FOURROTATEVOXELWAYPOINTTARGET_GETTARGETENTITYPOS_OFFSET UNITYSDK_OFFSET(0xE360330)
#define RPG_CLIENT_FOURROTATEVOXELWAYPOINTTARGET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xE360400)
#define RPG_CLIENT_FOURROTATEVOXELWAYPOINTTARGET_GETBILLBOARDIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xE360440)
#define RPG_CLIENT_FOURROTATEVOXELWAYPOINTTARGET_CREATE_OFFSET UNITYSDK_OFFSET(0xE360530)

namespace RPG::Client {
namespace offsets {
struct FourRotateVoxelWaypointTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72234u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ContainerInstanceID = 0x18u;
    static constexpr ::std::size_t kField_m_ContainerGroupID = 0x1Cu;
    static constexpr ::std::size_t kField_m_LittleGameEntityID = 0x20u;
    static constexpr ::std::size_t kField_m_BornPosition = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE360800u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xE360290u;
    static constexpr int kSlot_get_Identifier = 4;
    static constexpr ::std::uintptr_t kRva_GetTargetPos = 0xE3602A0u;
    static constexpr int kSlot_GetTargetPos = 5;
    static constexpr ::std::uintptr_t kRva_GetTargetEntityPos = 0xE360330u;
    static constexpr int kSlot_GetTargetEntityPos = 6;
    static constexpr ::std::uintptr_t kRva_IsVisible = 0xE360400u;
    static constexpr int kSlot_IsVisible = 7;
    static constexpr ::std::uintptr_t kRva_GetBillboardIdentifier = 0xE360440u;
    static constexpr int kSlot_GetBillboardIdentifier = 8;
    static constexpr ::std::uintptr_t kRva_Create = 0xE360530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelWaypointTarget_TypeDefinitionIndex = 72234u;
#pragma pack(push, 1)
class FourRotateVoxelWaypointTarget : public ::Il2CppObject {
public:
    ::RPG::Client::WaypointIdentifier* m_Identifier_k_u_BackingField; // 0x10
    ::System::UInt32 m_ContainerInstanceID; // 0x18
    ::System::UInt32 m_ContainerGroupID; // 0x1C
    ::System::UInt32 m_LittleGameEntityID; // 0x20
    ::UnityEngine::Vector3 m_BornPosition; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE360800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOURROTATEVOXELWAYPOINTTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOURROTATEVOXELWAYPOINTTARGET_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Identifier = ::RPG::Client::WaypointIdentifier* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xE360290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::RPG::Client::WaypointIdentifier* get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOURROTATEVOXELWAYPOINTTARGET_GET_IDENTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WaypointIdentifier* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOURROTATEVOXELWAYPOINTTARGET_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::WaypointIdentifier* CallVirtual_get_Identifier() {
        return ::unitysdk::invoke_virtual<::RPG::Client::WaypointIdentifier*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetTargetPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargetPos { static constexpr ::std::uintptr_t rva = 0xE3602A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetTargetPos"; using Fn = Fn_GetTargetPos; };
    ::UnityEngine::Vector3 GetTargetPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOURROTATEVOXELWAYPOINTTARGET_GETTARGETPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOURROTATEVOXELWAYPOINTTARGET_GETTARGETPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetTargetPos() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetTargetEntityPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargetEntityPos { static constexpr ::std::uintptr_t rva = 0xE360330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetTargetEntityPos"; using Fn = Fn_GetTargetEntityPos; };
    ::UnityEngine::Vector3 GetTargetEntityPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOURROTATEVOXELWAYPOINTTARGET_GETTARGETENTITYPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOURROTATEVOXELWAYPOINTTARGET_GETTARGETENTITYPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetTargetEntityPos() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsVisible { static constexpr ::std::uintptr_t rva = 0xE360400u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsVisible"; using Fn = Fn_IsVisible; };
    ::System::Boolean IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOURROTATEVOXELWAYPOINTTARGET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOURROTATEVOXELWAYPOINTTARGET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsVisible() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetBillboardIdentifier = ::RPG::Client::Billboard::BillboardIdentifier* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBillboardIdentifier { static constexpr ::std::uintptr_t rva = 0xE360440u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetBillboardIdentifier"; using Fn = Fn_GetBillboardIdentifier; };
    ::RPG::Client::Billboard::BillboardIdentifier* GetBillboardIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOURROTATEVOXELWAYPOINTTARGET_GETBILLBOARDIDENTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardIdentifier* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOURROTATEVOXELWAYPOINTTARGET_GETBILLBOARDIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Billboard::BillboardIdentifier* CallVirtual_GetBillboardIdentifier() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Billboard::BillboardIdentifier*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Create = ::RPG::Client::FourRotateVoxelWaypointTarget* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE360530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FourRotateVoxelWaypointTarget* Create(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOURROTATEVOXELWAYPOINTTARGET_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FourRotateVoxelWaypointTarget* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOURROTATEVOXELWAYPOINTTARGET_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelWaypointTarget) == 0x30, "FourRotateVoxelWaypointTarget size mismatch");
static_assert(offsetof(FourRotateVoxelWaypointTarget, m_Identifier_k_u_BackingField) == 0x10, "FourRotateVoxelWaypointTarget.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelWaypointTarget, m_ContainerInstanceID) == 0x18, "FourRotateVoxelWaypointTarget.m_ContainerInstanceID offset mismatch");
static_assert(offsetof(FourRotateVoxelWaypointTarget, m_ContainerGroupID) == 0x1C, "FourRotateVoxelWaypointTarget.m_ContainerGroupID offset mismatch");
static_assert(offsetof(FourRotateVoxelWaypointTarget, m_LittleGameEntityID) == 0x20, "FourRotateVoxelWaypointTarget.m_LittleGameEntityID offset mismatch");
static_assert(offsetof(FourRotateVoxelWaypointTarget, m_BornPosition) == 0x24, "FourRotateVoxelWaypointTarget.m_BornPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
