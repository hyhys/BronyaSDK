#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoPushDownObject__MotionCurve.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0xF13F850)
#define RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_CCTOR_OFFSET UNITYSDK_OFFSET(0xF13F890)
#define RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_INIT_OFFSET UNITYSDK_OFFSET(0xF13E0D0)
#define RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_RESET_OFFSET UNITYSDK_OFFSET(0xF13E120)
#define RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_PUSH_OFFSET UNITYSDK_OFFSET(0xF13E180)
#define RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF13E1E0)
#define RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_RAYCAST_OFFSET UNITYSDK_OFFSET(0xF13E880)
#define RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_MJLLHMGLOHL_OFFSET UNITYSDK_OFFSET(0xF13EEF0)
#define RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_AIBMGHMKOOL_OFFSET UNITYSDK_OFFSET(0xF13F290)
#define RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_DKEDPMCGKJB_OFFSET UNITYSDK_OFFSET(0xF13F220)

namespace RPG::Client::Prop {
namespace offsets {
struct MonoPushDownObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83326u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_forward = 0x18u;
    static constexpr ::std::size_t kField_right = 0x24u;
    static constexpr ::std::size_t kField_locationCurve = 0x30u;
    static constexpr ::std::size_t kField_rotationCurve = 0x40u;
    static constexpr ::std::size_t kField_downTimePoint = 0x50u;
    static constexpr ::std::size_t kField_downGravity = 0x54u;
    static constexpr ::std::size_t kField_maxDownSpeed = 0x58u;
    static constexpr ::std::size_t kField_rootCollider = 0x60u;
    static constexpr ::std::size_t kField_raycastLayers = 0x68u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x70u;
    static constexpr ::std::size_t kField_PKLPDEEKKED = 0x78u;
    static constexpr ::std::size_t kField_CIJGDENIFFF = 0x79u;
    static constexpr ::std::size_t kField_LKDEMNFIHHM = 0x7Cu;
    static constexpr ::std::size_t kField_MLKGEFGBHIE = 0x80u;
    static constexpr ::std::size_t kField_MPKAFEJFNKN = 0x88u;
    static constexpr ::std::uint32_t kStatic_HLHDLNNKFMP = 0x51E20u;
    static constexpr ::std::uint32_t kStatic_IKADOAGOFEM = 0x51E28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF13F850u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF13F890u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF13E0D0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF13E120u;
    static constexpr ::std::uintptr_t kRva_Push = 0xF13E180u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF13E1E0u;
    static constexpr ::std::uintptr_t kRva_Raycast = 0xF13E880u;
    static constexpr ::std::uintptr_t kRva_MJLLHMGLOHL = 0xF13EEF0u;
    static constexpr ::std::uintptr_t kRva_AIBMGHMKOOL = 0xF13F290u;
    static constexpr ::std::uintptr_t kRva_DKEDPMCGKJB = 0xF13F220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoPushDownObject_TypeDefinitionIndex = 83326u;
#pragma pack(push, 1)
class MonoPushDownObject : public ::UnityEngine::MonoBehaviour {
public:
    using FDPFJHGNGIJ = ::RPG::Client::Prop::MonoPushDownObject__FDPFJHGNGIJ;
    using MotionCurve = ::RPG::Client::Prop::MonoPushDownObject__MotionCurve;
    ::UnityEngine::Vector3 forward; // 0x18
    ::UnityEngine::Vector3 right; // 0x24
    ::RPG::Client::Prop::MonoPushDownObject__MotionCurve locationCurve; // 0x30
    ::RPG::Client::Prop::MonoPushDownObject__MotionCurve rotationCurve; // 0x40
    ::System::Single downTimePoint; // 0x50
    ::System::Single downGravity; // 0x54
    ::System::Single maxDownSpeed; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::CapsuleCollider* rootCollider; // 0x60
    ::UnityEngine::LayerMask raycastLayers; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x70
    ::System::Boolean PKLPDEEKKED; // 0x78
    ::System::Boolean CIJGDENIFFF; // 0x79
    ::std::uint8_t _pad_0x7A[0x2];
    ::System::Single LKDEMNFIHHM; // 0x7C
    ::System::Single MLKGEFGBHIE; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::RPG::Client::Prop::MonoPushDownObject__FDPFJHGNGIJ* MPKAFEJFNKN; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_HLHDLNNKFMP() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit>**>(::Il2CppClass::GetStaticFieldFromIndex(MonoPushDownObject_TypeDefinitionIndex, 0x51E20u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_IKADOAGOFEM() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Collider*>**>(::Il2CppClass::GetStaticFieldFromIndex(MonoPushDownObject_TypeDefinitionIndex, 0x51E28u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF13F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF13F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF13E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF13E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Push = ::System::Void (*)(void*, ::RPG::Client::Prop::MonoPushDownObject__FDPFJHGNGIJ*, const ::MethodInfo*);
    struct Hook_Push { static constexpr ::std::uintptr_t rva = 0xF13E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Push"; using Fn = Fn_Push; };
    ::System::Void Push(::RPG::Client::Prop::MonoPushDownObject__FDPFJHGNGIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_PUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::MonoPushDownObject__FDPFJHGNGIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_PUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF13E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Raycast = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Raycast { static constexpr ::std::uintptr_t rva = 0xF13E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast; };
    ::System::Void Raycast(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_RAYCAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_RAYCAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJLLHMGLOHL = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::RPG::GameCore::GameEntity**, const ::MethodInfo*);
    struct Hook_MJLLHMGLOHL { static constexpr ::std::uintptr_t rva = 0xF13EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJLLHMGLOHL"; using Fn = Fn_MJLLHMGLOHL; };
    ::System::Boolean MJLLHMGLOHL(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::RPG::GameCore::GameEntity** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_MJLLHMGLOHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::RPG::GameCore::GameEntity**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_MJLLHMGLOHL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AIBMGHMKOOL = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::RPG::GameCore::GameEntity**, ::System::Single, const ::MethodInfo*);
    struct Hook_AIBMGHMKOOL { static constexpr ::std::uintptr_t rva = 0xF13F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIBMGHMKOOL"; using Fn = Fn_AIBMGHMKOOL; };
    ::System::Boolean AIBMGHMKOOL(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::RPG::GameCore::GameEntity** a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_AIBMGHMKOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::RPG::GameCore::GameEntity**, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_AIBMGHMKOOL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DKEDPMCGKJB = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DKEDPMCGKJB { static constexpr ::std::uintptr_t rva = 0xF13F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKEDPMCGKJB"; using Fn = Fn_DKEDPMCGKJB; };
    ::System::Void DKEDPMCGKJB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_DKEDPMCGKJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MONOPUSHDOWNOBJECT_DKEDPMCGKJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoPushDownObject) == 0x90, "MonoPushDownObject size mismatch");
static_assert(offsetof(MonoPushDownObject, forward) == 0x18, "MonoPushDownObject.forward offset mismatch");
static_assert(offsetof(MonoPushDownObject, right) == 0x24, "MonoPushDownObject.right offset mismatch");
static_assert(offsetof(MonoPushDownObject, locationCurve) == 0x30, "MonoPushDownObject.locationCurve offset mismatch");
static_assert(offsetof(MonoPushDownObject, rotationCurve) == 0x40, "MonoPushDownObject.rotationCurve offset mismatch");
static_assert(offsetof(MonoPushDownObject, downTimePoint) == 0x50, "MonoPushDownObject.downTimePoint offset mismatch");
static_assert(offsetof(MonoPushDownObject, downGravity) == 0x54, "MonoPushDownObject.downGravity offset mismatch");
static_assert(offsetof(MonoPushDownObject, maxDownSpeed) == 0x58, "MonoPushDownObject.maxDownSpeed offset mismatch");
static_assert(offsetof(MonoPushDownObject, rootCollider) == 0x60, "MonoPushDownObject.rootCollider offset mismatch");
static_assert(offsetof(MonoPushDownObject, raycastLayers) == 0x68, "MonoPushDownObject.raycastLayers offset mismatch");
static_assert(offsetof(MonoPushDownObject, CFKHNPGEAJA) == 0x70, "MonoPushDownObject.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(MonoPushDownObject, PKLPDEEKKED) == 0x78, "MonoPushDownObject.PKLPDEEKKED offset mismatch");
static_assert(offsetof(MonoPushDownObject, CIJGDENIFFF) == 0x79, "MonoPushDownObject.CIJGDENIFFF offset mismatch");
static_assert(offsetof(MonoPushDownObject, LKDEMNFIHHM) == 0x7C, "MonoPushDownObject.LKDEMNFIHHM offset mismatch");
static_assert(offsetof(MonoPushDownObject, MLKGEFGBHIE) == 0x80, "MonoPushDownObject.MLKGEFGBHIE offset mismatch");
static_assert(offsetof(MonoPushDownObject, MPKAFEJFNKN) == 0x88, "MonoPushDownObject.MPKAFEJFNKN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
