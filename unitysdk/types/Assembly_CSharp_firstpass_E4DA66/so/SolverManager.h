#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define ROOTMOTION_SOLVERMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xBA597D0)
#define ROOTMOTION_SOLVERMANAGER_DISABLE_OFFSET UNITYSDK_OFFSET(0xBA67340)
#define ROOTMOTION_SOLVERMANAGER_INITIATESOLVER_OFFSET UNITYSDK_OFFSET(0xBA67350)
#define ROOTMOTION_SOLVERMANAGER_UPDATESOLVER_OFFSET UNITYSDK_OFFSET(0xBA67360)
#define ROOTMOTION_SOLVERMANAGER_FIXTRANSFORMS_OFFSET UNITYSDK_OFFSET(0xBA67370)
#define ROOTMOTION_SOLVERMANAGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBA67380)
#define ROOTMOTION_SOLVERMANAGER_START_OFFSET UNITYSDK_OFFSET(0xBA67570)
#define ROOTMOTION_SOLVERMANAGER_GET_ANIMATEPHYSICS_OFFSET UNITYSDK_OFFSET(0xBA676B0)
#define ROOTMOTION_SOLVERMANAGER_INITIATE_OFFSET UNITYSDK_OFFSET(0xBA674D0)
#define ROOTMOTION_SOLVERMANAGER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBA67990)
#define ROOTMOTION_SOLVERMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xBA679A0)
#define ROOTMOTION_SOLVERMANAGER_FINDANIMATORRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBA67700)
#define ROOTMOTION_SOLVERMANAGER_GET_ISANIMATED_OFFSET UNITYSDK_OFFSET(0xBA67A70)
#define ROOTMOTION_SOLVERMANAGER_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xBA67AA0)
#define ROOTMOTION_SOLVERMANAGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xBA67B70)
#define ROOTMOTION_SOLVERMANAGER_IKUPDATE_OFFSET UNITYSDK_OFFSET(0xBA67B80)
#define ROOTMOTION_SOLVERMANAGER_UPDATESOLVEREXTERNAL_OFFSET UNITYSDK_OFFSET(0xBA67C60)

