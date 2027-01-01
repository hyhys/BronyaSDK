#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_ROTATIONLIMIT_CTOR_OFFSET UNITYSDK_OFFSET(0xBA627F0)
#define ROOTMOTION_FINALIK_ROTATIONLIMIT_SETDEFAULTLOCALROTATION_OFFSET UNITYSDK_OFFSET(0xBA61B70)
#define ROOTMOTION_FINALIK_ROTATIONLIMIT_GETLIMITEDLOCALROTATION_OFFSET UNITYSDK_OFFSET(0xBA61BC0)
#define ROOTMOTION_FINALIK_ROTATIONLIMIT_APPLY_OFFSET UNITYSDK_OFFSET(0xBA61EA0)
#define ROOTMOTION_FINALIK_ROTATIONLIMIT_DISABLE_OFFSET UNITYSDK_OFFSET(0xBA5E780)
#define ROOTMOTION_FINALIK_ROTATIONLIMIT_GET_SECONDARYAXIS_OFFSET UNITYSDK_OFFSET(0xBA61F30)
#define ROOTMOTION_FINALIK_ROTATIONLIMIT_GET_CROSSAXIS_OFFSET UNITYSDK_OFFSET(0xBA61F50)
#define ROOTMOTION_FINALIK_ROTATIONLIMIT_AWAKE_OFFSET UNITYSDK_OFFSET(0xBA61E50)
#define ROOTMOTION_FINALIK_ROTATIONLIMIT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xBA61FA0)
#define ROOTMOTION_FINALIK_ROTATIONLIMIT_LOGWARNING_OFFSET UNITYSDK_OFFSET(0xBA62030)
#define ROOTMOTION_FINALIK_ROTATIONLIMIT_LIMIT1DOF_OFFSET UNITYSDK_OFFSET(0xBA62060)
#define ROOTMOTION_FINALIK_ROTATIONLIMIT_LIMITTWIST_OFFSET UNITYSDK_OFFSET(0xBA62260)
#define ROOTMOTION_FINALIK_ROTATIONLIMIT_GETORTHOGONALANGLE_OFFSET UNITYSDK_OFFSET(0xBA626B0)

