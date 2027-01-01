#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOBODYBLENDSHAPESCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB77600)
#define RPG_CLIENT_MONOBODYBLENDSHAPESCONTROLLER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xEB77100)
#define RPG_CLIENT_MONOBODYBLENDSHAPESCONTROLLER_RESET_OFFSET UNITYSDK_OFFSET(0xEB77230)
#define RPG_CLIENT_MONOBODYBLENDSHAPESCONTROLLER_ONIKWORKED_OFFSET UNITYSDK_OFFSET(0xEB772E0)

namespace RPG::Client {
namespace offsets {
struct MonoBodyBlendShapesController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74327u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bodyMeshRenderer = 0x18u;
    static constexpr ::std::size_t kField_EAOBMBBAFDN = 0x20u;
    static constexpr ::std::size_t kField_maxLegAngle = 0x28u;
    static constexpr ::std::size_t kField_leftLegShapeName = 0x30u;
    static constexpr ::std::size_t kField_leftKnee = 0x38u;
    static constexpr ::std::size_t kField_leftKneeStartValue = 0x40u;
    static constexpr ::std::size_t kField_rightLegShapeName = 0x48u;
    static constexpr ::std::size_t kField_rightKnee = 0x50u;
    static constexpr ::std::size_t kField_rightKneeStartValue = 0x58u;
    static constexpr ::std::size_t kField_legShapeCurve = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB77600u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0xEB77100u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xEB77230u;
    static constexpr ::std::uintptr_t kRva_OnIKWorked = 0xEB772E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoBodyBlendShapesController_TypeDefinitionIndex = 74327u;
#pragma pack(push, 1)
class MonoBodyBlendShapesController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::SkinnedMeshRenderer* bodyMeshRenderer; // 0x18
    ::Il2CppArray<::System::String*>* EAOBMBBAFDN; // 0x20
    ::System::Single maxLegAngle; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* leftLegShapeName; // 0x30
    ::UnityEngine::Transform* leftKnee; // 0x38
    ::System::Single leftKneeStartValue; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::String* rightLegShapeName; // 0x48
    ::UnityEngine::Transform* rightKnee; // 0x50
    ::System::Single rightKneeStartValue; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::Client::NamedCurve* legShapeCurve; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB77600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYBLENDSHAPESCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYBLENDSHAPESCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0xEB77100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYBLENDSHAPESCONTROLLER_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYBLENDSHAPESCONTROLLER_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xEB77230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYBLENDSHAPESCONTROLLER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYBLENDSHAPESCONTROLLER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnIKWorked = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OnIKWorked { static constexpr ::std::uintptr_t rva = 0xEB772E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnIKWorked"; using Fn = Fn_OnIKWorked; };
    ::System::Void OnIKWorked(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYBLENDSHAPESCONTROLLER_ONIKWORKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYBLENDSHAPESCONTROLLER_ONIKWORKED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoBodyBlendShapesController) == 0x68, "MonoBodyBlendShapesController size mismatch");
static_assert(offsetof(MonoBodyBlendShapesController, bodyMeshRenderer) == 0x18, "MonoBodyBlendShapesController.bodyMeshRenderer offset mismatch");
static_assert(offsetof(MonoBodyBlendShapesController, EAOBMBBAFDN) == 0x20, "MonoBodyBlendShapesController.EAOBMBBAFDN offset mismatch");
static_assert(offsetof(MonoBodyBlendShapesController, maxLegAngle) == 0x28, "MonoBodyBlendShapesController.maxLegAngle offset mismatch");
static_assert(offsetof(MonoBodyBlendShapesController, leftLegShapeName) == 0x30, "MonoBodyBlendShapesController.leftLegShapeName offset mismatch");
static_assert(offsetof(MonoBodyBlendShapesController, leftKnee) == 0x38, "MonoBodyBlendShapesController.leftKnee offset mismatch");
static_assert(offsetof(MonoBodyBlendShapesController, leftKneeStartValue) == 0x40, "MonoBodyBlendShapesController.leftKneeStartValue offset mismatch");
static_assert(offsetof(MonoBodyBlendShapesController, rightLegShapeName) == 0x48, "MonoBodyBlendShapesController.rightLegShapeName offset mismatch");
static_assert(offsetof(MonoBodyBlendShapesController, rightKnee) == 0x50, "MonoBodyBlendShapesController.rightKnee offset mismatch");
static_assert(offsetof(MonoBodyBlendShapesController, rightKneeStartValue) == 0x58, "MonoBodyBlendShapesController.rightKneeStartValue offset mismatch");
static_assert(offsetof(MonoBodyBlendShapesController, legShapeCurve) == 0x60, "MonoBodyBlendShapesController.legShapeCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