namespace RootMotion {
namespace offsets {
struct SolverManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47837u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_manualUpdate = 0x18u;
    static constexpr ::std::size_t kField_fixTransforms = 0x19u;
    static constexpr ::std::size_t kField_animator = 0x20u;
    static constexpr ::std::size_t kField_legacy = 0x28u;
    static constexpr ::std::size_t kField_updateFrame = 0x30u;
    static constexpr ::std::size_t kField_componentInitiated = 0x31u;
    static constexpr ::std::size_t kField_skipSolverUpdate = 0x32u;
    static constexpr ::std::size_t kField_enableSolverUpdate = 0x33u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA597D0u;
    static constexpr ::std::uintptr_t kRva_Disable = 0xBA67340u;
    static constexpr ::std::uintptr_t kRva_InitiateSolver = 0xBA67350u;
    static constexpr int kSlot_InitiateSolver = 4;
    static constexpr ::std::uintptr_t kRva_UpdateSolver = 0xBA67360u;
    static constexpr int kSlot_UpdateSolver = 5;
    static constexpr ::std::uintptr_t kRva_FixTransforms = 0xBA67370u;
    static constexpr int kSlot_FixTransforms = 6;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xBA67380u;
    static constexpr ::std::uintptr_t kRva_Start = 0xBA67570u;
    static constexpr ::std::uintptr_t kRva_get_animatePhysics = 0xBA676B0u;
    static constexpr ::std::uintptr_t kRva_Initiate = 0xBA674D0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xBA67990u;
    static constexpr ::std::uintptr_t kRva_Update = 0xBA679A0u;
    static constexpr ::std::uintptr_t kRva_FindAnimatorRecursive = 0xBA67700u;
    static constexpr ::std::uintptr_t kRva_get_isAnimated = 0xBA67A70u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0xBA67AA0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xBA67B70u;
    static constexpr ::std::uintptr_t kRva_IKUpdate = 0xBA67B80u;
    static constexpr ::std::uintptr_t kRva_UpdateSolverExternal = 0xBA67C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SolverManager_TypeDefinitionIndex = 47837u;
#pragma pack(push, 1)
class SolverManager : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean manualUpdate; // 0x18
    ::System::Boolean fixTransforms; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::UnityEngine::Animator* animator; // 0x20
    ::UnityEngine::Animation* legacy; // 0x28
    ::System::Boolean updateFrame; // 0x30
    ::System::Boolean componentInitiated; // 0x31
    ::System::Boolean skipSolverUpdate; // 0x32
    ::System::Boolean enableSolverUpdate; // 0x33
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA597D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_SOLVERMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_SOLVERMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Disable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Disable { static constexpr ::std::uintptr_t rva = 0xBA67340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Disable"; using Fn = Fn_Disable; };
    ::System::Void Disable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_SOLVERMANAGER_DISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_SOLVERMANAGER_DISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitiateSolver = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitiateSolver { static constexpr ::std::uintptr_t rva = 0xBA67350u; static constexpr int slot = 4; static constexpr ::std::string_view name = "InitiateSolver"; using Fn = Fn_InitiateSolver; };
    ::System::Void InitiateSolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_SOLVERMANAGER_INITIATESOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_SOLVERMANAGER_INITIATESOLVER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitiateSolver() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UpdateSolver = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSolver { static constexpr ::std::uintptr_t rva = 0xBA67360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UpdateSolver"; using Fn = Fn_UpdateSolver; };
    ::System::Void UpdateSolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_SOLVERMANAGER_UPDATESOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_SOLVERMANAGER_UPDATESOLVER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateSolver() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FixTransforms = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixTransforms { static constexpr ::std::uintptr_t rva = 0xBA67370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FixTransforms"; using Fn = Fn_FixTransforms; };
    ::System::Void FixTransforms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_SOLVERMANAGER_FIXTRANSFORMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_SOLVERMANAGER_FIXTRANSFORMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FixTransforms() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xBA67380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_SOLVERMANAGER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_SOLVERMANAGER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xBA67570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_SOLVERMANAGER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_SOLVERMANAGER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_animatePhysics = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_animatePhysics { static constexpr ::std::uintptr_t rva = 0xBA676B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_animatePhysics"; using Fn = Fn_get_animatePhysics; };
    ::System::Boolean get_animatePhysics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_SOLVERMANAGER_GET_ANIMATEPHYSICS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_SOLVERMANAGER_GET_ANIMATEPHYSICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initiate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initiate { static constexpr ::std::uintptr_t rva = 0xBA674D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initiate"; using Fn = Fn_Initiate; };
    ::System::Void Initiate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_SOLVERMANAGER_INITIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_SOLVERMANAGER_INITIATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xBA67990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_SOLVERMANAGER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_SOLVERMANAGER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xBA679A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_SOLVERMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_SOLVERMANAGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindAnimatorRecursive = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FindAnimatorRecursive { static constexpr ::std::uintptr_t rva = 0xBA67700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindAnimatorRecursive"; using Fn = Fn_FindAnimatorRecursive; };
    ::System::Void FindAnimatorRecursive(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_SOLVERMANAGER_FINDANIMATORRECURSIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_SOLVERMANAGER_FINDANIMATORRECURSIVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_isAnimated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isAnimated { static constexpr ::std::uintptr_t rva = 0xBA67A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isAnimated"; using Fn = Fn_get_isAnimated; };
    ::System::Boolean get_isAnimated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_SOLVERMANAGER_GET_ISANIMATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_SOLVERMANAGER_GET_ISANIMATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0xBA67AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_SOLVERMANAGER_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_SOLVERMANAGER_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xBA67B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_SOLVERMANAGER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_SOLVERMANAGER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKUpdate { static constexpr ::std::uintptr_t rva = 0xBA67B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKUpdate"; using Fn = Fn_IKUpdate; };
    ::System::Void IKUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_SOLVERMANAGER_IKUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_SOLVERMANAGER_IKUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSolverExternal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSolverExternal { static constexpr ::std::uintptr_t rva = 0xBA67C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSolverExternal"; using Fn = Fn_UpdateSolverExternal; };
    ::System::Void UpdateSolverExternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_SOLVERMANAGER_UPDATESOLVEREXTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_SOLVERMANAGER_UPDATESOLVEREXTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SolverManager) == 0x38, "SolverManager size mismatch");
static_assert(offsetof(SolverManager, manualUpdate) == 0x18, "SolverManager.manualUpdate offset mismatch");
static_assert(offsetof(SolverManager, fixTransforms) == 0x19, "SolverManager.fixTransforms offset mismatch");
static_assert(offsetof(SolverManager, animator) == 0x20, "SolverManager.animator offset mismatch");
static_assert(offsetof(SolverManager, legacy) == 0x28, "SolverManager.legacy offset mismatch");
static_assert(offsetof(SolverManager, updateFrame) == 0x30, "SolverManager.updateFrame offset mismatch");
static_assert(offsetof(SolverManager, componentInitiated) == 0x31, "SolverManager.componentInitiated offset mismatch");
static_assert(offsetof(SolverManager, skipSolverUpdate) == 0x32, "SolverManager.skipSolverUpdate offset mismatch");
static_assert(offsetof(SolverManager, enableSolverUpdate) == 0x33, "SolverManager.enableSolverUpdate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion
