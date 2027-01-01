#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_EFFECT_ABYSSSHINECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE072D10)
#define RPG_CLIENT_EFFECT_ABYSSSHINECONTROL_CREATECONTROLPOINT_OFFSET UNITYSDK_OFFSET(0xE071F90)
#define RPG_CLIENT_EFFECT_ABYSSSHINECONTROL_SETDISTANCE_OFFSET UNITYSDK_OFFSET(0xE0724A0)
#define RPG_CLIENT_EFFECT_ABYSSSHINECONTROL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE072780)
#define RPG_CLIENT_EFFECT_ABYSSSHINECONTROL_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xE072AE0)

namespace RPG::Client {
namespace offsets {
struct Effect_AbyssShineControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73606u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShineTrans = 0x18u;
    static constexpr ::std::size_t kField_MainDistance = 0x20u;
    static constexpr ::std::size_t kField_ControlList = 0x28u;
    static constexpr ::std::size_t kField_WeightCurve = 0x30u;
    static constexpr ::std::size_t kField_PositionWeight = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE072D10u;
    static constexpr ::std::uintptr_t kRva_CreateControlPoint = 0xE071F90u;
    static constexpr ::std::uintptr_t kRva_SetDistance = 0xE0724A0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE072780u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0xE072AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_AbyssShineControl_TypeDefinitionIndex = 73606u;
#pragma pack(push, 1)
class Effect_AbyssShineControl : public ::UnityEngine::MonoBehaviour {
public:
    using ShineControlStruct = ::RPG::Client::Effect_AbyssShineControl__ShineControlStruct;
    ::UnityEngine::Transform* ShineTrans; // 0x18
    ::System::Single MainDistance; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppList<::RPG::Client::Effect_AbyssShineControl__ShineControlStruct*>* ControlList; // 0x28
    ::UnityEngine::AnimationCurve* WeightCurve; // 0x30
    ::System::Single PositionWeight; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE072D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ABYSSSHINECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ABYSSSHINECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateControlPoint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateControlPoint { static constexpr ::std::uintptr_t rva = 0xE071F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateControlPoint"; using Fn = Fn_CreateControlPoint; };
    ::System::Void CreateControlPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ABYSSSHINECONTROL_CREATECONTROLPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ABYSSSHINECONTROL_CREATECONTROLPOINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDistance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDistance { static constexpr ::std::uintptr_t rva = 0xE0724A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDistance"; using Fn = Fn_SetDistance; };
    ::System::Void SetDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ABYSSSHINECONTROL_SETDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ABYSSSHINECONTROL_SETDISTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE072780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ABYSSSHINECONTROL_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ABYSSSHINECONTROL_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0xE072AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ABYSSSHINECONTROL_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ABYSSSHINECONTROL_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_AbyssShineControl) == 0x40, "Effect_AbyssShineControl size mismatch");
static_assert(offsetof(Effect_AbyssShineControl, ShineTrans) == 0x18, "Effect_AbyssShineControl.ShineTrans offset mismatch");
static_assert(offsetof(Effect_AbyssShineControl, MainDistance) == 0x20, "Effect_AbyssShineControl.MainDistance offset mismatch");
static_assert(offsetof(Effect_AbyssShineControl, ControlList) == 0x28, "Effect_AbyssShineControl.ControlList offset mismatch");
static_assert(offsetof(Effect_AbyssShineControl, WeightCurve) == 0x30, "Effect_AbyssShineControl.WeightCurve offset mismatch");
static_assert(offsetof(Effect_AbyssShineControl, PositionWeight) == 0x38, "Effect_AbyssShineControl.PositionWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
