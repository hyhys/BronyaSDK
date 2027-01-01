#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define BLOODFLOWDRAWINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xD517110)
#define BLOODFLOWDRAWINSTANCE_CCTOR_OFFSET UNITYSDK_OFFSET(0xD517600)
#define BLOODFLOWDRAWINSTANCE_GET_MAXNUMINSTANCES_OFFSET UNITYSDK_OFFSET(0xD5170C0)

namespace offsets {
struct BloodFlowDrawInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49325u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Opacity = 0x18u;
    static constexpr ::std::size_t kField_FlowTime = 0x1Cu;
    static constexpr ::std::size_t kField_NumInstances = 0x20u;
    static constexpr ::std::size_t kField_RandomSeed = 0x24u;
    static constexpr ::std::size_t kField_RandomOffsetOffsetBeforeSelect = 0x28u;
    static constexpr ::std::size_t kField_OpacityCurve = 0x30u;
    static constexpr ::std::size_t kField_FlowCurve = 0x38u;
    static constexpr ::std::size_t kField_IsAffectOtherGO = 0x40u;
    static constexpr ::std::size_t kField_OtherRender = 0x48u;
    static constexpr ::std::size_t kField_OtherShaderProperty = 0x50u;
    static constexpr ::std::size_t kField_ScatterPos = 0x58u;
    static constexpr ::std::size_t kField_DrawMatrixs = 0x60u;
    static constexpr ::std::size_t kField_PerInsProperties = 0x68u;
    static constexpr ::std::size_t kField_SelectedScatterPosIndex = 0x70u;
    static constexpr ::std::size_t kField_m_MB = 0x78u;
    static constexpr ::std::size_t kField_m_OtherGOMB = 0x80u;
    static constexpr ::std::uint32_t kStatic_frames = 0x6CFE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD517110u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD517600u;
    static constexpr ::std::uintptr_t kRva_get_MaxNumInstances = 0xD5170C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BloodFlowDrawInstance_TypeDefinitionIndex = 49325u;
#pragma pack(push, 1)
class BloodFlowDrawInstance : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single Opacity; // 0x18
    ::System::Single FlowTime; // 0x1C
    ::System::Int32 NumInstances; // 0x20
    ::System::Int32 RandomSeed; // 0x24
    ::System::Single RandomOffsetOffsetBeforeSelect; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::AnimationCurve* OpacityCurve; // 0x30
    ::UnityEngine::AnimationCurve* FlowCurve; // 0x38
    ::System::Boolean IsAffectOtherGO; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::UnityEngine::Renderer* OtherRender; // 0x48
    ::System::String* OtherShaderProperty; // 0x50
    ::Il2CppArray<::UnityEngine::Vector3>* ScatterPos; // 0x58
    ::Il2CppList<::UnityEngine::Matrix4x4>* DrawMatrixs; // 0x60
    ::Il2CppList<::UnityEngine::Vector4>* PerInsProperties; // 0x68
    ::Il2CppArray<::System::Int32>* SelectedScatterPosIndex; // 0x70
    ::UnityEngine::MaterialPropertyBlock* m_MB; // 0x78
    ::UnityEngine::MaterialPropertyBlock* m_OtherGOMB; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Keyframe>** StaticGet_frames() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Keyframe>**>(::Il2CppClass::GetStaticFieldFromIndex(BloodFlowDrawInstance_TypeDefinitionIndex, 0x6CFE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD517110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOODFLOWDRAWINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOODFLOWDRAWINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD517600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOODFLOWDRAWINSTANCE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOODFLOWDRAWINSTANCE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_MaxNumInstances = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxNumInstances { static constexpr ::std::uintptr_t rva = 0xD5170C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxNumInstances"; using Fn = Fn_get_MaxNumInstances; };
    ::System::Int32 get_MaxNumInstances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOODFLOWDRAWINSTANCE_GET_MAXNUMINSTANCES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOODFLOWDRAWINSTANCE_GET_MAXNUMINSTANCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BloodFlowDrawInstance) == 0x88, "BloodFlowDrawInstance size mismatch");
static_assert(offsetof(BloodFlowDrawInstance, Opacity) == 0x18, "BloodFlowDrawInstance.Opacity offset mismatch");
static_assert(offsetof(BloodFlowDrawInstance, FlowTime) == 0x1C, "BloodFlowDrawInstance.FlowTime offset mismatch");
static_assert(offsetof(BloodFlowDrawInstance, NumInstances) == 0x20, "BloodFlowDrawInstance.NumInstances offset mismatch");
static_assert(offsetof(BloodFlowDrawInstance, RandomSeed) == 0x24, "BloodFlowDrawInstance.RandomSeed offset mismatch");
static_assert(offsetof(BloodFlowDrawInstance, RandomOffsetOffsetBeforeSelect) == 0x28, "BloodFlowDrawInstance.RandomOffsetOffsetBeforeSelect offset mismatch");
static_assert(offsetof(BloodFlowDrawInstance, OpacityCurve) == 0x30, "BloodFlowDrawInstance.OpacityCurve offset mismatch");
static_assert(offsetof(BloodFlowDrawInstance, FlowCurve) == 0x38, "BloodFlowDrawInstance.FlowCurve offset mismatch");
static_assert(offsetof(BloodFlowDrawInstance, IsAffectOtherGO) == 0x40, "BloodFlowDrawInstance.IsAffectOtherGO offset mismatch");
static_assert(offsetof(BloodFlowDrawInstance, OtherRender) == 0x48, "BloodFlowDrawInstance.OtherRender offset mismatch");
static_assert(offsetof(BloodFlowDrawInstance, OtherShaderProperty) == 0x50, "BloodFlowDrawInstance.OtherShaderProperty offset mismatch");
static_assert(offsetof(BloodFlowDrawInstance, ScatterPos) == 0x58, "BloodFlowDrawInstance.ScatterPos offset mismatch");
static_assert(offsetof(BloodFlowDrawInstance, DrawMatrixs) == 0x60, "BloodFlowDrawInstance.DrawMatrixs offset mismatch");
static_assert(offsetof(BloodFlowDrawInstance, PerInsProperties) == 0x68, "BloodFlowDrawInstance.PerInsProperties offset mismatch");
static_assert(offsetof(BloodFlowDrawInstance, SelectedScatterPosIndex) == 0x70, "BloodFlowDrawInstance.SelectedScatterPosIndex offset mismatch");
static_assert(offsetof(BloodFlowDrawInstance, m_MB) == 0x78, "BloodFlowDrawInstance.m_MB offset mismatch");
static_assert(offsetof(BloodFlowDrawInstance, m_OtherGOMB) == 0x80, "BloodFlowDrawInstance.m_OtherGOMB offset mismatch");
UNITYSDK_DIAG_POP
