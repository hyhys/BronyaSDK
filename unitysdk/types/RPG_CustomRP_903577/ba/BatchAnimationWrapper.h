#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define BATCHANIMATIONWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBF8180)
#define BATCHANIMATIONWRAPPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EBF83E0)
#define BATCHANIMATIONWRAPPER_GETORCREATORBATCHANIMROOT_OFFSET UNITYSDK_OFFSET(0x1EBF54F0)
#define BATCHANIMATIONWRAPPER_GETSTARTPOS_OFFSET UNITYSDK_OFFSET(0x1EBF56A0)
#define BATCHANIMATIONWRAPPER_GETSTARTPOS_OFFSET_2 UNITYSDK_OFFSET(0x1EBF58F0)
#define BATCHANIMATIONWRAPPER_BUILDPOINTSEDGE_OFFSET UNITYSDK_OFFSET(0x1EBF5B40)
#define BATCHANIMATIONWRAPPER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EBF5F30)
#define BATCHANIMATIONWRAPPER_CREATE_OFFSET UNITYSDK_OFFSET(0x1EBF5F40)
#define BATCHANIMATIONWRAPPER_PLAY_OFFSET UNITYSDK_OFFSET(0x1EBF6AB0)
#define BATCHANIMATIONWRAPPER_RESET_OFFSET UNITYSDK_OFFSET(0x1EBF7980)
#define BATCHANIMATIONWRAPPER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EBF7FC0)
#define BATCHANIMATIONWRAPPER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1EBF7FD0)
#define BATCHANIMATIONWRAPPER_APPLYCUSTOMCOLOR_OFFSET UNITYSDK_OFFSET(0x1EBF6E20)
#define BATCHANIMATIONWRAPPER_SETUPSHADOW_OFFSET UNITYSDK_OFFSET(0x1EBF6810)
#define BATCHANIMATIONWRAPPER_SETUPRANDOMPART_OFFSET UNITYSDK_OFFSET(0x1EBF68B0)
#define BATCHANIMATIONWRAPPER_RESETPART_OFFSET UNITYSDK_OFFSET(0x1EBF8000)
#define BATCHANIMATIONWRAPPER_RESETPART_OFFSET_2 UNITYSDK_OFFSET(0x1EBF8070)

