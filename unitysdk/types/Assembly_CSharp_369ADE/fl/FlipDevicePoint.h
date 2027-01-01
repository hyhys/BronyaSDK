#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FLIPDEVICEPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0xE355350)
#define RPG_CLIENT_FLIPDEVICEPOINT_GET_ADDDISTANCE_OFFSET UNITYSDK_OFFSET(0xE355CF0)
#define RPG_CLIENT_FLIPDEVICEPOINT_SET_ADDDISTANCE_OFFSET UNITYSDK_OFFSET(0xE355D00)
#define RPG_CLIENT_FLIPDEVICEPOINT_GETPROPSTATE_OFFSET UNITYSDK_OFFSET(0xE355D10)
#define RPG_CLIENT_FLIPDEVICEPOINT_MAKESTATIC_OFFSET UNITYSDK_OFFSET(0xE355DA0)
#define RPG_CLIENT_FLIPDEVICEPOINT_ONSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xE355EE0)
#define RPG_CLIENT_FLIPDEVICEPOINT_REFRESHSTREAMINGINSTANCE_OFFSET UNITYSDK_OFFSET(0xE356280)
#define RPG_CLIENT_FLIPDEVICEPOINT_GET_PROPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE3565B0)
#define RPG_CLIENT_FLIPDEVICEPOINT_SET_PROPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE3565C0)
#define RPG_CLIENT_FLIPDEVICEPOINT_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xE3565D0)
#define RPG_CLIENT_FLIPDEVICEPOINT_GET_UIWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xE356670)
#define RPG_CLIENT_FLIPDEVICEPOINT_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0xE356720)

