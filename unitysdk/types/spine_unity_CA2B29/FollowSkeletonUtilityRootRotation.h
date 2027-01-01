#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SPINE_UNITY_FOLLOWSKELETONUTILITYROOTROTATION_CTOR_OFFSET UNITYSDK_OFFSET(0x20EB2190)
#define SPINE_UNITY_FOLLOWSKELETONUTILITYROOTROTATION_START_OFFSET UNITYSDK_OFFSET(0x20EB1A10)
#define SPINE_UNITY_FOLLOWSKELETONUTILITYROOTROTATION_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x20EB1B20)
#define SPINE_UNITY_FOLLOWSKELETONUTILITYROOTROTATION_COMPENSATEPOSITIONTOYROTATION_OFFSET UNITYSDK_OFFSET(0x20EB1E70)
#define SPINE_UNITY_FOLLOWSKELETONUTILITYROOTROTATION_COMPENSATEPOSITIONTOXROTATION_OFFSET UNITYSDK_OFFSET(0x20EB2030)

namespace Spine::Unity {
namespace offsets {
struct FollowSkeletonUtilityRootRotation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46962u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reference = 0x18u;
    static constexpr ::std::size_t kField_prevLocalEulerAngles = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EB2190u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20EB1A10u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0x20EB1B20u;
    static constexpr ::std::uintptr_t kRva_CompensatePositionToYRotation = 0x20EB1E70u;
    static constexpr ::std::uintptr_t kRva_CompensatePositionToXRotation = 0x20EB2030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FollowSkeletonUtilityRootRotation_TypeDefinitionIndex = 46962u;
#pragma pack(push, 1)
class FollowSkeletonUtilityRootRotation : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* reference; // 0x18
    ::UnityEngine::Vector3 prevLocalEulerAngles; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EB2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_FOLLOWSKELETONUTILITYROOTROTATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_FOLLOWSKELETONUTILITYROOTROTATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20EB1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_FOLLOWSKELETONUTILITYROOTROTATION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_FOLLOWSKELETONUTILITYROOTROTATION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0x20EB1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_FOLLOWSKELETONUTILITYROOTROTATION_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_FOLLOWSKELETONUTILITYROOTROTATION_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompensatePositionToYRotation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CompensatePositionToYRotation { static constexpr ::std::uintptr_t rva = 0x20EB1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompensatePositionToYRotation"; using Fn = Fn_CompensatePositionToYRotation; };
    ::System::Void CompensatePositionToYRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_FOLLOWSKELETONUTILITYROOTROTATION_COMPENSATEPOSITIONTOYROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_FOLLOWSKELETONUTILITYROOTROTATION_COMPENSATEPOSITIONTOYROTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompensatePositionToXRotation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CompensatePositionToXRotation { static constexpr ::std::uintptr_t rva = 0x20EB2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompensatePositionToXRotation"; using Fn = Fn_CompensatePositionToXRotation; };
    ::System::Void CompensatePositionToXRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_FOLLOWSKELETONUTILITYROOTROTATION_COMPENSATEPOSITIONTOXROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_FOLLOWSKELETONUTILITYROOTROTATION_COMPENSATEPOSITIONTOXROTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FollowSkeletonUtilityRootRotation) == 0x30, "FollowSkeletonUtilityRootRotation size mismatch");
static_assert(offsetof(FollowSkeletonUtilityRootRotation, reference) == 0x18, "FollowSkeletonUtilityRootRotation.reference offset mismatch");
static_assert(offsetof(FollowSkeletonUtilityRootRotation, prevLocalEulerAngles) == 0x20, "FollowSkeletonUtilityRootRotation.prevLocalEulerAngles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
