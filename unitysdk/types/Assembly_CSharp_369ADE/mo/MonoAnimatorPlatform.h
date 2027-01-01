#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOANIMATORPLATFORM_CTOR_OFFSET UNITYSDK_OFFSET(0xEB715C0)
#define RPG_CLIENT_MONOANIMATORPLATFORM_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0xEB70CF0)
#define RPG_CLIENT_MONOANIMATORPLATFORM_SET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0xEB70D00)
#define RPG_CLIENT_MONOANIMATORPLATFORM_GET_MOVEDDELEGATE_OFFSET UNITYSDK_OFFSET(0xEB70D10)
#define RPG_CLIENT_MONOANIMATORPLATFORM_SET_MOVEDDELEGATE_OFFSET UNITYSDK_OFFSET(0xEB70D20)
#define RPG_CLIENT_MONOANIMATORPLATFORM_GET_NEEDREFRESHRAYCAST_OFFSET UNITYSDK_OFFSET(0xEB70D30)
#define RPG_CLIENT_MONOANIMATORPLATFORM_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB70D40)
#define RPG_CLIENT_MONOANIMATORPLATFORM_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEB70DF0)
#define RPG_CLIENT_MONOANIMATORPLATFORM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEB71160)
#define RPG_CLIENT_MONOANIMATORPLATFORM_APPLYPLATFORMMOVEMENT_OFFSET UNITYSDK_OFFSET(0xEB711D0)
#define RPG_CLIENT_MONOANIMATORPLATFORM_CALLPLATFORMMOVE_OFFSET UNITYSDK_OFFSET(0xEB71250)
#define RPG_CLIENT_MONOANIMATORPLATFORM_HKFNJPILAFK_OFFSET UNITYSDK_OFFSET(0xEB71310)

