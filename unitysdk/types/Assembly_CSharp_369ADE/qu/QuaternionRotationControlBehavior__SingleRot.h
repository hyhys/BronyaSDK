#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_QUATERNIONROTATIONCONTROLBEHAVIOR_SINGLEROTATION_CTOR_OFFSET UNITYSDK_OFFSET(0xF229F00)
#define RPG_CLIENT_QUATERNIONROTATIONCONTROLBEHAVIOR_SINGLEROTATION_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF229560)
#define RPG_CLIENT_QUATERNIONROTATIONCONTROLBEHAVIOR_SINGLEROTATION_HNEADNPJHEB_OFFSET UNITYSDK_OFFSET(0xF229CF0)

namespace RPG::Client {
namespace offsets {
struct QuaternionRotationControlBehavior__SingleRotation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73950u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BaseRotation = 0x10u;
    static constexpr ::std::size_t kField_RotateAxis = 0x20u;
    static constexpr ::std::size_t kField_RotateSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_m_LastAngle = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF229F00u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF229560u;
    static constexpr ::std::uintptr_t kRva_HNEADNPJHEB = 0xF229CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuaternionRotationControlBehavior__SingleRotation_TypeDefinitionIndex = 73950u;
#pragma pack(push, 1)
class QuaternionRotationControlBehavior__SingleRotation : public ::Il2CppObject {
public:
    ::UnityEngine::Quaternion BaseRotation; // 0x10
    ::UnityEngine::Vector3 RotateAxis; // 0x20
    ::System::Single RotateSpeed; // 0x2C
    ::System::Single m_LastAngle; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF229F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUATERNIONROTATIONCONTROLBEHAVIOR_SINGLEROTATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUATERNIONROTATIONCONTROLBEHAVIOR_SINGLEROTATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF229560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUATERNIONROTATIONCONTROLBEHAVIOR_SINGLEROTATION_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUATERNIONROTATIONCONTROLBEHAVIOR_SINGLEROTATION_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNEADNPJHEB = ::UnityEngine::Quaternion (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HNEADNPJHEB { static constexpr ::std::uintptr_t rva = 0xF229CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNEADNPJHEB"; using Fn = Fn_HNEADNPJHEB; };
    ::UnityEngine::Quaternion HNEADNPJHEB(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUATERNIONROTATIONCONTROLBEHAVIOR_SINGLEROTATION_HNEADNPJHEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUATERNIONROTATIONCONTROLBEHAVIOR_SINGLEROTATION_HNEADNPJHEB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuaternionRotationControlBehavior__SingleRotation) == 0x38, "QuaternionRotationControlBehavior__SingleRotation size mismatch");
static_assert(offsetof(QuaternionRotationControlBehavior__SingleRotation, BaseRotation) == 0x10, "QuaternionRotationControlBehavior__SingleRotation.BaseRotation offset mismatch");
static_assert(offsetof(QuaternionRotationControlBehavior__SingleRotation, RotateAxis) == 0x20, "QuaternionRotationControlBehavior__SingleRotation.RotateAxis offset mismatch");
static_assert(offsetof(QuaternionRotationControlBehavior__SingleRotation, RotateSpeed) == 0x2C, "QuaternionRotationControlBehavior__SingleRotation.RotateSpeed offset mismatch");
static_assert(offsetof(QuaternionRotationControlBehavior__SingleRotation, m_LastAngle) == 0x30, "QuaternionRotationControlBehavior__SingleRotation.m_LastAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
