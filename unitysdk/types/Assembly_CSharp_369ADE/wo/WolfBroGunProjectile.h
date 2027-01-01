#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_WOLFBROGUNPROJECTILE_CTOR_OFFSET UNITYSDK_OFFSET(0xF931300)
#define RPG_CLIENT_WOLFBROGUNPROJECTILE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF932CF0)
#define RPG_CLIENT_WOLFBROGUNPROJECTILE_RESET_OFFSET UNITYSDK_OFFSET(0xF931320)
#define RPG_CLIENT_WOLFBROGUNPROJECTILE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF931470)
#define RPG_CLIENT_WOLFBROGUNPROJECTILE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF9314D0)
#define RPG_CLIENT_WOLFBROGUNPROJECTILE_FIRE_OFFSET UNITYSDK_OFFSET(0xF931610)
#define RPG_CLIENT_WOLFBROGUNPROJECTILE_TICK_OFFSET UNITYSDK_OFFSET(0xF9318F0)
#define RPG_CLIENT_WOLFBROGUNPROJECTILE_RAYCAST_OFFSET UNITYSDK_OFFSET(0xF9319F0)
#define RPG_CLIENT_WOLFBROGUNPROJECTILE_GMLMAJOCAGJ_OFFSET UNITYSDK_OFFSET(0xF932BF0)
#define RPG_CLIENT_WOLFBROGUNPROJECTILE_GKOIKCBJICD_OFFSET UNITYSDK_OFFSET(0xF930A80)
#define RPG_CLIENT_WOLFBROGUNPROJECTILE_AAFFGPMIAMM_OFFSET UNITYSDK_OFFSET(0xF932C30)
#define RPG_CLIENT_WOLFBROGUNPROJECTILE_MJLLHMGLOHL_OFFSET UNITYSDK_OFFSET(0xF932070)
#define RPG_CLIENT_WOLFBROGUNPROJECTILE_AIBMGHMKOOL_OFFSET UNITYSDK_OFFSET(0xF9325A0)
#define RPG_CLIENT_WOLFBROGUNPROJECTILE_GET_MOVEFORWARD_OFFSET UNITYSDK_OFFSET(0xF931030)
#define RPG_CLIENT_WOLFBROGUNPROJECTILE_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xF932C80)
#define RPG_CLIENT_WOLFBROGUNPROJECTILE_GET_ISFIRED_OFFSET UNITYSDK_OFFSET(0xF932C90)
#define RPG_CLIENT_WOLFBROGUNPROJECTILE_GET_ISHITTED_OFFSET UNITYSDK_OFFSET(0xF932CA0)
#define RPG_CLIENT_WOLFBROGUNPROJECTILE_GET_ROADMAP_OFFSET UNITYSDK_OFFSET(0xF932CB0)
#define RPG_CLIENT_WOLFBROGUNPROJECTILE_SET_ROADMAP_OFFSET UNITYSDK_OFFSET(0xF932CC0)
#define RPG_CLIENT_WOLFBROGUNPROJECTILE_GET_ONHITCALLBACK_OFFSET UNITYSDK_OFFSET(0xF932CD0)
#define RPG_CLIENT_WOLFBROGUNPROJECTILE_SET_ONHITCALLBACK_OFFSET UNITYSDK_OFFSET(0xF932CE0)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunProjectile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71918u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_animator = 0x18u;
    static constexpr ::std::size_t kField_collider = 0x20u;
    static constexpr ::std::size_t kField_raycastLayers = 0x28u;
    static constexpr ::std::size_t kField_forward = 0x2Cu;
    static constexpr ::std::size_t kField_effectPath = 0x38u;
    static constexpr ::std::size_t kField_speed = 0x40u;
    static constexpr ::std::size_t kField_boomRange = 0x44u;
    static constexpr ::std::size_t kField_hitEffectPath = 0x48u;
    static constexpr ::std::size_t kField_m_RoadMap_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_OnHitCallback_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_IJMGEMMNNPI = 0x60u;
    static constexpr ::std::size_t kField_MABFMALCGKF = 0x68u;
    static constexpr ::std::size_t kField_HPEICGKCODK = 0x69u;
    static constexpr ::std::size_t kField_ELMIMNDCKKJ = 0x6Au;
    static constexpr ::std::size_t kField_PDJGEDNLBKJ = 0x70u;
    static constexpr ::std::uint32_t kStatic_IKADOAGOFEM = 0x4CD90u;
    static constexpr ::std::uint32_t kStatic_HLHDLNNKFMP = 0x4CD98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF931300u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF932CF0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF931320u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF931470u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF9314D0u;
    static constexpr ::std::uintptr_t kRva_Fire = 0xF931610u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF9318F0u;
    static constexpr int kSlot_Tick = 4;
    static constexpr ::std::uintptr_t kRva_Raycast = 0xF9319F0u;
    static constexpr ::std::uintptr_t kRva_GMLMAJOCAGJ = 0xF932BF0u;
    static constexpr int kSlot_GMLMAJOCAGJ = 5;
    static constexpr ::std::uintptr_t kRva_GKOIKCBJICD = 0xF930A80u;
    static constexpr int kSlot_GKOIKCBJICD = 6;
    static constexpr ::std::uintptr_t kRva_AAFFGPMIAMM = 0xF932C30u;
    static constexpr int kSlot_AAFFGPMIAMM = 7;
    static constexpr ::std::uintptr_t kRva_MJLLHMGLOHL = 0xF932070u;
    static constexpr ::std::uintptr_t kRva_AIBMGHMKOOL = 0xF9325A0u;
    static constexpr ::std::uintptr_t kRva_get_MoveForward = 0xF931030u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xF932C80u;
    static constexpr ::std::uintptr_t kRva_get_IsFired = 0xF932C90u;
    static constexpr ::std::uintptr_t kRva_get_IsHitted = 0xF932CA0u;
    static constexpr ::std::uintptr_t kRva_get_RoadMap = 0xF932CB0u;
    static constexpr ::std::uintptr_t kRva_set_RoadMap = 0xF932CC0u;
    static constexpr ::std::uintptr_t kRva_get_OnHitCallback = 0xF932CD0u;
    static constexpr ::std::uintptr_t kRva_set_OnHitCallback = 0xF932CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunProjectile_TypeDefinitionIndex = 71918u;