namespace RPG::Client {
namespace offsets {
struct MonoAnimatorPlatform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71666u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_autoSync = 0x18u;
    static constexpr ::std::size_t kField_colliderObject = 0x20u;
    static constexpr ::std::size_t kField_m_OwnerEntity_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MovedDelegate_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_DLFBEADOODM = 0x38u;
    static constexpr ::std::size_t kField_CKLFGEFOOHJ = 0x40u;
    static constexpr ::std::size_t kField_OMLNMHHKNBG = 0x4Cu;
    static constexpr ::std::size_t kField_CPGIPHLCAFI = 0x5Cu;
    static constexpr ::std::size_t kField_CMIDMBEAKNJ = 0x68u;
    static constexpr ::std::size_t kField_CLKEOIEHDMA = 0x78u;
    static constexpr ::std::size_t kField_GCAFEABEPJL = 0x84u;
    static constexpr ::std::size_t kField_PNGFCMIOIDI = 0x94u;
    static constexpr ::std::size_t kField_MPKAFEJFNKN = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB715C0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerEntity = 0xEB70CF0u;
    static constexpr int kSlot_get_OwnerEntity = 4;
    static constexpr ::std::uintptr_t kRva_set_OwnerEntity = 0xEB70D00u;
    static constexpr ::std::uintptr_t kRva_get_MovedDelegate = 0xEB70D10u;
    static constexpr int kSlot_get_MovedDelegate = 5;
    static constexpr ::std::uintptr_t kRva_set_MovedDelegate = 0xEB70D20u;
    static constexpr int kSlot_set_MovedDelegate = 6;
    static constexpr ::std::uintptr_t kRva_get_NeedRefreshRaycast = 0xEB70D30u;
    static constexpr int kSlot_get_NeedRefreshRaycast = 7;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB70D40u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEB70DF0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEB71160u;
    static constexpr ::std::uintptr_t kRva_ApplyPlatformMovement = 0xEB711D0u;
    static constexpr ::std::uintptr_t kRva_CallPlatformMove = 0xEB71250u;
    static constexpr ::std::uintptr_t kRva_HKFNJPILAFK = 0xEB71310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoAnimatorPlatform_TypeDefinitionIndex = 71666u;
#pragma pack(push, 1)
class MonoAnimatorPlatform : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean autoSync; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::GameObject* colliderObject; // 0x20
    ::RPG::GameCore::GameEntity* m_OwnerEntity_k_u_BackingField; // 0x28
    ::KJJMGKAEOED* m_MovedDelegate_k_u_BackingField; // 0x30
    ::UnityEngine::Transform* DLFBEADOODM; // 0x38
    ::UnityEngine::Vector3 CKLFGEFOOHJ; // 0x40
    ::UnityEngine::Quaternion OMLNMHHKNBG; // 0x4C
    ::UnityEngine::Vector3 CPGIPHLCAFI; // 0x5C
    ::UnityEngine::Quaternion CMIDMBEAKNJ; // 0x68
    ::UnityEngine::Vector3 CLKEOIEHDMA; // 0x78
    ::UnityEngine::Quaternion GCAFEABEPJL; // 0x84
    ::System::Boolean PNGFCMIOIDI; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::System::Action* MPKAFEJFNKN; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB715C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORPLATFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORPLATFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerEntity { static constexpr ::std::uintptr_t rva = 0xEB70CF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OwnerEntity"; using Fn = Fn_get_OwnerEntity; };
    ::RPG::GameCore::GameEntity* get_OwnerEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORPLATFORM_GET_OWNERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORPLATFORM_GET_OWNERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_get_OwnerEntity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OwnerEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_OwnerEntity { static constexpr ::std::uintptr_t rva = 0xEB70D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerEntity"; using Fn = Fn_set_OwnerEntity; };
    ::System::Void set_OwnerEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORPLATFORM_SET_OWNERENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORPLATFORM_SET_OWNERENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MovedDelegate = ::KJJMGKAEOED* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MovedDelegate { static constexpr ::std::uintptr_t rva = 0xEB70D10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MovedDelegate"; using Fn = Fn_get_MovedDelegate; };
    ::KJJMGKAEOED* get_MovedDelegate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORPLATFORM_GET_MOVEDDELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KJJMGKAEOED* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORPLATFORM_GET_MOVEDDELEGATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KJJMGKAEOED* CallVirtual_get_MovedDelegate() {
        return ::unitysdk::invoke_virtual<::KJJMGKAEOED*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_MovedDelegate = ::System::Void (*)(void*, ::KJJMGKAEOED*, const ::MethodInfo*);
    struct Hook_set_MovedDelegate { static constexpr ::std::uintptr_t rva = 0xEB70D20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_MovedDelegate"; using Fn = Fn_set_MovedDelegate; };
    ::System::Void set_MovedDelegate(::KJJMGKAEOED* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORPLATFORM_SET_MOVEDDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJJMGKAEOED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORPLATFORM_SET_MOVEDDELEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_MovedDelegate(::KJJMGKAEOED* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_NeedRefreshRaycast = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedRefreshRaycast { static constexpr ::std::uintptr_t rva = 0xEB70D30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_NeedRefreshRaycast"; using Fn = Fn_get_NeedRefreshRaycast; };
    ::System::Boolean get_NeedRefreshRaycast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORPLATFORM_GET_NEEDREFRESHRAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORPLATFORM_GET_NEEDREFRESHRAYCAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedRefreshRaycast() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB70D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORPLATFORM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORPLATFORM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEB70DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORPLATFORM_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORPLATFORM_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEB71160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORPLATFORM_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORPLATFORM_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyPlatformMovement = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_ApplyPlatformMovement { static constexpr ::std::uintptr_t rva = 0xEB711D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyPlatformMovement"; using Fn = Fn_ApplyPlatformMovement; };
    ::System::Void ApplyPlatformMovement(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORPLATFORM_APPLYPLATFORMMOVEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORPLATFORM_APPLYPLATFORMMOVEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CallPlatformMove = ::System::Void (*)(void*, ::KJJMGKAEOED*, const ::MethodInfo*);
    struct Hook_CallPlatformMove { static constexpr ::std::uintptr_t rva = 0xEB71250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallPlatformMove"; using Fn = Fn_CallPlatformMove; };
    ::System::Void CallPlatformMove(::KJJMGKAEOED* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORPLATFORM_CALLPLATFORMMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJJMGKAEOED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORPLATFORM_CALLPLATFORMMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKFNJPILAFK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKFNJPILAFK { static constexpr ::std::uintptr_t rva = 0xEB71310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKFNJPILAFK"; using Fn = Fn_HKFNJPILAFK; };
    ::System::Void HKFNJPILAFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORPLATFORM_HKFNJPILAFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORPLATFORM_HKFNJPILAFK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoAnimatorPlatform) == 0xA0, "MonoAnimatorPlatform size mismatch");
static_assert(offsetof(MonoAnimatorPlatform, autoSync) == 0x18, "MonoAnimatorPlatform.autoSync offset mismatch");
static_assert(offsetof(MonoAnimatorPlatform, colliderObject) == 0x20, "MonoAnimatorPlatform.colliderObject offset mismatch");
static_assert(offsetof(MonoAnimatorPlatform, m_OwnerEntity_k_u_BackingField) == 0x28, "MonoAnimatorPlatform.m_OwnerEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoAnimatorPlatform, m_MovedDelegate_k_u_BackingField) == 0x30, "MonoAnimatorPlatform.m_MovedDelegate_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoAnimatorPlatform, DLFBEADOODM) == 0x38, "MonoAnimatorPlatform.DLFBEADOODM offset mismatch");
static_assert(offsetof(MonoAnimatorPlatform, CKLFGEFOOHJ) == 0x40, "MonoAnimatorPlatform.CKLFGEFOOHJ offset mismatch");
static_assert(offsetof(MonoAnimatorPlatform, OMLNMHHKNBG) == 0x4C, "MonoAnimatorPlatform.OMLNMHHKNBG offset mismatch");
static_assert(offsetof(MonoAnimatorPlatform, CPGIPHLCAFI) == 0x5C, "MonoAnimatorPlatform.CPGIPHLCAFI offset mismatch");
static_assert(offsetof(MonoAnimatorPlatform, CMIDMBEAKNJ) == 0x68, "MonoAnimatorPlatform.CMIDMBEAKNJ offset mismatch");
static_assert(offsetof(MonoAnimatorPlatform, CLKEOIEHDMA) == 0x78, "MonoAnimatorPlatform.CLKEOIEHDMA offset mismatch");
static_assert(offsetof(MonoAnimatorPlatform, GCAFEABEPJL) == 0x84, "MonoAnimatorPlatform.GCAFEABEPJL offset mismatch");
static_assert(offsetof(MonoAnimatorPlatform, PNGFCMIOIDI) == 0x94, "MonoAnimatorPlatform.PNGFCMIOIDI offset mismatch");
static_assert(offsetof(MonoAnimatorPlatform, MPKAFEJFNKN) == 0x98, "MonoAnimatorPlatform.MPKAFEJFNKN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
