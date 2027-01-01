#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONODRONEAIRWALLCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEB99CC0)
#define RPG_CLIENT_MONODRONEAIRWALLCONTROL_CCTOR_OFFSET UNITYSDK_OFFSET(0xEB99CD0)
#define RPG_CLIENT_MONODRONEAIRWALLCONTROL_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB99410)
#define RPG_CLIENT_MONODRONEAIRWALLCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEB995C0)
#define RPG_CLIENT_MONODRONEAIRWALLCONTROL_UPDATETARGET_OFFSET UNITYSDK_OFFSET(0xEB99790)
#define RPG_CLIENT_MONODRONEAIRWALLCONTROL_ISCLOSETPOINT_OFFSET UNITYSDK_OFFSET(0xEB99A90)

namespace RPG::Client {
namespace offsets {
struct MonoDroneAirwallControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71733u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetPos = 0x18u;
    static constexpr ::std::size_t kField_TargetRenderer = 0x20u;
    static constexpr ::std::size_t kField_AirwallCollider = 0x28u;
    static constexpr ::std::size_t kField_center = 0x30u;
    static constexpr ::std::size_t kField_avoidanceDistance = 0x3Cu;
    static constexpr ::std::size_t kField_avoidanceMarkerSize = 0x40u;
    static constexpr ::std::size_t kField_avoidanceMarker = 0x44u;
    static constexpr ::std::size_t kField_BoundingCollider = 0x48u;
    static constexpr ::std::size_t kField_IAOBBMAFCGK = 0x50u;
    static constexpr ::std::size_t kField_KHFINMBNGBE = 0x58u;
    static constexpr ::std::uint32_t kStatic_ADBBBDDPDGJ = 0x155D0u;
    static constexpr ::std::uint32_t kStatic_LMDKDABEFEH = 0x155D4u;
    static constexpr ::std::uint32_t kStatic_JKDBJLDGGLP = 0x155D8u;
    static constexpr ::std::uint32_t kStatic_NPPGCBMJHFJ = 0x155DCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB99CC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEB99CD0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB99410u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEB995C0u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_UpdateTarget = 0xEB99790u;
    static constexpr ::std::uintptr_t kRva_IsClosetPoint = 0xEB99A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDroneAirwallControl_TypeDefinitionIndex = 71733u;
#pragma pack(push, 1)
class MonoDroneAirwallControl : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* TargetPos; // 0x18
    ::UnityEngine::Renderer* TargetRenderer; // 0x20
    ::UnityEngine::MeshCollider* AirwallCollider; // 0x28
    ::UnityEngine::Vector3 center; // 0x30
    ::System::Single avoidanceDistance; // 0x3C
    ::System::Single avoidanceMarkerSize; // 0x40
    ::System::Single avoidanceMarker; // 0x44
    ::UnityEngine::Collider* BoundingCollider; // 0x48
    ::System::Boolean IAOBBMAFCGK; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::UnityEngine::MaterialPropertyBlock* KHFINMBNGBE; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_ADBBBDDPDGJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoDroneAirwallControl_TypeDefinitionIndex, 0x155D0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LMDKDABEFEH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoDroneAirwallControl_TypeDefinitionIndex, 0x155D4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JKDBJLDGGLP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoDroneAirwallControl_TypeDefinitionIndex, 0x155D8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NPPGCBMJHFJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoDroneAirwallControl_TypeDefinitionIndex, 0x155DCu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB99CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODRONEAIRWALLCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODRONEAIRWALLCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEB99CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODRONEAIRWALLCONTROL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODRONEAIRWALLCONTROL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB99410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODRONEAIRWALLCONTROL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODRONEAIRWALLCONTROL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEB995C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODRONEAIRWALLCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODRONEAIRWALLCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UpdateTarget = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_UpdateTarget { static constexpr ::std::uintptr_t rva = 0xEB99790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTarget"; using Fn = Fn_UpdateTarget; };
    ::System::Void UpdateTarget(::UnityEngine::Vector3 a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODRONEAIRWALLCONTROL_UPDATETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODRONEAIRWALLCONTROL_UPDATETARGET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsClosetPoint = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IsClosetPoint { static constexpr ::std::uintptr_t rva = 0xEB99A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsClosetPoint"; using Fn = Fn_IsClosetPoint; };
    ::System::Boolean IsClosetPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODRONEAIRWALLCONTROL_ISCLOSETPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODRONEAIRWALLCONTROL_ISCLOSETPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDroneAirwallControl) == 0x60, "MonoDroneAirwallControl size mismatch");
static_assert(offsetof(MonoDroneAirwallControl, TargetPos) == 0x18, "MonoDroneAirwallControl.TargetPos offset mismatch");
static_assert(offsetof(MonoDroneAirwallControl, TargetRenderer) == 0x20, "MonoDroneAirwallControl.TargetRenderer offset mismatch");
static_assert(offsetof(MonoDroneAirwallControl, AirwallCollider) == 0x28, "MonoDroneAirwallControl.AirwallCollider offset mismatch");
static_assert(offsetof(MonoDroneAirwallControl, center) == 0x30, "MonoDroneAirwallControl.center offset mismatch");
static_assert(offsetof(MonoDroneAirwallControl, avoidanceDistance) == 0x3C, "MonoDroneAirwallControl.avoidanceDistance offset mismatch");
static_assert(offsetof(MonoDroneAirwallControl, avoidanceMarkerSize) == 0x40, "MonoDroneAirwallControl.avoidanceMarkerSize offset mismatch");
static_assert(offsetof(MonoDroneAirwallControl, avoidanceMarker) == 0x44, "MonoDroneAirwallControl.avoidanceMarker offset mismatch");
static_assert(offsetof(MonoDroneAirwallControl, BoundingCollider) == 0x48, "MonoDroneAirwallControl.BoundingCollider offset mismatch");
static_assert(offsetof(MonoDroneAirwallControl, IAOBBMAFCGK) == 0x50, "MonoDroneAirwallControl.IAOBBMAFCGK offset mismatch");
static_assert(offsetof(MonoDroneAirwallControl, KHFINMBNGBE) == 0x58, "MonoDroneAirwallControl.KHFINMBNGBE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
