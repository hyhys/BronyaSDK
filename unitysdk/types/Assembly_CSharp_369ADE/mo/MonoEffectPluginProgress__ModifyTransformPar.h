#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEFFECTPLUGINPROGRESS_MODIFYTRANSFORMPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC0DBF0)
#define RPG_CLIENT_MONOEFFECTPLUGINPROGRESS_MODIFYTRANSFORMPARAM_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xEC0DA20)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginProgress__ModifyTransformParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73277u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetTransform = 0x10u;
    static constexpr ::std::size_t kField_ModifyPosition = 0x18u;
    static constexpr ::std::size_t kField_PositionOnBegin = 0x1Cu;
    static constexpr ::std::size_t kField_PositionOnEnd = 0x28u;
    static constexpr ::std::size_t kField_ModifyRotation = 0x34u;
    static constexpr ::std::size_t kField_RotationOnBegin = 0x38u;
    static constexpr ::std::size_t kField_RotationOnEnd = 0x48u;
    static constexpr ::std::size_t kField_ModifyScale = 0x58u;
    static constexpr ::std::size_t kField_ScaleOnBegin = 0x5Cu;
    static constexpr ::std::size_t kField_ScaleOnEnd = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC0DBF0u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xEC0DA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginProgress__ModifyTransformParam_TypeDefinitionIndex = 73277u;
#pragma pack(push, 1)
class MonoEffectPluginProgress__ModifyTransformParam : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* TargetTransform; // 0x10
    ::System::Boolean ModifyPosition; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::UnityEngine::Vector3 PositionOnBegin; // 0x1C
    ::UnityEngine::Vector3 PositionOnEnd; // 0x28
    ::System::Boolean ModifyRotation; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::UnityEngine::Quaternion RotationOnBegin; // 0x38
    ::UnityEngine::Quaternion RotationOnEnd; // 0x48
    ::System::Boolean ModifyScale; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::UnityEngine::Vector3 ScaleOnBegin; // 0x5C
    ::UnityEngine::Vector3 ScaleOnEnd; // 0x68
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC0DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPROGRESS_MODIFYTRANSFORMPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPROGRESS_MODIFYTRANSFORMPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xEC0DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPROGRESS_MODIFYTRANSFORMPARAM_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPROGRESS_MODIFYTRANSFORMPARAM_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginProgress__ModifyTransformParam) == 0x78, "MonoEffectPluginProgress__ModifyTransformParam size mismatch");
static_assert(offsetof(MonoEffectPluginProgress__ModifyTransformParam, TargetTransform) == 0x10, "MonoEffectPluginProgress__ModifyTransformParam.TargetTransform offset mismatch");
static_assert(offsetof(MonoEffectPluginProgress__ModifyTransformParam, ModifyPosition) == 0x18, "MonoEffectPluginProgress__ModifyTransformParam.ModifyPosition offset mismatch");
static_assert(offsetof(MonoEffectPluginProgress__ModifyTransformParam, PositionOnBegin) == 0x1C, "MonoEffectPluginProgress__ModifyTransformParam.PositionOnBegin offset mismatch");
static_assert(offsetof(MonoEffectPluginProgress__ModifyTransformParam, PositionOnEnd) == 0x28, "MonoEffectPluginProgress__ModifyTransformParam.PositionOnEnd offset mismatch");
static_assert(offsetof(MonoEffectPluginProgress__ModifyTransformParam, ModifyRotation) == 0x34, "MonoEffectPluginProgress__ModifyTransformParam.ModifyRotation offset mismatch");
static_assert(offsetof(MonoEffectPluginProgress__ModifyTransformParam, RotationOnBegin) == 0x38, "MonoEffectPluginProgress__ModifyTransformParam.RotationOnBegin offset mismatch");
static_assert(offsetof(MonoEffectPluginProgress__ModifyTransformParam, RotationOnEnd) == 0x48, "MonoEffectPluginProgress__ModifyTransformParam.RotationOnEnd offset mismatch");
static_assert(offsetof(MonoEffectPluginProgress__ModifyTransformParam, ModifyScale) == 0x58, "MonoEffectPluginProgress__ModifyTransformParam.ModifyScale offset mismatch");
static_assert(offsetof(MonoEffectPluginProgress__ModifyTransformParam, ScaleOnBegin) == 0x5C, "MonoEffectPluginProgress__ModifyTransformParam.ScaleOnBegin offset mismatch");
static_assert(offsetof(MonoEffectPluginProgress__ModifyTransformParam, ScaleOnEnd) == 0x68, "MonoEffectPluginProgress__ModifyTransformParam.ScaleOnEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
