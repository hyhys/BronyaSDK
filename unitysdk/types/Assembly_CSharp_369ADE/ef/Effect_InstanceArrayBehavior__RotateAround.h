#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_ROTATEAROUND_CTOR_OFFSET UNITYSDK_OFFSET(0xE099E60)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_ROTATEAROUND_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xE099850)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_ROTATEAROUND_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xE099A80)

namespace RPG::Client {
namespace offsets {
struct Effect_InstanceArrayBehavior__RotateAround_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73803u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RotateAroundPoint = 0x10u;
    static constexpr ::std::size_t kField_RotateAroundAngleSpeed = 0x18u;
    static constexpr ::std::size_t kField_m_RotateAroundPosition = 0x1Cu;
    static constexpr ::std::size_t kField_m_RotateAroundAxis = 0x28u;
    static constexpr ::std::size_t kField_m_RotateAroundAngle = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE099E60u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xE099850u;
    static constexpr int kSlot_OINBDMGFFJL = 4;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xE099A80u;
    static constexpr int kSlot_HKKFFCBJOKM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_InstanceArrayBehavior__RotateAround_TypeDefinitionIndex = 73803u;
#pragma pack(push, 1)
class Effect_InstanceArrayBehavior__RotateAround : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* RotateAroundPoint; // 0x10
    ::System::Single RotateAroundAngleSpeed; // 0x18
    ::UnityEngine::Vector3 m_RotateAroundPosition; // 0x1C
    ::UnityEngine::Vector3 m_RotateAroundAxis; // 0x28
    ::System::Single m_RotateAroundAngle; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE099E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_ROTATEAROUND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_ROTATEAROUND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xE099850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_ROTATEAROUND_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_ROTATEAROUND_OINBDMGFFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OINBDMGFFJL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::RPG::Client::TAUtils::QuaternionTransform*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xE099A80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::RPG::Client::TAUtils::QuaternionTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_ROTATEAROUND_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TAUtils::QuaternionTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_ROTATEAROUND_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM(::RPG::Client::TAUtils::QuaternionTransform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_InstanceArrayBehavior__RotateAround) == 0x38, "Effect_InstanceArrayBehavior__RotateAround size mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__RotateAround, RotateAroundPoint) == 0x10, "Effect_InstanceArrayBehavior__RotateAround.RotateAroundPoint offset mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__RotateAround, RotateAroundAngleSpeed) == 0x18, "Effect_InstanceArrayBehavior__RotateAround.RotateAroundAngleSpeed offset mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__RotateAround, m_RotateAroundPosition) == 0x1C, "Effect_InstanceArrayBehavior__RotateAround.m_RotateAroundPosition offset mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__RotateAround, m_RotateAroundAxis) == 0x28, "Effect_InstanceArrayBehavior__RotateAround.m_RotateAroundAxis offset mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__RotateAround, m_RotateAroundAngle) == 0x34, "Effect_InstanceArrayBehavior__RotateAround.m_RotateAroundAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
