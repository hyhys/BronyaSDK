#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xD650830)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD64F750)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xD64FD10)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD64FEA0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_RESET_OFFSET UNITYSDK_OFFSET(0xD64FF60)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_FKEBNJPOPCG_OFFSET UNITYSDK_OFFSET(0xD64FA30)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_KCNGCNNDKMO_OFFSET UNITYSDK_OFFSET(0xD64FBA0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_EABCMBNMECP_OFFSET UNITYSDK_OFFSET(0xD64F7E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_BFBAJHFIMKK_OFFSET UNITYSDK_OFFSET(0xD64FFC0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_IBFBEADFGMO_OFFSET UNITYSDK_OFFSET(0xD6500E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_KCKLEAHAKGP_OFFSET UNITYSDK_OFFSET(0xD650490)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_PGALKHJDOEE_OFFSET UNITYSDK_OFFSET(0xD650730)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_MFNBDDBJGNE_OFFSET UNITYSDK_OFFSET(0xD6507D0)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct HipplenInteractCameraController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79149u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKAJAJDNIOP = 0x18u;
    static constexpr ::std::size_t kField_DBCBACNBGPD = 0x1Cu;
    static constexpr ::std::size_t kField_KHPMDEJPJGA = 0x20u;
    static constexpr ::std::size_t kField_OIPCDKEFHHN = 0x28u;
    static constexpr ::std::size_t kField_AAMLGAMNAIF = 0x34u;
    static constexpr ::std::size_t kField_m_CamRotatorMin = 0x44u;
    static constexpr ::std::size_t kField_m_CamRotatorMax = 0x4Cu;
    static constexpr ::std::size_t kField_m_Speed = 0x54u;
    static constexpr ::std::size_t kField_m_Sensitivity = 0x5Cu;
    static constexpr ::std::size_t kField_m_ControllerSpeed = 0x60u;
    static constexpr ::std::size_t kField_m_ControllerSensitivity = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD650830u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xD64F750u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD64FD10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD64FEA0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD64FF60u;
    static constexpr ::std::uintptr_t kRva_FKEBNJPOPCG = 0xD64FA30u;
    static constexpr ::std::uintptr_t kRva_KCNGCNNDKMO = 0xD64FBA0u;
    static constexpr ::std::uintptr_t kRva_EABCMBNMECP = 0xD64F7E0u;
    static constexpr ::std::uintptr_t kRva_BFBAJHFIMKK = 0xD64FFC0u;
    static constexpr ::std::uintptr_t kRva_IBFBEADFGMO = 0xD6500E0u;
    static constexpr ::std::uintptr_t kRva_KCKLEAHAKGP = 0xD650490u;
    static constexpr ::std::uintptr_t kRva_PGALKHJDOEE = 0xD650730u;
    static constexpr ::std::uintptr_t kRva_MFNBDDBJGNE = 0xD6507D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenInteractCameraController_TypeDefinitionIndex = 79149u;
