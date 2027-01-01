#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/SceneTransformAnim__FloatAxis.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/SceneTransformAnim__OffsetType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/SceneTransformAnim__RotateAxis.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/SceneTransformAnim__RotateType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_SCENETRANSFORMANIM_CTOR_OFFSET UNITYSDK_OFFSET(0xF4B9AD0)
#define RPG_CLIENT_SCENETRANSFORMANIM_TODRIFTCOMPONENTDATA_OFFSET UNITYSDK_OFFSET(0xF4B9950)
#define RPG_CLIENT_SCENETRANSFORMANIM_GET_ISUPATEINEDITORMODE_OFFSET UNITYSDK_OFFSET(0xF4B9AB0)
#define RPG_CLIENT_SCENETRANSFORMANIM_SET_ISUPATEINEDITORMODE_OFFSET UNITYSDK_OFFSET(0xF4B9AC0)

namespace RPG::Client {
namespace offsets {
struct SceneTransformAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74134u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsUpateInEditorMode_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_TransOffsetType = 0x1Cu;
    static constexpr ::std::size_t kField_UseLocalDirection = 0x20u;
    static constexpr ::std::size_t kField_FloAxis = 0x24u;
    static constexpr ::std::size_t kField_FloatFrequency = 0x28u;
    static constexpr ::std::size_t kField_FloatDistance = 0x2Cu;
    static constexpr ::std::size_t kField_UseLocalWobblyPosition = 0x30u;
    static constexpr ::std::size_t kField_OffsetNoise3DSpeed = 0x34u;
    static constexpr ::std::size_t kField_RandomMove3DBoxSize = 0x38u;
    static constexpr ::std::size_t kField_TransRotateType = 0x3Cu;
    static constexpr ::std::size_t kField_UsePingPongRotate = 0x40u;
    static constexpr ::std::size_t kField_UseLocalRotation = 0x41u;
    static constexpr ::std::size_t kField_RotAxis = 0x44u;
    static constexpr ::std::size_t kField_RotateSpeed = 0x48u;
    static constexpr ::std::size_t kField_UseLocalWobblyRotation = 0x4Cu;
    static constexpr ::std::size_t kField_RotateNoise3DSpeed = 0x50u;
    static constexpr ::std::size_t kField_WobbyScale = 0x54u;
    static constexpr ::std::size_t kField_WobblyCenterOffset = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4B9AD0u;
    static constexpr ::std::uintptr_t kRva_ToDriftComponentData = 0xF4B9950u;
    static constexpr ::std::uintptr_t kRva_get_IsUpateInEditorMode = 0xF4B9AB0u;
    static constexpr ::std::uintptr_t kRva_set_IsUpateInEditorMode = 0xF4B9AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneTransformAnim_TypeDefinitionIndex = 74134u;
#pragma pack(push, 1)
class SceneTransformAnim : public ::UnityEngine::MonoBehaviour {
public:
    using RotateType = ::RPG::Client::SceneTransformAnim__RotateType;
    using OffsetType = ::RPG::Client::SceneTransformAnim__OffsetType;
    using RotateAxis = ::RPG::Client::SceneTransformAnim__RotateAxis;
    using FloatAxis = ::RPG::Client::SceneTransformAnim__FloatAxis;
    ::System::Boolean m_IsUpateInEditorMode_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::Client::SceneTransformAnim__OffsetType TransOffsetType; // 0x1C
    ::System::Boolean UseLocalDirection; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::Client::SceneTransformAnim__FloatAxis FloAxis; // 0x24
    ::System::Single FloatFrequency; // 0x28
    ::System::Single FloatDistance; // 0x2C
    ::System::Boolean UseLocalWobblyPosition; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single OffsetNoise3DSpeed; // 0x34
    ::System::Single RandomMove3DBoxSize; // 0x38
    ::RPG::Client::SceneTransformAnim__RotateType TransRotateType; // 0x3C
    ::System::Boolean UsePingPongRotate; // 0x40
    ::System::Boolean UseLocalRotation; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::RPG::Client::SceneTransformAnim__RotateAxis RotAxis; // 0x44
    ::System::Single RotateSpeed; // 0x48
    ::System::Boolean UseLocalWobblyRotation; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Single RotateNoise3DSpeed; // 0x50
    ::System::Single WobbyScale; // 0x54
    ::UnityEngine::Vector3 WobblyCenterOffset; // 0x58
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4B9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENETRANSFORMANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENETRANSFORMANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToDriftComponentData = ::RPG::GameCore::DriftComponentData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToDriftComponentData { static constexpr ::std::uintptr_t rva = 0xF4B9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToDriftComponentData"; using Fn = Fn_ToDriftComponentData; };
    ::RPG::GameCore::DriftComponentData* ToDriftComponentData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENETRANSFORMANIM_TODRIFTCOMPONENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DriftComponentData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENETRANSFORMANIM_TODRIFTCOMPONENTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUpateInEditorMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUpateInEditorMode { static constexpr ::std::uintptr_t rva = 0xF4B9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUpateInEditorMode"; using Fn = Fn_get_IsUpateInEditorMode; };
    ::System::Boolean get_IsUpateInEditorMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENETRANSFORMANIM_GET_ISUPATEINEDITORMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENETRANSFORMANIM_GET_ISUPATEINEDITORMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUpateInEditorMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUpateInEditorMode { static constexpr ::std::uintptr_t rva = 0xF4B9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUpateInEditorMode"; using Fn = Fn_set_IsUpateInEditorMode; };
    ::System::Void set_IsUpateInEditorMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENETRANSFORMANIM_SET_ISUPATEINEDITORMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENETRANSFORMANIM_SET_ISUPATEINEDITORMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneTransformAnim) == 0x68, "SceneTransformAnim size mismatch");
static_assert(offsetof(SceneTransformAnim, m_IsUpateInEditorMode_k_u_BackingField) == 0x18, "SceneTransformAnim.m_IsUpateInEditorMode_k_u_BackingField offset mismatch");
static_assert(offsetof(SceneTransformAnim, TransOffsetType) == 0x1C, "SceneTransformAnim.TransOffsetType offset mismatch");
static_assert(offsetof(SceneTransformAnim, UseLocalDirection) == 0x20, "SceneTransformAnim.UseLocalDirection offset mismatch");
static_assert(offsetof(SceneTransformAnim, FloAxis) == 0x24, "SceneTransformAnim.FloAxis offset mismatch");
static_assert(offsetof(SceneTransformAnim, FloatFrequency) == 0x28, "SceneTransformAnim.FloatFrequency offset mismatch");
static_assert(offsetof(SceneTransformAnim, FloatDistance) == 0x2C, "SceneTransformAnim.FloatDistance offset mismatch");
static_assert(offsetof(SceneTransformAnim, UseLocalWobblyPosition) == 0x30, "SceneTransformAnim.UseLocalWobblyPosition offset mismatch");
static_assert(offsetof(SceneTransformAnim, OffsetNoise3DSpeed) == 0x34, "SceneTransformAnim.OffsetNoise3DSpeed offset mismatch");
static_assert(offsetof(SceneTransformAnim, RandomMove3DBoxSize) == 0x38, "SceneTransformAnim.RandomMove3DBoxSize offset mismatch");
static_assert(offsetof(SceneTransformAnim, TransRotateType) == 0x3C, "SceneTransformAnim.TransRotateType offset mismatch");
static_assert(offsetof(SceneTransformAnim, UsePingPongRotate) == 0x40, "SceneTransformAnim.UsePingPongRotate offset mismatch");
static_assert(offsetof(SceneTransformAnim, UseLocalRotation) == 0x41, "SceneTransformAnim.UseLocalRotation offset mismatch");
static_assert(offsetof(SceneTransformAnim, RotAxis) == 0x44, "SceneTransformAnim.RotAxis offset mismatch");
static_assert(offsetof(SceneTransformAnim, RotateSpeed) == 0x48, "SceneTransformAnim.RotateSpeed offset mismatch");
static_assert(offsetof(SceneTransformAnim, UseLocalWobblyRotation) == 0x4C, "SceneTransformAnim.UseLocalWobblyRotation offset mismatch");
static_assert(offsetof(SceneTransformAnim, RotateNoise3DSpeed) == 0x50, "SceneTransformAnim.RotateNoise3DSpeed offset mismatch");
static_assert(offsetof(SceneTransformAnim, WobbyScale) == 0x54, "SceneTransformAnim.WobbyScale offset mismatch");
static_assert(offsetof(SceneTransformAnim, WobblyCenterOffset) == 0x58, "SceneTransformAnim.WobblyCenterOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
