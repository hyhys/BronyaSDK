#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMGLILNMKDP__LineType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TRANSFORMLOOPANIM_CTOR_OFFSET UNITYSDK_OFFSET(0xF76F840)
#define RPG_CLIENT_TRANSFORMLOOPANIM_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xF76F100)
#define RPG_CLIENT_TRANSFORMLOOPANIM_GET_ARTBOUNDFULL_OFFSET UNITYSDK_OFFSET(0xF76F150)
#define RPG_CLIENT_TRANSFORMLOOPANIM_GET_ARTBOUND_OFFSET UNITYSDK_OFFSET(0xF76F790)

namespace RPG::Client {
namespace offsets {
struct TransformLoopAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73511u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimatedCrowd = 0x30u;
    static constexpr ::std::size_t kField_Mode = 0x38u;
    static constexpr ::std::size_t kField_StartPos = 0x3Cu;
    static constexpr ::std::size_t kField_EndPos = 0x48u;
    static constexpr ::std::size_t kField_Curve = 0x58u;
    static constexpr ::std::size_t kField_FollowCurve = 0x60u;
    static constexpr ::std::size_t kField_Speed = 0x64u;
    static constexpr ::std::size_t kField_GlobalRelativeTranslation = 0x68u;
    static constexpr ::std::size_t kField_GlobalRelativeRotation = 0x74u;
    static constexpr ::std::size_t kField_GlobalRelativeScale = 0x80u;
    static constexpr ::std::size_t kField_AdditionalTransformAnim = 0x90u;
    static constexpr ::std::size_t kField_EnableCollider = 0x98u;
    static constexpr ::std::size_t kField_Inited = 0x99u;
    static constexpr ::std::size_t kField_Sorted = 0x9Au;
    static constexpr ::std::size_t kField_SpeedLog = 0x9Cu;
    static constexpr ::std::size_t kField_TransformCount = 0xA0u;
    static constexpr ::std::size_t kField_MeshCount = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF76F840u;
    static constexpr ::std::uintptr_t kRva_get_ItemCount = 0xF76F100u;
    static constexpr ::std::uintptr_t kRva_get_ArtBoundFull = 0xF76F150u;
    static constexpr int kSlot_get_ArtBoundFull = 14;
    static constexpr ::std::uintptr_t kRva_get_ArtBound = 0xF76F790u;
    static constexpr int kSlot_get_ArtBound = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransformLoopAnim_TypeDefinitionIndex = 73511u;
#pragma pack(push, 1)
class TransformLoopAnim : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::FMGLILNMKDP__AnimatedItem*>* AnimatedCrowd; // 0x30
    ::FMGLILNMKDP__LineType Mode; // 0x38
    ::UnityEngine::Vector3 StartPos; // 0x3C
    ::UnityEngine::Vector3 EndPos; // 0x48
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::BezierCurve* Curve; // 0x58
    ::System::Boolean FollowCurve; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single Speed; // 0x64
    ::UnityEngine::Vector3 GlobalRelativeTranslation; // 0x68
    ::UnityEngine::Vector3 GlobalRelativeRotation; // 0x74
    ::UnityEngine::Vector3 GlobalRelativeScale; // 0x80
    ::std::uint8_t _pad_0x8C[0x4];
    ::FMGLILNMKDP__AdditionalTransformAnim* AdditionalTransformAnim; // 0x90
    ::System::Boolean EnableCollider; // 0x98
    ::System::Boolean Inited; // 0x99
    ::System::Boolean Sorted; // 0x9A
    ::std::uint8_t _pad_0x9B[0x1];
    ::System::Single SpeedLog; // 0x9C
    ::System::Int32 TransformCount; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::Il2CppObject* MeshCount; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF76F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMLOOPANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMLOOPANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemCount { static constexpr ::std::uintptr_t rva = 0xF76F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemCount"; using Fn = Fn_get_ItemCount; };
    ::System::Int32 get_ItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMLOOPANIM_GET_ITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMLOOPANIM_GET_ITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArtBoundFull = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBoundFull { static constexpr ::std::uintptr_t rva = 0xF76F150u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ArtBoundFull"; using Fn = Fn_get_ArtBoundFull; };
    ::UnityEngine::Bounds get_ArtBoundFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMLOOPANIM_GET_ARTBOUNDFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMLOOPANIM_GET_ARTBOUNDFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_get_ArtBoundFull() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ArtBound = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBound { static constexpr ::std::uintptr_t rva = 0xF76F790u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ArtBound"; using Fn = Fn_get_ArtBound; };
    ::System::Single get_ArtBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMLOOPANIM_GET_ARTBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMLOOPANIM_GET_ARTBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_ArtBound() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransformLoopAnim) == 0xB0, "TransformLoopAnim size mismatch");
static_assert(offsetof(TransformLoopAnim, AnimatedCrowd) == 0x30, "TransformLoopAnim.AnimatedCrowd offset mismatch");
static_assert(offsetof(TransformLoopAnim, Mode) == 0x38, "TransformLoopAnim.Mode offset mismatch");
static_assert(offsetof(TransformLoopAnim, StartPos) == 0x3C, "TransformLoopAnim.StartPos offset mismatch");
static_assert(offsetof(TransformLoopAnim, EndPos) == 0x48, "TransformLoopAnim.EndPos offset mismatch");
static_assert(offsetof(TransformLoopAnim, Curve) == 0x58, "TransformLoopAnim.Curve offset mismatch");
static_assert(offsetof(TransformLoopAnim, FollowCurve) == 0x60, "TransformLoopAnim.FollowCurve offset mismatch");
static_assert(offsetof(TransformLoopAnim, Speed) == 0x64, "TransformLoopAnim.Speed offset mismatch");
static_assert(offsetof(TransformLoopAnim, GlobalRelativeTranslation) == 0x68, "TransformLoopAnim.GlobalRelativeTranslation offset mismatch");
static_assert(offsetof(TransformLoopAnim, GlobalRelativeRotation) == 0x74, "TransformLoopAnim.GlobalRelativeRotation offset mismatch");
static_assert(offsetof(TransformLoopAnim, GlobalRelativeScale) == 0x80, "TransformLoopAnim.GlobalRelativeScale offset mismatch");
static_assert(offsetof(TransformLoopAnim, AdditionalTransformAnim) == 0x90, "TransformLoopAnim.AdditionalTransformAnim offset mismatch");
static_assert(offsetof(TransformLoopAnim, EnableCollider) == 0x98, "TransformLoopAnim.EnableCollider offset mismatch");
static_assert(offsetof(TransformLoopAnim, Inited) == 0x99, "TransformLoopAnim.Inited offset mismatch");
static_assert(offsetof(TransformLoopAnim, Sorted) == 0x9A, "TransformLoopAnim.Sorted offset mismatch");
static_assert(offsetof(TransformLoopAnim, SpeedLog) == 0x9C, "TransformLoopAnim.SpeedLog offset mismatch");
static_assert(offsetof(TransformLoopAnim, TransformCount) == 0xA0, "TransformLoopAnim.TransformCount offset mismatch");
static_assert(offsetof(TransformLoopAnim, MeshCount) == 0xA8, "TransformLoopAnim.MeshCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
