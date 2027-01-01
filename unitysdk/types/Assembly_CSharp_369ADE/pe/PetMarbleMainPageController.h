#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEEE7330)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_CREATE_OFFSET UNITYSDK_OFFSET(0xEEE7340)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xEEE73B0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEEE7790)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_REFRESHDISPLAYMARBLESEALS_OFFSET UNITYSDK_OFFSET(0xEEE7CB0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_STOP_OFFSET UNITYSDK_OFFSET(0xEEE8AE0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_RESUME_OFFSET UNITYSDK_OFFSET(0xEEE8B40)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_ONLEVELMODESWITCHED_OFFSET UNITYSDK_OFFSET(0xEEE8BC0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_CLEARHARDMODEREDDOT_OFFSET UNITYSDK_OFFSET(0xEEE8C40)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_SHOULDSHOWHARDMODEREDDOT_OFFSET UNITYSDK_OFFSET(0xEEE8C90)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_GETENTITY_OFFSET UNITYSDK_OFFSET(0xEEE8760)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_ONMODELLOADED_OFFSET UNITYSDK_OFFSET(0xEEE88B0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_INITTRANSFORM_OFFSET UNITYSDK_OFFSET(0xEEE7640)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_ACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xEEE7740)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_DEACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xEEE7AC0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_TRYMARKHARDMODESEEN_OFFSET UNITYSDK_OFFSET(0xEEE7B30)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_GETDISPLAYPETMARBLEDATALIST_OFFSET UNITYSDK_OFFSET(0xEEE83C0)

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleMainPageController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78109u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PoolAsset = 0x10u;
    static constexpr ::std::size_t kField_m_SealEntitys = 0x18u;
    static constexpr ::std::size_t kField_m_CameraController = 0x20u;
    static constexpr ::std::size_t kField_m_Mgr = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEE7330u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEEE7340u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEEE73B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEEE7790u;
    static constexpr ::std::uintptr_t kRva_RefreshDisplayMarbleSeals = 0xEEE7CB0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xEEE8AE0u;
    static constexpr ::std::uintptr_t kRva_Resume = 0xEEE8B40u;
    static constexpr ::std::uintptr_t kRva_OnLevelModeSwitched = 0xEEE8BC0u;
    static constexpr ::std::uintptr_t kRva_ClearHardModeReddot = 0xEEE8C40u;
    static constexpr ::std::uintptr_t kRva_ShouldShowHardModeReddot = 0xEEE8C90u;
    static constexpr ::std::uintptr_t kRva_m_GetEntity = 0xEEE8760u;
    static constexpr ::std::uintptr_t kRva_m_OnModelLoaded = 0xEEE88B0u;
    static constexpr ::std::uintptr_t kRva_m_InitTransform = 0xEEE7640u;
    static constexpr ::std::uintptr_t kRva_m_ActiveCamera = 0xEEE7740u;
    static constexpr ::std::uintptr_t kRva_m_DeactiveCamera = 0xEEE7AC0u;
    static constexpr ::std::uintptr_t kRva_m_TryMarkHardModeSeen = 0xEEE7B30u;
    static constexpr ::std::uintptr_t kRva_m_GetDisplayPetMarbleDataList = 0xEEE83C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleMainPageController_TypeDefinitionIndex = 78109u;
