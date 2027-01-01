#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TransformPatrolAnimBehavior__ControlledAnima.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TRANSFORMPATROLANIM_CTOR_OFFSET UNITYSDK_OFFSET(0xF770160)
#define RPG_CLIENT_TRANSFORMPATROLANIM_GET_ARTBOUNDFULL_OFFSET UNITYSDK_OFFSET(0xF76F890)
#define RPG_CLIENT_TRANSFORMPATROLANIM_GET_ARTBOUND_OFFSET UNITYSDK_OFFSET(0xF76FF70)
#define RPG_CLIENT_TRANSFORMPATROLANIM_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xF770110)

namespace RPG::Client {
namespace offsets {
struct TransformPatrolAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73518u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AutoFindReferenceInPolymer = 0x30u;
    static constexpr ::std::size_t kField_AnimatedItem = 0x38u;
    static constexpr ::std::size_t kField_GlobalRelativeTranslation = 0x40u;
    static constexpr ::std::size_t kField_GlobalRelativeRotation = 0x4Cu;
    static constexpr ::std::size_t kField_GlobalRelativeScale = 0x58u;
    static constexpr ::std::size_t kField_Curve = 0x68u;
    static constexpr ::std::size_t kField_FollowCurve = 0x70u;
    static constexpr ::std::size_t kField_Reciprocate = 0x71u;
    static constexpr ::std::size_t kField_PatrolPoints = 0x78u;
    static constexpr ::std::size_t kField_MaxSpeed = 0x80u;
    static constexpr ::std::size_t kField_CurrentPatrolPoint = 0x84u;
    static constexpr ::std::size_t kField_DelayTime = 0x88u;
    static constexpr ::std::size_t kField_ControlledAnimator = 0x90u;
    static constexpr ::std::size_t kField_ControlledAnimatorParameters = 0x98u;
    static constexpr ::std::size_t kField_Dirty = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF770160u;
    static constexpr ::std::uintptr_t kRva_get_ArtBoundFull = 0xF76F890u;
    static constexpr int kSlot_get_ArtBoundFull = 14;
    static constexpr ::std::uintptr_t kRva_get_ArtBound = 0xF76FF70u;
    static constexpr int kSlot_get_ArtBound = 13;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xF770110u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransformPatrolAnim_TypeDefinitionIndex = 73518u;
#pragma pack(push, 1)
class TransformPatrolAnim : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Boolean AutoFindReferenceInPolymer; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::UnityEngine::Transform* AnimatedItem; // 0x38
    ::UnityEngine::Vector3 GlobalRelativeTranslation; // 0x40
    ::UnityEngine::Vector3 GlobalRelativeRotation; // 0x4C
    ::UnityEngine::Vector3 GlobalRelativeScale; // 0x58
    ::std::uint8_t _pad_0x64[0x4];
    ::RPG::Client::BezierCurve* Curve; // 0x68
    ::System::Boolean FollowCurve; // 0x70
    ::System::Boolean Reciprocate; // 0x71
    ::std::uint8_t _pad_0x72[0x6];
    ::Il2CppList<::RPG::Client::TransformPatrolAnimBehavior__PatrolPoint*>* PatrolPoints; // 0x78
    ::System::Single MaxSpeed; // 0x80
    ::System::Single CurrentPatrolPoint; // 0x84
    ::System::Single DelayTime; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::UnityEngine::Animator* ControlledAnimator; // 0x90
    ::RPG::Client::TransformPatrolAnimBehavior__ControlledAnimatorParameter ControlledAnimatorParameters; // 0x98
    ::System::Boolean Dirty; // 0x9C
    ::std::uint8_t _tail_pad_0x9D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF770160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArtBoundFull = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBoundFull { static constexpr ::std::uintptr_t rva = 0xF76F890u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ArtBoundFull"; using Fn = Fn_get_ArtBoundFull; };
    ::UnityEngine::Bounds get_ArtBoundFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIM_GET_ARTBOUNDFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIM_GET_ARTBOUNDFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_get_ArtBoundFull() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ArtBound = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBound { static constexpr ::std::uintptr_t rva = 0xF76FF70u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ArtBound"; using Fn = Fn_get_ArtBound; };
    ::System::Single get_ArtBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIM_GET_ARTBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIM_GET_ARTBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_ArtBound() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xF770110u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIM_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIM_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransformPatrolAnim) == 0xA0, "TransformPatrolAnim size mismatch");
static_assert(offsetof(TransformPatrolAnim, AutoFindReferenceInPolymer) == 0x30, "TransformPatrolAnim.AutoFindReferenceInPolymer offset mismatch");
static_assert(offsetof(TransformPatrolAnim, AnimatedItem) == 0x38, "TransformPatrolAnim.AnimatedItem offset mismatch");
static_assert(offsetof(TransformPatrolAnim, GlobalRelativeTranslation) == 0x40, "TransformPatrolAnim.GlobalRelativeTranslation offset mismatch");
static_assert(offsetof(TransformPatrolAnim, GlobalRelativeRotation) == 0x4C, "TransformPatrolAnim.GlobalRelativeRotation offset mismatch");
static_assert(offsetof(TransformPatrolAnim, GlobalRelativeScale) == 0x58, "TransformPatrolAnim.GlobalRelativeScale offset mismatch");
static_assert(offsetof(TransformPatrolAnim, Curve) == 0x68, "TransformPatrolAnim.Curve offset mismatch");
static_assert(offsetof(TransformPatrolAnim, FollowCurve) == 0x70, "TransformPatrolAnim.FollowCurve offset mismatch");
static_assert(offsetof(TransformPatrolAnim, Reciprocate) == 0x71, "TransformPatrolAnim.Reciprocate offset mismatch");
static_assert(offsetof(TransformPatrolAnim, PatrolPoints) == 0x78, "TransformPatrolAnim.PatrolPoints offset mismatch");
static_assert(offsetof(TransformPatrolAnim, MaxSpeed) == 0x80, "TransformPatrolAnim.MaxSpeed offset mismatch");
static_assert(offsetof(TransformPatrolAnim, CurrentPatrolPoint) == 0x84, "TransformPatrolAnim.CurrentPatrolPoint offset mismatch");
static_assert(offsetof(TransformPatrolAnim, DelayTime) == 0x88, "TransformPatrolAnim.DelayTime offset mismatch");
static_assert(offsetof(TransformPatrolAnim, ControlledAnimator) == 0x90, "TransformPatrolAnim.ControlledAnimator offset mismatch");
static_assert(offsetof(TransformPatrolAnim, ControlledAnimatorParameters) == 0x98, "TransformPatrolAnim.ControlledAnimatorParameters offset mismatch");
static_assert(offsetof(TransformPatrolAnim, Dirty) == 0x9C, "TransformPatrolAnim.Dirty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