#pragma pack(push, 1)
class WolfBroGunProjectile : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Animator* animator; // 0x18
    ::UnityEngine::CapsuleCollider* collider; // 0x20
    ::UnityEngine::LayerMask raycastLayers; // 0x28
    ::UnityEngine::Vector3 forward; // 0x2C
    ::System::String* effectPath; // 0x38
    ::System::Single speed; // 0x40
    ::System::Single boomRange; // 0x44
    ::System::String* hitEffectPath; // 0x48
    ::FICJADOJGMF* m_RoadMap_k_u_BackingField; // 0x50
    ::KFELGAIGHAP* m_OnHitCallback_k_u_BackingField; // 0x58
    ::System::String* IJMGEMMNNPI; // 0x60
    ::System::Boolean MABFMALCGKF; // 0x68
    ::System::Boolean HPEICGKCODK; // 0x69
    ::System::Boolean ELMIMNDCKKJ; // 0x6A
    ::std::uint8_t _pad_0x6B[0x5];
    ::UnityEngine::Transform* PDJGEDNLBKJ; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_IKADOAGOFEM() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Collider*>**>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroGunProjectile_TypeDefinitionIndex, 0x4CD90u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_HLHDLNNKFMP() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit>**>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroGunProjectile_TypeDefinitionIndex, 0x4CD98u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF931300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPROJECTILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPROJECTILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF932CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPROJECTILE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPROJECTILE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF931320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPROJECTILE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPROJECTILE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF931470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPROJECTILE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPROJECTILE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF9314D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPROJECTILE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPROJECTILE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Fire = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_Fire { static constexpr ::std::uintptr_t rva = 0xF931610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Fire"; using Fn = Fn_Fire; };
    ::System::Void Fire(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPROJECTILE_FIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPROJECTILE_FIRE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF9318F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPROJECTILE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPROJECTILE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Raycast = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Raycast { static constexpr ::std::uintptr_t rva = 0xF9319F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast; };
    ::System::Void Raycast(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPROJECTILE_RAYCAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPROJECTILE_RAYCAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMLMAJOCAGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMLMAJOCAGJ { static constexpr ::std::uintptr_t rva = 0xF932BF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GMLMAJOCAGJ"; using Fn = Fn_GMLMAJOCAGJ; };
    ::System::Void GMLMAJOCAGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPROJECTILE_GMLMAJOCAGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPROJECTILE_GMLMAJOCAGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GMLMAJOCAGJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GKOIKCBJICD = ::System::Void (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GKOIKCBJICD { static constexpr ::std::uintptr_t rva = 0xF930A80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GKOIKCBJICD"; using Fn = Fn_GKOIKCBJICD; };
    ::System::Void GKOIKCBJICD(::UnityEngine::Collider* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPROJECTILE_GKOIKCBJICD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPROJECTILE_GKOIKCBJICD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GKOIKCBJICD(::UnityEngine::Collider* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_AAFFGPMIAMM = ::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_AAFFGPMIAMM { static constexpr ::std::uintptr_t rva = 0xF932C30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AAFFGPMIAMM"; using Fn = Fn_AAFFGPMIAMM; };
    ::System::Boolean AAFFGPMIAMM(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPROJECTILE_AAFFGPMIAMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPROJECTILE_AAFFGPMIAMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AAFFGPMIAMM(::UnityEngine::Collider* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_MJLLHMGLOHL = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_MJLLHMGLOHL { static constexpr ::std::uintptr_t rva = 0xF932070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJLLHMGLOHL"; using Fn = Fn_MJLLHMGLOHL; };
    ::System::Boolean MJLLHMGLOHL(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPROJECTILE_MJLLHMGLOHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPROJECTILE_MJLLHMGLOHL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AIBMGHMKOOL = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_AIBMGHMKOOL { static constexpr ::std::uintptr_t rva = 0xF9325A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIBMGHMKOOL"; using Fn = Fn_AIBMGHMKOOL; };
    ::System::Boolean AIBMGHMKOOL(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPROJECTILE_AIBMGHMKOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPROJECTILE_AIBMGHMKOOL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_MoveForward = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveForward { static constexpr ::std::uintptr_t rva = 0xF931030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveForward"; using Fn = Fn_get_MoveForward; };
    ::UnityEngine::Vector3 get_MoveForward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPROJECTILE_GET_MOVEFORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPROJECTILE_GET_MOVEFORWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xF932C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPROJECTILE_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPROJECTILE_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFired { static constexpr ::std::uintptr_t rva = 0xF932C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFired"; using Fn = Fn_get_IsFired; };
    ::System::Boolean get_IsFired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPROJECTILE_GET_ISFIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPROJECTILE_GET_ISFIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHitted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHitted { static constexpr ::std::uintptr_t rva = 0xF932CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHitted"; using Fn = Fn_get_IsHitted; };
    ::System::Boolean get_IsHitted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPROJECTILE_GET_ISHITTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPROJECTILE_GET_ISHITTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoadMap = ::FICJADOJGMF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoadMap { static constexpr ::std::uintptr_t rva = 0xF932CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoadMap"; using Fn = Fn_get_RoadMap; };
    ::FICJADOJGMF* get_RoadMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPROJECTILE_GET_ROADMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FICJADOJGMF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPROJECTILE_GET_ROADMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoadMap = ::System::Void (*)(void*, ::FICJADOJGMF*, const ::MethodInfo*);
    struct Hook_set_RoadMap { static constexpr ::std::uintptr_t rva = 0xF932CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoadMap"; using Fn = Fn_set_RoadMap; };
    ::System::Void set_RoadMap(::FICJADOJGMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPROJECTILE_SET_ROADMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FICJADOJGMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPROJECTILE_SET_ROADMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnHitCallback = ::KFELGAIGHAP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnHitCallback { static constexpr ::std::uintptr_t rva = 0xF932CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnHitCallback"; using Fn = Fn_get_OnHitCallback; };
    ::KFELGAIGHAP* get_OnHitCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPROJECTILE_GET_ONHITCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFELGAIGHAP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPROJECTILE_GET_ONHITCALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnHitCallback = ::System::Void (*)(void*, ::KFELGAIGHAP*, const ::MethodInfo*);
    struct Hook_set_OnHitCallback { static constexpr ::std::uintptr_t rva = 0xF932CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnHitCallback"; using Fn = Fn_set_OnHitCallback; };
    ::System::Void set_OnHitCallback(::KFELGAIGHAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPROJECTILE_SET_ONHITCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFELGAIGHAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPROJECTILE_SET_ONHITCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunProjectile) == 0x78, "WolfBroGunProjectile size mismatch");
static_assert(offsetof(WolfBroGunProjectile, animator) == 0x18, "WolfBroGunProjectile.animator offset mismatch");
static_assert(offsetof(WolfBroGunProjectile, collider) == 0x20, "WolfBroGunProjectile.collider offset mismatch");
static_assert(offsetof(WolfBroGunProjectile, raycastLayers) == 0x28, "WolfBroGunProjectile.raycastLayers offset mismatch");
static_assert(offsetof(WolfBroGunProjectile, forward) == 0x2C, "WolfBroGunProjectile.forward offset mismatch");
static_assert(offsetof(WolfBroGunProjectile, effectPath) == 0x38, "WolfBroGunProjectile.effectPath offset mismatch");
static_assert(offsetof(WolfBroGunProjectile, speed) == 0x40, "WolfBroGunProjectile.speed offset mismatch");
static_assert(offsetof(WolfBroGunProjectile, boomRange) == 0x44, "WolfBroGunProjectile.boomRange offset mismatch");
static_assert(offsetof(WolfBroGunProjectile, hitEffectPath) == 0x48, "WolfBroGunProjectile.hitEffectPath offset mismatch");
static_assert(offsetof(WolfBroGunProjectile, m_RoadMap_k_u_BackingField) == 0x50, "WolfBroGunProjectile.m_RoadMap_k_u_BackingField offset mismatch");
static_assert(offsetof(WolfBroGunProjectile, m_OnHitCallback_k_u_BackingField) == 0x58, "WolfBroGunProjectile.m_OnHitCallback_k_u_BackingField offset mismatch");
static_assert(offsetof(WolfBroGunProjectile, IJMGEMMNNPI) == 0x60, "WolfBroGunProjectile.IJMGEMMNNPI offset mismatch");
static_assert(offsetof(WolfBroGunProjectile, MABFMALCGKF) == 0x68, "WolfBroGunProjectile.MABFMALCGKF offset mismatch");
static_assert(offsetof(WolfBroGunProjectile, HPEICGKCODK) == 0x69, "WolfBroGunProjectile.HPEICGKCODK offset mismatch");
static_assert(offsetof(WolfBroGunProjectile, ELMIMNDCKKJ) == 0x6A, "WolfBroGunProjectile.ELMIMNDCKKJ offset mismatch");
static_assert(offsetof(WolfBroGunProjectile, PDJGEDNLBKJ) == 0x70, "WolfBroGunProjectile.PDJGEDNLBKJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
