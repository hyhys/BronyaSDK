#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define TRANSFORMPATHANIM_CTOR_OFFSET UNITYSDK_OFFSET(0xFED1E60)
#define TRANSFORMPATHANIM_NMMEDIDKDAI_OFFSET UNITYSDK_OFFSET(0xFED11E0)
#define TRANSFORMPATHANIM_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xFED1370)
#define TRANSFORMPATHANIM_UPDATE_OFFSET UNITYSDK_OFFSET(0xFED13D0)
#define TRANSFORMPATHANIM_GET_ARTBOUNDFULL_OFFSET UNITYSDK_OFFSET(0xFED1970)
#define TRANSFORMPATHANIM_GET_ARTBOUND_OFFSET UNITYSDK_OFFSET(0xFED1DB0)

namespace offsets {
struct TransformPathAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49318u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimatedItem = 0x18u;
    static constexpr ::std::size_t kField_RelativeTransition = 0x20u;
    static constexpr ::std::size_t kField_RelativeRotation = 0x2Cu;
    static constexpr ::std::size_t kField_RelativeScale = 0x38u;
    static constexpr ::std::size_t kField_Curve = 0x48u;
    static constexpr ::std::size_t kField_FollowCurve = 0x50u;
    static constexpr ::std::size_t kField_StartPercentage = 0x54u;
    static constexpr ::std::size_t kField_EndPercentage = 0x58u;
    static constexpr ::std::size_t kField_CurrentPercentage = 0x5Cu;
    static constexpr ::std::size_t kField_AutoPlay = 0x60u;
    static constexpr ::std::size_t kField_AutoPlaySpeed = 0x64u;
    static constexpr ::std::size_t kField_ProgressControl = 0x68u;
    static constexpr ::std::size_t kField_CurrentProgress = 0x6Cu;
    static constexpr ::std::size_t kField_BCJIIOELICG = 0x70u;
    static constexpr ::std::size_t kField_AIIALNAMCLJ = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFED1E60u;
    static constexpr ::std::uintptr_t kRva_NMMEDIDKDAI = 0xFED11E0u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0xFED1370u;
    static constexpr ::std::uintptr_t kRva_Update = 0xFED13D0u;
    static constexpr ::std::uintptr_t kRva_get_ArtBoundFull = 0xFED1970u;
    static constexpr int kSlot_get_ArtBoundFull = 5;
    static constexpr ::std::uintptr_t kRva_get_ArtBound = 0xFED1DB0u;
    static constexpr int kSlot_get_ArtBound = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransformPathAnim_TypeDefinitionIndex = 49318u;
#pragma pack(push, 1)
class TransformPathAnim : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* AnimatedItem; // 0x18
    ::UnityEngine::Vector3 RelativeTransition; // 0x20
    ::UnityEngine::Vector3 RelativeRotation; // 0x2C
    ::UnityEngine::Vector3 RelativeScale; // 0x38
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::BezierCurve* Curve; // 0x48
    ::System::Boolean FollowCurve; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single StartPercentage; // 0x54
    ::System::Single EndPercentage; // 0x58
    ::System::Single CurrentPercentage; // 0x5C
    ::System::Boolean AutoPlay; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single AutoPlaySpeed; // 0x64
    ::System::Boolean ProgressControl; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::Single CurrentProgress; // 0x6C
    ::UnityEngine::Vector3 BCJIIOELICG; // 0x70
    ::UnityEngine::Quaternion AIIALNAMCLJ; // 0x7C
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFED1E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRANSFORMPATHANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRANSFORMPATHANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMMEDIDKDAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMMEDIDKDAI { static constexpr ::std::uintptr_t rva = 0xFED11E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMMEDIDKDAI"; using Fn = Fn_NMMEDIDKDAI; };
    ::System::Void NMMEDIDKDAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRANSFORMPATHANIM_NMMEDIDKDAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRANSFORMPATHANIM_NMMEDIDKDAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0xFED1370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRANSFORMPATHANIM_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRANSFORMPATHANIM_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xFED13D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRANSFORMPATHANIM_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRANSFORMPATHANIM_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArtBoundFull = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBoundFull { static constexpr ::std::uintptr_t rva = 0xFED1970u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ArtBoundFull"; using Fn = Fn_get_ArtBoundFull; };
    ::UnityEngine::Bounds get_ArtBoundFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRANSFORMPATHANIM_GET_ARTBOUNDFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRANSFORMPATHANIM_GET_ARTBOUNDFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_get_ArtBoundFull() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ArtBound = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBound { static constexpr ::std::uintptr_t rva = 0xFED1DB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ArtBound"; using Fn = Fn_get_ArtBound; };
    ::System::Single get_ArtBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRANSFORMPATHANIM_GET_ARTBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRANSFORMPATHANIM_GET_ARTBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_ArtBound() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransformPathAnim) == 0x90, "TransformPathAnim size mismatch");
static_assert(offsetof(TransformPathAnim, AnimatedItem) == 0x18, "TransformPathAnim.AnimatedItem offset mismatch");
static_assert(offsetof(TransformPathAnim, RelativeTransition) == 0x20, "TransformPathAnim.RelativeTransition offset mismatch");
static_assert(offsetof(TransformPathAnim, RelativeRotation) == 0x2C, "TransformPathAnim.RelativeRotation offset mismatch");
static_assert(offsetof(TransformPathAnim, RelativeScale) == 0x38, "TransformPathAnim.RelativeScale offset mismatch");
static_assert(offsetof(TransformPathAnim, Curve) == 0x48, "TransformPathAnim.Curve offset mismatch");
static_assert(offsetof(TransformPathAnim, FollowCurve) == 0x50, "TransformPathAnim.FollowCurve offset mismatch");
static_assert(offsetof(TransformPathAnim, StartPercentage) == 0x54, "TransformPathAnim.StartPercentage offset mismatch");
static_assert(offsetof(TransformPathAnim, EndPercentage) == 0x58, "TransformPathAnim.EndPercentage offset mismatch");
static_assert(offsetof(TransformPathAnim, CurrentPercentage) == 0x5C, "TransformPathAnim.CurrentPercentage offset mismatch");
static_assert(offsetof(TransformPathAnim, AutoPlay) == 0x60, "TransformPathAnim.AutoPlay offset mismatch");
static_assert(offsetof(TransformPathAnim, AutoPlaySpeed) == 0x64, "TransformPathAnim.AutoPlaySpeed offset mismatch");
static_assert(offsetof(TransformPathAnim, ProgressControl) == 0x68, "TransformPathAnim.ProgressControl offset mismatch");
static_assert(offsetof(TransformPathAnim, CurrentProgress) == 0x6C, "TransformPathAnim.CurrentProgress offset mismatch");
static_assert(offsetof(TransformPathAnim, BCJIIOELICG) == 0x70, "TransformPathAnim.BCJIIOELICG offset mismatch");
static_assert(offsetof(TransformPathAnim, AIIALNAMCLJ) == 0x7C, "TransformPathAnim.AIIALNAMCLJ offset mismatch");
UNITYSDK_DIAG_POP
