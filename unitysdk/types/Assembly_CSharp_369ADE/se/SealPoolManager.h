#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_SEALPOOLMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF4CF830)
#define RPG_CLIENT_SEALPOOLMANAGER_START_OFFSET UNITYSDK_OFFSET(0xF4CE5E0)
#define RPG_CLIENT_SEALPOOLMANAGER_TRYADDSEAL_OFFSET UNITYSDK_OFFSET(0xF4CEA10)
#define RPG_CLIENT_SEALPOOLMANAGER_CLEARALLSEALS_OFFSET UNITYSDK_OFFSET(0xF4CED20)
#define RPG_CLIENT_SEALPOOLMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF4CEE70)
#define RPG_CLIENT_SEALPOOLMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF4CF620)
#define RPG_CLIENT_SEALPOOLMANAGER_BJAEEKMEEPO_OFFSET UNITYSDK_OFFSET(0xF4CE750)

namespace RPG::Client {
namespace offsets {
struct SealPoolManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62867u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SealsRig = 0x18u;
    static constexpr ::std::size_t kField_SealInitPos = 0x20u;
    static constexpr ::std::size_t kField_Offset = 0x28u;
    static constexpr ::std::size_t kField_Force = 0x30u;
    static constexpr ::std::size_t kField_Torque = 0x34u;
    static constexpr ::std::size_t kField_FNPACBOBNJO = 0x38u;
    static constexpr ::std::size_t kField_m_AutoInit = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4CF830u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF4CE5E0u;
    static constexpr ::std::uintptr_t kRva_TryAddSeal = 0xF4CEA10u;
    static constexpr ::std::uintptr_t kRva_ClearAllSeals = 0xF4CED20u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF4CEE70u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF4CF620u;
    static constexpr ::std::uintptr_t kRva_BJAEEKMEEPO = 0xF4CE750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SealPoolManager_TypeDefinitionIndex = 62867u;
#pragma pack(push, 1)
class SealPoolManager : public ::UnityEngine::MonoBehaviour {
public:
    using FEGIEJBAMJC = ::RPG::Client::SealPoolManager__FEGIEJBAMJC;
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::SealPoolManager__u_u_c_u_DisplayClass11_0;
    ::Il2CppList<::UnityEngine::Rigidbody*>* SealsRig; // 0x18
    ::Il2CppList<::UnityEngine::Vector3>* SealInitPos; // 0x20
    ::UnityEngine::Vector2 Offset; // 0x28
    ::System::Single Force; // 0x30
    ::System::Single Torque; // 0x34
    ::Il2CppList<::RPG::Client::SealPoolManager__FEGIEJBAMJC*>* FNPACBOBNJO; // 0x38
    ::System::Boolean m_AutoInit; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4CF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEALPOOLMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEALPOOLMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF4CE5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEALPOOLMANAGER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEALPOOLMANAGER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryAddSeal = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_TryAddSeal { static constexpr ::std::uintptr_t rva = 0xF4CEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddSeal"; using Fn = Fn_TryAddSeal; };
    ::System::Boolean TryAddSeal(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEALPOOLMANAGER_TRYADDSEAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEALPOOLMANAGER_TRYADDSEAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAllSeals = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllSeals { static constexpr ::std::uintptr_t rva = 0xF4CED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllSeals"; using Fn = Fn_ClearAllSeals; };
    ::System::Void ClearAllSeals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEALPOOLMANAGER_CLEARALLSEALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEALPOOLMANAGER_CLEARALLSEALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF4CEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEALPOOLMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEALPOOLMANAGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF4CF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEALPOOLMANAGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEALPOOLMANAGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJAEEKMEEPO = ::System::Boolean (*)(void*, ::UnityEngine::Rigidbody*, ::UnityEngine::GameObject*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BJAEEKMEEPO { static constexpr ::std::uintptr_t rva = 0xF4CE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJAEEKMEEPO"; using Fn = Fn_BJAEEKMEEPO; };
    ::System::Boolean BJAEEKMEEPO(::UnityEngine::Rigidbody* a1, ::UnityEngine::GameObject* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEALPOOLMANAGER_BJAEEKMEEPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rigidbody*, ::UnityEngine::GameObject*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEALPOOLMANAGER_BJAEEKMEEPO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SealPoolManager) == 0x48, "SealPoolManager size mismatch");
static_assert(offsetof(SealPoolManager, SealsRig) == 0x18, "SealPoolManager.SealsRig offset mismatch");
static_assert(offsetof(SealPoolManager, SealInitPos) == 0x20, "SealPoolManager.SealInitPos offset mismatch");
static_assert(offsetof(SealPoolManager, Offset) == 0x28, "SealPoolManager.Offset offset mismatch");
static_assert(offsetof(SealPoolManager, Force) == 0x30, "SealPoolManager.Force offset mismatch");
static_assert(offsetof(SealPoolManager, Torque) == 0x34, "SealPoolManager.Torque offset mismatch");
static_assert(offsetof(SealPoolManager, FNPACBOBNJO) == 0x38, "SealPoolManager.FNPACBOBNJO offset mismatch");
static_assert(offsetof(SealPoolManager, m_AutoInit) == 0x40, "SealPoolManager.m_AutoInit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
