#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_IKSOLVER_POINT_CTOR_OFFSET UNITYSDK_OFFSET(0xBA5CAA0)
#define ROOTMOTION_FINALIK_IKSOLVER_POINT_STOREDEFAULTLOCALSTATE_OFFSET UNITYSDK_OFFSET(0xBA5CCA0)
#define ROOTMOTION_FINALIK_IKSOLVER_POINT_FIXTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBA5CD30)
#define ROOTMOTION_FINALIK_IKSOLVER_POINT_UPDATESOLVERPOSITION_OFFSET UNITYSDK_OFFSET(0xBA5CE70)
#define ROOTMOTION_FINALIK_IKSOLVER_POINT_UPDATESOLVERLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xBA5CED0)
#define ROOTMOTION_FINALIK_IKSOLVER_POINT_UPDATESOLVERSTATE_OFFSET UNITYSDK_OFFSET(0xBA5CF30)
#define ROOTMOTION_FINALIK_IKSOLVER_POINT_UPDATESOLVERLOCALSTATE_OFFSET UNITYSDK_OFFSET(0xBA5CFC0)

namespace RootMotion::FinalIK {
namespace offsets {
struct IKSolver__Point_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47873u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_transform = 0x10u;
    static constexpr ::std::size_t kField_weight = 0x18u;
    static constexpr ::std::size_t kField_solverPosition = 0x1Cu;
    static constexpr ::std::size_t kField_solverRotation = 0x28u;
    static constexpr ::std::size_t kField_defaultLocalPosition = 0x38u;
    static constexpr ::std::size_t kField_defaultLocalRotation = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA5CAA0u;
    static constexpr ::std::uintptr_t kRva_StoreDefaultLocalState = 0xBA5CCA0u;
    static constexpr ::std::uintptr_t kRva_FixTransform = 0xBA5CD30u;
    static constexpr ::std::uintptr_t kRva_UpdateSolverPosition = 0xBA5CE70u;
    static constexpr ::std::uintptr_t kRva_UpdateSolverLocalPosition = 0xBA5CED0u;
    static constexpr ::std::uintptr_t kRva_UpdateSolverState = 0xBA5CF30u;
    static constexpr ::std::uintptr_t kRva_UpdateSolverLocalState = 0xBA5CFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKSolver__Point_TypeDefinitionIndex = 47873u;
#pragma pack(push, 1)
class IKSolver__Point : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* transform; // 0x10
    ::System::Single weight; // 0x18
    ::UnityEngine::Vector3 solverPosition; // 0x1C
    ::UnityEngine::Quaternion solverRotation; // 0x28
    ::UnityEngine::Vector3 defaultLocalPosition; // 0x38
    ::UnityEngine::Quaternion defaultLocalRotation; // 0x44
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA5CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_POINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_POINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StoreDefaultLocalState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StoreDefaultLocalState { static constexpr ::std::uintptr_t rva = 0xBA5CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StoreDefaultLocalState"; using Fn = Fn_StoreDefaultLocalState; };
    ::System::Void StoreDefaultLocalState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_POINT_STOREDEFAULTLOCALSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_POINT_STOREDEFAULTLOCALSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixTransform { static constexpr ::std::uintptr_t rva = 0xBA5CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixTransform"; using Fn = Fn_FixTransform; };
    ::System::Void FixTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_POINT_FIXTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_POINT_FIXTRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSolverPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSolverPosition { static constexpr ::std::uintptr_t rva = 0xBA5CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSolverPosition"; using Fn = Fn_UpdateSolverPosition; };
    ::System::Void UpdateSolverPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_POINT_UPDATESOLVERPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_POINT_UPDATESOLVERPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSolverLocalPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSolverLocalPosition { static constexpr ::std::uintptr_t rva = 0xBA5CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSolverLocalPosition"; using Fn = Fn_UpdateSolverLocalPosition; };
    ::System::Void UpdateSolverLocalPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_POINT_UPDATESOLVERLOCALPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_POINT_UPDATESOLVERLOCALPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSolverState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSolverState { static constexpr ::std::uintptr_t rva = 0xBA5CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSolverState"; using Fn = Fn_UpdateSolverState; };
    ::System::Void UpdateSolverState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_POINT_UPDATESOLVERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_POINT_UPDATESOLVERSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSolverLocalState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSolverLocalState { static constexpr ::std::uintptr_t rva = 0xBA5CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSolverLocalState"; using Fn = Fn_UpdateSolverLocalState; };
    ::System::Void UpdateSolverLocalState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_POINT_UPDATESOLVERLOCALSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_POINT_UPDATESOLVERLOCALSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKSolver__Point) == 0x58, "IKSolver__Point size mismatch");
static_assert(offsetof(IKSolver__Point, transform) == 0x10, "IKSolver__Point.transform offset mismatch");
static_assert(offsetof(IKSolver__Point, weight) == 0x18, "IKSolver__Point.weight offset mismatch");
static_assert(offsetof(IKSolver__Point, solverPosition) == 0x1C, "IKSolver__Point.solverPosition offset mismatch");
static_assert(offsetof(IKSolver__Point, solverRotation) == 0x28, "IKSolver__Point.solverRotation offset mismatch");
static_assert(offsetof(IKSolver__Point, defaultLocalPosition) == 0x38, "IKSolver__Point.defaultLocalPosition offset mismatch");
static_assert(offsetof(IKSolver__Point, defaultLocalRotation) == 0x44, "IKSolver__Point.defaultLocalRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