namespace RPG::Client {
namespace offsets {
struct FlipDevicePoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76668u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropComponent_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_GameEntity = 0x18u;
    static constexpr ::std::size_t kField_AffectedStageItems = 0x20u;
    static constexpr ::std::size_t kField_UIPointProxyPropEntity = 0x28u;
    static constexpr ::std::size_t kField_MappingProps = 0x30u;
    static constexpr ::std::size_t kField_AffectedGroups = 0x38u;
    static constexpr ::std::size_t kField_m_Radius = 0x40u;
    static constexpr ::std::size_t kField_m_AddDistance_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_Position = 0x48u;
    static constexpr ::std::size_t kField_m_IsStatic = 0x54u;
    static constexpr ::std::size_t kField_m_UIPosition = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE355350u;
    static constexpr ::std::uintptr_t kRva_get_AddDistance = 0xE355CF0u;
    static constexpr ::std::uintptr_t kRva_set_AddDistance = 0xE355D00u;
    static constexpr ::std::uintptr_t kRva_GetPropState = 0xE355D10u;
    static constexpr ::std::uintptr_t kRva_MakeStatic = 0xE355DA0u;
    static constexpr ::std::uintptr_t kRva_OnStateChange = 0xE355EE0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStreamingInstance = 0xE356280u;
    static constexpr ::std::uintptr_t kRva_get_PropComponent = 0xE3565B0u;
    static constexpr ::std::uintptr_t kRva_set_PropComponent = 0xE3565C0u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xE3565D0u;
    static constexpr ::std::uintptr_t kRva_get_UIWorldPosition = 0xE356670u;
    static constexpr ::std::uintptr_t kRva_get_Radius = 0xE356720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FlipDevicePoint_TypeDefinitionIndex = 76668u;
#pragma pack(push, 1)
class FlipDevicePoint : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::FlipDevicePoint__u_u_c_u_DisplayClass7_0;
    ::RPG::GameCore::PropComponent* m_PropComponent_k_u_BackingField; // 0x10
    ::RPG::GameCore::GameEntity* GameEntity; // 0x18
    ::Il2CppList<::Il2CppObject*>* AffectedStageItems; // 0x20
    ::RPG::GameCore::GameEntity* UIPointProxyPropEntity; // 0x28
    ::Il2CppList<::Il2CppObject*>* MappingProps; // 0x30
    ::Il2CppList<::System::UInt32>* AffectedGroups; // 0x38
    ::System::Single m_Radius; // 0x40
    ::System::Single m_AddDistance_k_u_BackingField; // 0x44
    ::UnityEngine::Vector3 m_Position; // 0x48
    ::System::Boolean m_IsStatic; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::UnityEngine::Vector3 m_UIPosition; // 0x58
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE355350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPDEVICEPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPDEVICEPOINT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AddDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddDistance { static constexpr ::std::uintptr_t rva = 0xE355CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddDistance"; using Fn = Fn_get_AddDistance; };
    ::System::Single get_AddDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPDEVICEPOINT_GET_ADDDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPDEVICEPOINT_GET_ADDDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AddDistance { static constexpr ::std::uintptr_t rva = 0xE355D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddDistance"; using Fn = Fn_set_AddDistance; };
    ::System::Void set_AddDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPDEVICEPOINT_SET_ADDDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPDEVICEPOINT_SET_ADDDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPropState = ::RPG::GameCore::PropState (*)(void*, const ::MethodInfo*);
    struct Hook_GetPropState { static constexpr ::std::uintptr_t rva = 0xE355D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropState"; using Fn = Fn_GetPropState; };
    ::RPG::GameCore::PropState GetPropState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPDEVICEPOINT_GETPROPSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPDEVICEPOINT_GETPROPSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MakeStatic = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MakeStatic { static constexpr ::std::uintptr_t rva = 0xE355DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeStatic"; using Fn = Fn_MakeStatic; };
    ::System::Void MakeStatic(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPDEVICEPOINT_MAKESTATIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPDEVICEPOINT_MAKESTATIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnStateChange = ::System::Void (*)(void*, ::RPG::GameCore::EraStateType, ::RPG::GameCore::PropState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnStateChange { static constexpr ::std::uintptr_t rva = 0xE355EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStateChange"; using Fn = Fn_OnStateChange; };
    ::System::Void OnStateChange(::RPG::GameCore::EraStateType a1, ::RPG::GameCore::PropState a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPDEVICEPOINT_ONSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EraStateType, ::RPG::GameCore::PropState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPDEVICEPOINT_ONSTATECHANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RefreshStreamingInstance = ::System::Void (*)(void*, ::HPKACEPPPCA*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshStreamingInstance { static constexpr ::std::uintptr_t rva = 0xE356280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStreamingInstance"; using Fn = Fn_m_RefreshStreamingInstance; };
    ::System::Void m_RefreshStreamingInstance(::HPKACEPPPCA* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPDEVICEPOINT_REFRESHSTREAMINGINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKACEPPPCA*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPDEVICEPOINT_REFRESHSTREAMINGINSTANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PropComponent = ::RPG::GameCore::PropComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropComponent { static constexpr ::std::uintptr_t rva = 0xE3565B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropComponent"; using Fn = Fn_get_PropComponent; };
    ::RPG::GameCore::PropComponent* get_PropComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPDEVICEPOINT_GET_PROPCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPDEVICEPOINT_GET_PROPCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropComponent = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*);
    struct Hook_set_PropComponent { static constexpr ::std::uintptr_t rva = 0xE3565C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropComponent"; using Fn = Fn_set_PropComponent; };
    ::System::Void set_PropComponent(::RPG::GameCore::PropComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPDEVICEPOINT_SET_PROPCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPDEVICEPOINT_SET_PROPCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xE3565D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPDEVICEPOINT_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPDEVICEPOINT_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIWorldPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIWorldPosition { static constexpr ::std::uintptr_t rva = 0xE356670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIWorldPosition"; using Fn = Fn_get_UIWorldPosition; };
    ::UnityEngine::Vector3 get_UIWorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPDEVICEPOINT_GET_UIWORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPDEVICEPOINT_GET_UIWORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Radius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Radius { static constexpr ::std::uintptr_t rva = 0xE356720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Radius"; using Fn = Fn_get_Radius; };
    ::System::Single get_Radius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPDEVICEPOINT_GET_RADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPDEVICEPOINT_GET_RADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FlipDevicePoint) == 0x68, "FlipDevicePoint size mismatch");
static_assert(offsetof(FlipDevicePoint, m_PropComponent_k_u_BackingField) == 0x10, "FlipDevicePoint.m_PropComponent_k_u_BackingField offset mismatch");
static_assert(offsetof(FlipDevicePoint, GameEntity) == 0x18, "FlipDevicePoint.GameEntity offset mismatch");
static_assert(offsetof(FlipDevicePoint, AffectedStageItems) == 0x20, "FlipDevicePoint.AffectedStageItems offset mismatch");
static_assert(offsetof(FlipDevicePoint, UIPointProxyPropEntity) == 0x28, "FlipDevicePoint.UIPointProxyPropEntity offset mismatch");
static_assert(offsetof(FlipDevicePoint, MappingProps) == 0x30, "FlipDevicePoint.MappingProps offset mismatch");
static_assert(offsetof(FlipDevicePoint, AffectedGroups) == 0x38, "FlipDevicePoint.AffectedGroups offset mismatch");
static_assert(offsetof(FlipDevicePoint, m_Radius) == 0x40, "FlipDevicePoint.m_Radius offset mismatch");
static_assert(offsetof(FlipDevicePoint, m_AddDistance_k_u_BackingField) == 0x44, "FlipDevicePoint.m_AddDistance_k_u_BackingField offset mismatch");
static_assert(offsetof(FlipDevicePoint, m_Position) == 0x48, "FlipDevicePoint.m_Position offset mismatch");
static_assert(offsetof(FlipDevicePoint, m_IsStatic) == 0x54, "FlipDevicePoint.m_IsStatic offset mismatch");
static_assert(offsetof(FlipDevicePoint, m_UIPosition) == 0x58, "FlipDevicePoint.m_UIPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