namespace offsets {
struct BatchAnimationWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39062u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_batchAnimation = 0x18u;
    static constexpr ::std::size_t kField_count = 0x20u;
    static constexpr ::std::size_t kField_range = 0x24u;
    static constexpr ::std::size_t kField_partVariant = 0x28u;
    static constexpr ::std::size_t kField_instances = 0x30u;
    static constexpr ::std::size_t kField_playableGroup = 0x38u;
    static constexpr ::std::size_t kField_bakeData = 0x40u;
    static constexpr ::std::size_t kField_partVariants = 0x48u;
    static constexpr ::std::size_t kField_customColorList = 0x50u;
    static constexpr ::std::size_t kField_copyMatIndex = 0x58u;
    static constexpr ::std::size_t kField_customColorData = 0x60u;
    static constexpr ::std::size_t kField_points = 0x70u;
    static constexpr ::std::size_t kField__pointsEdgeDirs = 0x78u;
    static constexpr ::std::size_t kField_instanceMove = 0x80u;
    static constexpr ::std::uint32_t kStatic_s_BatchAnimationRootCache = 0x6D810u;
    static constexpr ::std::uint32_t kStatic__posArray = 0x6D818u;
    static constexpr ::std::uint32_t kStatic__rotArray = 0x6D820u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBF8180u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EBF83E0u;
    static constexpr ::std::uintptr_t kRva_GetOrCreatorBatchAnimRoot = 0x1EBF54F0u;
    static constexpr ::std::uintptr_t kRva_m_GetStartPos = 0x1EBF56A0u;
    static constexpr ::std::uintptr_t kRva_m_GetStartPos_2 = 0x1EBF58F0u;
    static constexpr ::std::uintptr_t kRva_m_BuildPointsEdge = 0x1EBF5B40u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EBF5F30u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1EBF5F40u;
    static constexpr ::std::uintptr_t kRva_Play = 0x1EBF6AB0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1EBF7980u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EBF7FC0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1EBF7FD0u;
    static constexpr ::std::uintptr_t kRva_ApplyCustomColor = 0x1EBF6E20u;
    static constexpr ::std::uintptr_t kRva_SetupShadow = 0x1EBF6810u;
    static constexpr ::std::uintptr_t kRva_SetupRandomPart = 0x1EBF68B0u;
    static constexpr ::std::uintptr_t kRva_ResetPart = 0x1EBF8000u;
    static constexpr ::std::uintptr_t kRva_ResetPart_2 = 0x1EBF8070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationWrapper_TypeDefinitionIndex = 39062u;
#pragma pack(push, 1)
class BatchAnimationWrapper : public ::UnityEngine::MonoBehaviour {
public:
    using TargetMove = ::BatchAnimationWrapper__TargetMove;
    ::UnityEngine::Rendering::BatchAnimation* batchAnimation; // 0x18
    ::System::Int32 count; // 0x20
    ::System::Int32 range; // 0x24
    ::System::Boolean partVariant; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppList<::UnityEngine::Rendering::BatchAnimationInstance*>* instances; // 0x30
    ::BatchAnimationPlayableGroup* playableGroup; // 0x38
    ::BatchAnimationClipGroup* bakeData; // 0x40
    ::Il2CppList<::PartVariantConfig*>* partVariants; // 0x48
    ::Il2CppList<::BatchAnimationCustomColor>* customColorList; // 0x50
    ::System::Int32 copyMatIndex; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::std::uint8_t customColorData[0x10]; // 0x60 (opaque: Unity.Collections.NativeArray<UnityEngine.Vector4>)
    ::Il2CppList<::UnityEngine::Transform*>* points; // 0x70
    ::Il2CppList<::UnityEngine::Vector4>* _pointsEdgeDirs; // 0x78
    ::Il2CppList<::BatchAnimationWrapper__TargetMove>* instanceMove; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Transform** StaticGet_s_BatchAnimationRootCache() noexcept {
        return reinterpret_cast<::UnityEngine::Transform**>(::Il2CppClass::GetStaticFieldFromIndex(BatchAnimationWrapper_TypeDefinitionIndex, 0x6D810u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet__posArray() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(BatchAnimationWrapper_TypeDefinitionIndex, 0x6D818u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Quaternion>** StaticGet__rotArray() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Quaternion>**>(::Il2CppClass::GetStaticFieldFromIndex(BatchAnimationWrapper_TypeDefinitionIndex, 0x6D820u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBF8180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONWRAPPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EBF83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONWRAPPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONWRAPPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetOrCreatorBatchAnimRoot = ::UnityEngine::Transform* (*)(const ::MethodInfo*);
    struct Hook_GetOrCreatorBatchAnimRoot { static constexpr ::std::uintptr_t rva = 0x1EBF54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrCreatorBatchAnimRoot"; using Fn = Fn_GetOrCreatorBatchAnimRoot; };
    static ::UnityEngine::Transform* GetOrCreatorBatchAnimRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONWRAPPER_GETORCREATORBATCHANIMROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONWRAPPER_GETORCREATORBATCHANIMROOT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetStartPos = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_m_GetStartPos { static constexpr ::std::uintptr_t rva = 0x1EBF56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStartPos"; using Fn = Fn_m_GetStartPos; };
    ::System::Void m_GetStartPos(::UnityEngine::Vector3* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONWRAPPER_GETSTARTPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONWRAPPER_GETSTARTPOS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetStartPos_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetStartPos_2 { static constexpr ::std::uintptr_t rva = 0x1EBF58F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStartPos"; using Fn = Fn_m_GetStartPos_2; };
    ::System::Void m_GetStartPos_2(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONWRAPPER_GETSTARTPOS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONWRAPPER_GETSTARTPOS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_BuildPointsEdge = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildPointsEdge { static constexpr ::std::uintptr_t rva = 0x1EBF5B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildPointsEdge"; using Fn = Fn_m_BuildPointsEdge; };
    ::System::Void m_BuildPointsEdge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONWRAPPER_BUILDPOINTSEDGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONWRAPPER_BUILDPOINTSEDGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EBF5F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONWRAPPER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONWRAPPER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1EBF5F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::System::Void Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONWRAPPER_CREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONWRAPPER_CREATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0x1EBF6AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONWRAPPER_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONWRAPPER_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1EBF7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONWRAPPER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONWRAPPER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EBF7FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONWRAPPER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONWRAPPER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1EBF7FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONWRAPPER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONWRAPPER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyCustomColor = ::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, ::Il2CppList<::BatchAnimationCustomColor>*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_ApplyCustomColor { static constexpr ::std::uintptr_t rva = 0x1EBF6E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyCustomColor"; using Fn = Fn_ApplyCustomColor; };
    static ::System::Void ApplyCustomColor(::UnityEngine::Rendering::BatchAnimation* a1, ::Il2CppList<::BatchAnimationCustomColor>* a2, ::Il2CppObject** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONWRAPPER_APPLYCUSTOMCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, ::Il2CppList<::BatchAnimationCustomColor>*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONWRAPPER_APPLYCUSTOMCOLOR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetupShadow = ::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetupShadow { static constexpr ::std::uintptr_t rva = 0x1EBF6810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupShadow"; using Fn = Fn_SetupShadow; };
    static ::System::Void SetupShadow(::UnityEngine::Rendering::BatchAnimation* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONWRAPPER_SETUPSHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONWRAPPER_SETUPSHADOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetupRandomPart = ::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, ::Il2CppList<::PartVariantConfig*>*, const ::MethodInfo*);
    struct Hook_SetupRandomPart { static constexpr ::std::uintptr_t rva = 0x1EBF68B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupRandomPart"; using Fn = Fn_SetupRandomPart; };
    static ::System::Void SetupRandomPart(::UnityEngine::Rendering::BatchAnimation* a1, ::Il2CppList<::PartVariantConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONWRAPPER_SETUPRANDOMPART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, ::Il2CppList<::PartVariantConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONWRAPPER_SETUPRANDOMPART_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ResetPart = ::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*);
    struct Hook_ResetPart { static constexpr ::std::uintptr_t rva = 0x1EBF8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPart"; using Fn = Fn_ResetPart; };
    static ::System::Void ResetPart(::UnityEngine::Rendering::BatchAnimation* a1, ::UnityEngine::Rendering::BatchAnimationInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONWRAPPER_RESETPART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONWRAPPER_RESETPART_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ResetPart_2 = ::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, const ::MethodInfo*);
    struct Hook_ResetPart_2 { static constexpr ::std::uintptr_t rva = 0x1EBF8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPart"; using Fn = Fn_ResetPart_2; };
    static ::System::Void ResetPart_2(::UnityEngine::Rendering::BatchAnimation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONWRAPPER_RESETPART_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONWRAPPER_RESETPART_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationWrapper) == 0x88, "BatchAnimationWrapper size mismatch");
static_assert(offsetof(BatchAnimationWrapper, batchAnimation) == 0x18, "BatchAnimationWrapper.batchAnimation offset mismatch");
static_assert(offsetof(BatchAnimationWrapper, count) == 0x20, "BatchAnimationWrapper.count offset mismatch");
static_assert(offsetof(BatchAnimationWrapper, range) == 0x24, "BatchAnimationWrapper.range offset mismatch");
static_assert(offsetof(BatchAnimationWrapper, partVariant) == 0x28, "BatchAnimationWrapper.partVariant offset mismatch");
static_assert(offsetof(BatchAnimationWrapper, instances) == 0x30, "BatchAnimationWrapper.instances offset mismatch");
static_assert(offsetof(BatchAnimationWrapper, playableGroup) == 0x38, "BatchAnimationWrapper.playableGroup offset mismatch");
static_assert(offsetof(BatchAnimationWrapper, bakeData) == 0x40, "BatchAnimationWrapper.bakeData offset mismatch");
static_assert(offsetof(BatchAnimationWrapper, partVariants) == 0x48, "BatchAnimationWrapper.partVariants offset mismatch");
static_assert(offsetof(BatchAnimationWrapper, customColorList) == 0x50, "BatchAnimationWrapper.customColorList offset mismatch");
static_assert(offsetof(BatchAnimationWrapper, copyMatIndex) == 0x58, "BatchAnimationWrapper.copyMatIndex offset mismatch");
static_assert(offsetof(BatchAnimationWrapper, customColorData) == 0x60, "BatchAnimationWrapper.customColorData offset mismatch");
static_assert(offsetof(BatchAnimationWrapper, points) == 0x70, "BatchAnimationWrapper.points offset mismatch");
static_assert(offsetof(BatchAnimationWrapper, _pointsEdgeDirs) == 0x78, "BatchAnimationWrapper._pointsEdgeDirs offset mismatch");
static_assert(offsetof(BatchAnimationWrapper, instanceMove) == 0x80, "BatchAnimationWrapper.instanceMove offset mismatch");
UNITYSDK_DIAG_POP
