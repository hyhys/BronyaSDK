#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DEBUGCAMERASHAKE_CTOR_OFFSET UNITYSDK_OFFSET(0x144F85E0)
#define DEBUGCAMERASHAKE_START_OFFSET UNITYSDK_OFFSET(0x144F7FA0)
#define DEBUGCAMERASHAKE_UPDATE_OFFSET UNITYSDK_OFFSET(0x144F8140)
#define DEBUGCAMERASHAKE_GBOJICMOLJD_OFFSET UNITYSDK_OFFSET(0x144F82C0)
#define DEBUGCAMERASHAKE_ELEBOJFHKBP_OFFSET UNITYSDK_OFFSET(0x144F8560)

namespace offsets {
struct DebugCameraShake_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49118u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsShake = 0x18u;
    static constexpr ::std::size_t kField_ApplyPerlinNoise = 0x19u;
    static constexpr ::std::size_t kField_PosShakeTask = 0x20u;
    static constexpr ::std::size_t kField_RotShakeTask = 0x28u;
    static constexpr ::std::size_t kField_AmplitudeAttenuationCurve = 0x30u;
    static constexpr ::std::size_t kField_ACNHFNBLHDD = 0x38u;
    static constexpr ::std::size_t kField_LDGKLOMDNDK = 0x3Cu;
    static constexpr ::std::size_t kField_KHDDKPNOAMK = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144F85E0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x144F7FA0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x144F8140u;
    static constexpr ::std::uintptr_t kRva_GBOJICMOLJD = 0x144F82C0u;
    static constexpr ::std::uintptr_t kRva_ELEBOJFHKBP = 0x144F8560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugCameraShake_TypeDefinitionIndex = 49118u;
#pragma pack(push, 1)
class DebugCameraShake : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean IsShake; // 0x18
    ::System::Boolean ApplyPerlinNoise; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::CameraShakeTask* PosShakeTask; // 0x20
    ::CameraShakeTask* RotShakeTask; // 0x28
    ::UnityEngine::AnimationCurve* AmplitudeAttenuationCurve; // 0x30
    ::System::Single ACNHFNBLHDD; // 0x38
    ::UnityEngine::Vector3 LDGKLOMDNDK; // 0x3C
    ::UnityEngine::Vector3 KHDDKPNOAMK; // 0x48
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144F85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBUGCAMERASHAKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBUGCAMERASHAKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x144F7FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBUGCAMERASHAKE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBUGCAMERASHAKE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x144F8140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBUGCAMERASHAKE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBUGCAMERASHAKE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBOJICMOLJD = ::UnityEngine::Vector3 (*)(void*, ::CameraShakeTask*, const ::MethodInfo*);
    struct Hook_GBOJICMOLJD { static constexpr ::std::uintptr_t rva = 0x144F82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBOJICMOLJD"; using Fn = Fn_GBOJICMOLJD; };
    ::UnityEngine::Vector3 GBOJICMOLJD(::CameraShakeTask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBUGCAMERASHAKE_GBOJICMOLJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::CameraShakeTask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBUGCAMERASHAKE_GBOJICMOLJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELEBOJFHKBP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELEBOJFHKBP { static constexpr ::std::uintptr_t rva = 0x144F8560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELEBOJFHKBP"; using Fn = Fn_ELEBOJFHKBP; };
    ::System::Void ELEBOJFHKBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBUGCAMERASHAKE_ELEBOJFHKBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBUGCAMERASHAKE_ELEBOJFHKBP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugCameraShake) == 0x58, "DebugCameraShake size mismatch");
static_assert(offsetof(DebugCameraShake, IsShake) == 0x18, "DebugCameraShake.IsShake offset mismatch");
static_assert(offsetof(DebugCameraShake, ApplyPerlinNoise) == 0x19, "DebugCameraShake.ApplyPerlinNoise offset mismatch");
static_assert(offsetof(DebugCameraShake, PosShakeTask) == 0x20, "DebugCameraShake.PosShakeTask offset mismatch");
static_assert(offsetof(DebugCameraShake, RotShakeTask) == 0x28, "DebugCameraShake.RotShakeTask offset mismatch");
static_assert(offsetof(DebugCameraShake, AmplitudeAttenuationCurve) == 0x30, "DebugCameraShake.AmplitudeAttenuationCurve offset mismatch");
static_assert(offsetof(DebugCameraShake, ACNHFNBLHDD) == 0x38, "DebugCameraShake.ACNHFNBLHDD offset mismatch");
static_assert(offsetof(DebugCameraShake, LDGKLOMDNDK) == 0x3C, "DebugCameraShake.LDGKLOMDNDK offset mismatch");
static_assert(offsetof(DebugCameraShake, KHDDKPNOAMK) == 0x48, "DebugCameraShake.KHDDKPNOAMK offset mismatch");
UNITYSDK_DIAG_POP
