#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOCURVESCALE_CTOR_OFFSET UNITYSDK_OFFSET(0xEB88730)
#define RPG_CLIENT_MONOCURVESCALE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEB880A0)
#define RPG_CLIENT_MONOCURVESCALE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEB88130)
#define RPG_CLIENT_MONOCURVESCALE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEB88240)
#define RPG_CLIENT_MONOCURVESCALE_GENERATEREVERSECURVE_OFFSET UNITYSDK_OFFSET(0xEB882C0)

namespace RPG::Client {
namespace offsets {
struct MonoCurveScale_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74237u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reverseSample = 0x18u;
    static constexpr ::std::size_t kField_initScale = 0x1Cu;
    static constexpr ::std::size_t kField_animationCurve = 0x28u;
    static constexpr ::std::size_t kField_reverseCurve = 0x30u;
    static constexpr ::std::size_t kField_NOFGCMFKJKD = 0x38u;
    static constexpr ::std::size_t kField_OEOCPKCCMAH = 0x3Cu;
    static constexpr ::std::size_t kField_EFLGBGIKMKP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB88730u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEB880A0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEB88130u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEB88240u;
    static constexpr ::std::uintptr_t kRva_GenerateReverseCurve = 0xEB882C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCurveScale_TypeDefinitionIndex = 74237u;
#pragma pack(push, 1)
class MonoCurveScale : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::MonoCurveScale__u_u_c;
    ::System::Boolean reverseSample; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::UnityEngine::Vector3 initScale; // 0x1C
    ::UnityEngine::AnimationCurve* animationCurve; // 0x28
    ::UnityEngine::AnimationCurve* reverseCurve; // 0x30
    ::System::Single NOFGCMFKJKD; // 0x38
    ::System::Single OEOCPKCCMAH; // 0x3C
    ::System::Boolean EFLGBGIKMKP; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB88730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVESCALE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVESCALE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEB880A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVESCALE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVESCALE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEB88130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVESCALE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVESCALE_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEB88240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVESCALE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVESCALE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateReverseCurve = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateReverseCurve { static constexpr ::std::uintptr_t rva = 0xEB882C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateReverseCurve"; using Fn = Fn_GenerateReverseCurve; };
    ::System::Void GenerateReverseCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVESCALE_GENERATEREVERSECURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVESCALE_GENERATEREVERSECURVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCurveScale) == 0x48, "MonoCurveScale size mismatch");
static_assert(offsetof(MonoCurveScale, reverseSample) == 0x18, "MonoCurveScale.reverseSample offset mismatch");
static_assert(offsetof(MonoCurveScale, initScale) == 0x1C, "MonoCurveScale.initScale offset mismatch");
static_assert(offsetof(MonoCurveScale, animationCurve) == 0x28, "MonoCurveScale.animationCurve offset mismatch");
static_assert(offsetof(MonoCurveScale, reverseCurve) == 0x30, "MonoCurveScale.reverseCurve offset mismatch");
static_assert(offsetof(MonoCurveScale, NOFGCMFKJKD) == 0x38, "MonoCurveScale.NOFGCMFKJKD offset mismatch");
static_assert(offsetof(MonoCurveScale, OEOCPKCCMAH) == 0x3C, "MonoCurveScale.OEOCPKCCMAH offset mismatch");
static_assert(offsetof(MonoCurveScale, EFLGBGIKMKP) == 0x40, "MonoCurveScale.EFLGBGIKMKP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