#pragma pack(push, 1)
class PetMarbleMainPageController : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* m_PoolAsset; // 0x10
    ::Il2CppArray<::RPG::GameCore::GameEntity*>* m_SealEntitys; // 0x18
    ::RPG::Client::PetMarble::PetMarbleCameraController* m_CameraController; // 0x20
    ::RPG::Client::SealPoolManager* m_Mgr; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEE7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PetMarble::PetMarbleMainPageController* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEEE7340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PetMarble::PetMarbleMainPageController* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleMainPageController* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEEE73B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEEE7790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshDisplayMarbleSeals = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshDisplayMarbleSeals { static constexpr ::std::uintptr_t rva = 0xEEE7CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshDisplayMarbleSeals"; using Fn = Fn_RefreshDisplayMarbleSeals; };
    ::System::Void RefreshDisplayMarbleSeals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_REFRESHDISPLAYMARBLESEALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_REFRESHDISPLAYMARBLESEALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xEEE8AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Resume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Resume { static constexpr ::std::uintptr_t rva = 0xEEE8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resume"; using Fn = Fn_Resume; };
    ::System::Void Resume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_RESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_RESUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLevelModeSwitched = ::System::Void (*)(void*, ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode*, const ::MethodInfo*);
    struct Hook_OnLevelModeSwitched { static constexpr ::std::uintptr_t rva = 0xEEE8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLevelModeSwitched"; using Fn = Fn_OnLevelModeSwitched; };
    ::System::Void OnLevelModeSwitched(::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_ONLEVELMODESWITCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_ONLEVELMODESWITCHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearHardModeReddot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearHardModeReddot { static constexpr ::std::uintptr_t rva = 0xEEE8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearHardModeReddot"; using Fn = Fn_ClearHardModeReddot; };
    ::System::Void ClearHardModeReddot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_CLEARHARDMODEREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_CLEARHARDMODEREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldShowHardModeReddot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldShowHardModeReddot { static constexpr ::std::uintptr_t rva = 0xEEE8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowHardModeReddot"; using Fn = Fn_ShouldShowHardModeReddot; };
    ::System::Boolean ShouldShowHardModeReddot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_SHOULDSHOWHARDMODEREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_SHOULDSHOWHARDMODEREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetEntity { static constexpr ::std::uintptr_t rva = 0xEEE8760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntity"; using Fn = Fn_m_GetEntity; };
    ::RPG::GameCore::GameEntity* m_GetEntity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_GETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_GETENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnModelLoaded = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnModelLoaded { static constexpr ::std::uintptr_t rva = 0xEEE88B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModelLoaded"; using Fn = Fn_m_OnModelLoaded; };
    ::System::Void m_OnModelLoaded(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_ONMODELLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_ONMODELLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTransform { static constexpr ::std::uintptr_t rva = 0xEEE7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTransform"; using Fn = Fn_m_InitTransform; };
    ::System::Void m_InitTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_INITTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_INITTRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ActiveCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ActiveCamera { static constexpr ::std::uintptr_t rva = 0xEEE7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ActiveCamera"; using Fn = Fn_m_ActiveCamera; };
    ::System::Void m_ActiveCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_ACTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_ACTIVECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DeactiveCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DeactiveCamera { static constexpr ::std::uintptr_t rva = 0xEEE7AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeactiveCamera"; using Fn = Fn_m_DeactiveCamera; };
    ::System::Void m_DeactiveCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_DEACTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_DEACTIVECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryMarkHardModeSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryMarkHardModeSeen { static constexpr ::std::uintptr_t rva = 0xEEE7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryMarkHardModeSeen"; using Fn = Fn_m_TryMarkHardModeSeen; };
    ::System::Void m_TryMarkHardModeSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_TRYMARKHARDMODESEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_TRYMARKHARDMODESEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDisplayPetMarbleDataList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDisplayPetMarbleDataList { static constexpr ::std::uintptr_t rva = 0xEEE83C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDisplayPetMarbleDataList"; using Fn = Fn_m_GetDisplayPetMarbleDataList; };
    ::Il2CppObject* m_GetDisplayPetMarbleDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_GETDISPLAYPETMARBLEDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMAINPAGECONTROLLER_GETDISPLAYPETMARBLEDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleMainPageController) == 0x30, "PetMarbleMainPageController size mismatch");
static_assert(offsetof(PetMarbleMainPageController, m_PoolAsset) == 0x10, "PetMarbleMainPageController.m_PoolAsset offset mismatch");
static_assert(offsetof(PetMarbleMainPageController, m_SealEntitys) == 0x18, "PetMarbleMainPageController.m_SealEntitys offset mismatch");
static_assert(offsetof(PetMarbleMainPageController, m_CameraController) == 0x20, "PetMarbleMainPageController.m_CameraController offset mismatch");
static_assert(offsetof(PetMarbleMainPageController, m_Mgr) == 0x28, "PetMarbleMainPageController.m_Mgr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