#pragma pack(push, 1)
class HipplenInteractCameraController : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single AKAJAJDNIOP; // 0x18
    ::System::Single DBCBACNBGPD; // 0x1C
    ::UnityEngine::Transform* KHPMDEJPJGA; // 0x20
    ::std::uint8_t OIPCDKEFHHN[0xC]; // 0x28 (opaque: System.Nullable<UnityEngine.Vector2>)
    ::UnityEngine::Quaternion AAMLGAMNAIF; // 0x34
    ::UnityEngine::Vector2 m_CamRotatorMin; // 0x44
    ::UnityEngine::Vector2 m_CamRotatorMax; // 0x4C
    ::UnityEngine::Vector2 m_Speed; // 0x54
    ::System::Single m_Sensitivity; // 0x5C
    ::System::Single m_ControllerSpeed; // 0x60
    ::System::Single m_ControllerSensitivity; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD650830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xD64F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenMainController*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD64FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::ActivityHipplen::ActivityHipplenMainController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenMainController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD64FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD64FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKEBNJPOPCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKEBNJPOPCG { static constexpr ::std::uintptr_t rva = 0xD64FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKEBNJPOPCG"; using Fn = Fn_FKEBNJPOPCG; };
    ::System::Void FKEBNJPOPCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_FKEBNJPOPCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_FKEBNJPOPCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCNGCNNDKMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCNGCNNDKMO { static constexpr ::std::uintptr_t rva = 0xD64FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCNGCNNDKMO"; using Fn = Fn_KCNGCNNDKMO; };
    ::System::Void KCNGCNNDKMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_KCNGCNNDKMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_KCNGCNNDKMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EABCMBNMECP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EABCMBNMECP { static constexpr ::std::uintptr_t rva = 0xD64F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EABCMBNMECP"; using Fn = Fn_EABCMBNMECP; };
    ::System::Void EABCMBNMECP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_EABCMBNMECP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_EABCMBNMECP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFBAJHFIMKK = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_BFBAJHFIMKK { static constexpr ::std::uintptr_t rva = 0xD64FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFBAJHFIMKK"; using Fn = Fn_BFBAJHFIMKK; };
    ::System::Void BFBAJHFIMKK(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_BFBAJHFIMKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_BFBAJHFIMKK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBFBEADFGMO = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_IBFBEADFGMO { static constexpr ::std::uintptr_t rva = 0xD6500E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBFBEADFGMO"; using Fn = Fn_IBFBEADFGMO; };
    ::System::Void IBFBEADFGMO(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_IBFBEADFGMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_IBFBEADFGMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCKLEAHAKGP = ::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_KCKLEAHAKGP { static constexpr ::std::uintptr_t rva = 0xD650490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKLEAHAKGP"; using Fn = Fn_KCKLEAHAKGP; };
    ::UnityEngine::Quaternion KCKLEAHAKGP(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_KCKLEAHAKGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_KCKLEAHAKGP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGALKHJDOEE = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PGALKHJDOEE { static constexpr ::std::uintptr_t rva = 0xD650730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGALKHJDOEE"; using Fn = Fn_PGALKHJDOEE; };
    ::System::Single PGALKHJDOEE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_PGALKHJDOEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_PGALKHJDOEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFNBDDBJGNE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MFNBDDBJGNE { static constexpr ::std::uintptr_t rva = 0xD6507D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFNBDDBJGNE"; using Fn = Fn_MFNBDDBJGNE; };
    ::System::Void MFNBDDBJGNE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_MFNBDDBJGNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENINTERACTCAMERACONTROLLER_MFNBDDBJGNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenInteractCameraController) == 0x68, "HipplenInteractCameraController size mismatch");
static_assert(offsetof(HipplenInteractCameraController, AKAJAJDNIOP) == 0x18, "HipplenInteractCameraController.AKAJAJDNIOP offset mismatch");
static_assert(offsetof(HipplenInteractCameraController, DBCBACNBGPD) == 0x1C, "HipplenInteractCameraController.DBCBACNBGPD offset mismatch");
static_assert(offsetof(HipplenInteractCameraController, KHPMDEJPJGA) == 0x20, "HipplenInteractCameraController.KHPMDEJPJGA offset mismatch");
static_assert(offsetof(HipplenInteractCameraController, OIPCDKEFHHN) == 0x28, "HipplenInteractCameraController.OIPCDKEFHHN offset mismatch");
static_assert(offsetof(HipplenInteractCameraController, AAMLGAMNAIF) == 0x34, "HipplenInteractCameraController.AAMLGAMNAIF offset mismatch");
static_assert(offsetof(HipplenInteractCameraController, m_CamRotatorMin) == 0x44, "HipplenInteractCameraController.m_CamRotatorMin offset mismatch");
static_assert(offsetof(HipplenInteractCameraController, m_CamRotatorMax) == 0x4C, "HipplenInteractCameraController.m_CamRotatorMax offset mismatch");
static_assert(offsetof(HipplenInteractCameraController, m_Speed) == 0x54, "HipplenInteractCameraController.m_Speed offset mismatch");
static_assert(offsetof(HipplenInteractCameraController, m_Sensitivity) == 0x5C, "HipplenInteractCameraController.m_Sensitivity offset mismatch");
static_assert(offsetof(HipplenInteractCameraController, m_ControllerSpeed) == 0x60, "HipplenInteractCameraController.m_ControllerSpeed offset mismatch");
static_assert(offsetof(HipplenInteractCameraController, m_ControllerSensitivity) == 0x64, "HipplenInteractCameraController.m_ControllerSensitivity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