namespace RootMotion::FinalIK {
namespace offsets {
struct RotationLimit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47883u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_axis = 0x18u;
    static constexpr ::std::size_t kField_defaultLocalRotation = 0x24u;
    static constexpr ::std::size_t kField_initiated = 0x34u;
    static constexpr ::std::size_t kField_applicationQuit = 0x35u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA627F0u;
    static constexpr ::std::uintptr_t kRva_SetDefaultLocalRotation = 0xBA61B70u;
    static constexpr ::std::uintptr_t kRva_GetLimitedLocalRotation = 0xBA61BC0u;
    static constexpr ::std::uintptr_t kRva_Apply = 0xBA61EA0u;
    static constexpr ::std::uintptr_t kRva_Disable = 0xBA5E780u;
    static constexpr ::std::uintptr_t kRva_get_secondaryAxis = 0xBA61F30u;
    static constexpr ::std::uintptr_t kRva_get_crossAxis = 0xBA61F50u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xBA61E50u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xBA61FA0u;
    static constexpr ::std::uintptr_t kRva_LogWarning = 0xBA62030u;
    static constexpr ::std::uintptr_t kRva_Limit1DOF = 0xBA62060u;
    static constexpr ::std::uintptr_t kRva_LimitTwist = 0xBA62260u;
    static constexpr ::std::uintptr_t kRva_GetOrthogonalAngle = 0xBA626B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RotationLimit_TypeDefinitionIndex = 47883u;
#pragma pack(push, 1)
class RotationLimit : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 axis; // 0x18
    ::UnityEngine::Quaternion defaultLocalRotation; // 0x24
    ::System::Boolean initiated; // 0x34
    ::System::Boolean applicationQuit; // 0x35
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA627F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_ROTATIONLIMIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_ROTATIONLIMIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDefaultLocalRotation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDefaultLocalRotation { static constexpr ::std::uintptr_t rva = 0xBA61B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultLocalRotation"; using Fn = Fn_SetDefaultLocalRotation; };
    ::System::Void SetDefaultLocalRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_ROTATIONLIMIT_SETDEFAULTLOCALROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_ROTATIONLIMIT_SETDEFAULTLOCALROTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLimitedLocalRotation = ::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetLimitedLocalRotation { static constexpr ::std::uintptr_t rva = 0xBA61BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLimitedLocalRotation"; using Fn = Fn_GetLimitedLocalRotation; };
    ::UnityEngine::Quaternion GetLimitedLocalRotation(::UnityEngine::Quaternion a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_ROTATIONLIMIT_GETLIMITEDLOCALROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_ROTATIONLIMIT_GETLIMITEDLOCALROTATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Apply = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0xBA61EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Boolean Apply(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_ROTATIONLIMIT_APPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_ROTATIONLIMIT_APPLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Disable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Disable { static constexpr ::std::uintptr_t rva = 0xBA5E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Disable"; using Fn = Fn_Disable; };
    ::System::Void Disable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_ROTATIONLIMIT_DISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_ROTATIONLIMIT_DISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_secondaryAxis = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_secondaryAxis { static constexpr ::std::uintptr_t rva = 0xBA61F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_secondaryAxis"; using Fn = Fn_get_secondaryAxis; };
    ::UnityEngine::Vector3 get_secondaryAxis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_ROTATIONLIMIT_GET_SECONDARYAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_ROTATIONLIMIT_GET_SECONDARYAXIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_crossAxis = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_crossAxis { static constexpr ::std::uintptr_t rva = 0xBA61F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_crossAxis"; using Fn = Fn_get_crossAxis; };
    ::UnityEngine::Vector3 get_crossAxis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_ROTATIONLIMIT_GET_CROSSAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_ROTATIONLIMIT_GET_CROSSAXIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xBA61E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_ROTATIONLIMIT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_ROTATIONLIMIT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xBA61FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_ROTATIONLIMIT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_ROTATIONLIMIT_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LogWarning = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LogWarning { static constexpr ::std::uintptr_t rva = 0xBA62030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarning"; using Fn = Fn_LogWarning; };
    ::System::Void LogWarning(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_ROTATIONLIMIT_LOGWARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_ROTATIONLIMIT_LOGWARNING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Limit1DOF = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Limit1DOF { static constexpr ::std::uintptr_t rva = 0xBA62060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Limit1DOF"; using Fn = Fn_Limit1DOF; };
    static ::UnityEngine::Quaternion Limit1DOF(::UnityEngine::Quaternion a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_ROTATIONLIMIT_LIMIT1DOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_ROTATIONLIMIT_LIMIT1DOF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LimitTwist = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_LimitTwist { static constexpr ::std::uintptr_t rva = 0xBA62260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LimitTwist"; using Fn = Fn_LimitTwist; };
    static ::UnityEngine::Quaternion LimitTwist(::UnityEngine::Quaternion a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_ROTATIONLIMIT_LIMITTWIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_ROTATIONLIMIT_LIMITTWIST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetOrthogonalAngle = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetOrthogonalAngle { static constexpr ::std::uintptr_t rva = 0xBA626B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrthogonalAngle"; using Fn = Fn_GetOrthogonalAngle; };
    static ::System::Single GetOrthogonalAngle(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_ROTATIONLIMIT_GETORTHOGONALANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_ROTATIONLIMIT_GETORTHOGONALANGLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RotationLimit) == 0x38, "RotationLimit size mismatch");
static_assert(offsetof(RotationLimit, axis) == 0x18, "RotationLimit.axis offset mismatch");
static_assert(offsetof(RotationLimit, defaultLocalRotation) == 0x24, "RotationLimit.defaultLocalRotation offset mismatch");
static_assert(offsetof(RotationLimit, initiated) == 0x34, "RotationLimit.initiated offset mismatch");
static_assert(offsetof(RotationLimit, applicationQuit) == 0x35, "RotationLimit.applicationQuit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
