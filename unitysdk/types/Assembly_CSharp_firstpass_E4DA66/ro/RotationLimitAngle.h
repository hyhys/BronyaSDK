#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ro/RotationLimit.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define RPG_CLIENT_ROTATIONLIMITANGLE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA1CA40)
#define RPG_CLIENT_ROTATIONLIMITANGLE_LIMITROTATION_OFFSET UNITYSDK_OFFSET(0xBA1C480)
#define RPG_CLIENT_ROTATIONLIMITANGLE_SWINGLIMITANGLE_OFFSET UNITYSDK_OFFSET(0xBA1C510)

namespace RPG::Client {
namespace offsets {
struct RotationLimitAngle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48883u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LimitAngle = 0x38u;
    static constexpr ::std::size_t kField_TwistLimitAngle = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA1CA40u;
    static constexpr ::std::uintptr_t kRva_LimitRotation = 0xBA1C480u;
    static constexpr int kSlot_LimitRotation = 4;
    static constexpr ::std::uintptr_t kRva_m_SwingLimitAngle = 0xBA1C510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RotationLimitAngle_TypeDefinitionIndex = 48883u;
#pragma pack(push, 1)
class RotationLimitAngle : public ::RootMotion::FinalIK::RotationLimit {
public:
    ::System::Single LimitAngle; // 0x38
    ::System::Single TwistLimitAngle; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA1CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROTATIONLIMITANGLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROTATIONLIMITANGLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LimitRotation = ::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_LimitRotation { static constexpr ::std::uintptr_t rva = 0xBA1C480u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LimitRotation"; using Fn = Fn_LimitRotation; };
    ::UnityEngine::Quaternion LimitRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROTATIONLIMITANGLE_LIMITROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROTATIONLIMITANGLE_LIMITROTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Quaternion CallVirtual_LimitRotation(::UnityEngine::Quaternion a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Quaternion>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_SwingLimitAngle = ::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_m_SwingLimitAngle { static constexpr ::std::uintptr_t rva = 0xBA1C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwingLimitAngle"; using Fn = Fn_m_SwingLimitAngle; };
    ::UnityEngine::Quaternion m_SwingLimitAngle(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROTATIONLIMITANGLE_SWINGLIMITANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROTATIONLIMITANGLE_SWINGLIMITANGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RotationLimitAngle) == 0x40, "RotationLimitAngle size mismatch");
static_assert(offsetof(RotationLimitAngle, LimitAngle) == 0x38, "RotationLimitAngle.LimitAngle offset mismatch");
static_assert(offsetof(RotationLimitAngle, TwistLimitAngle) == 0x3C, "RotationLimitAngle.TwistLimitAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
