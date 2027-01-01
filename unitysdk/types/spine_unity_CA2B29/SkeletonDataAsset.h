#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define SPINE_UNITY_SKELETONDATAASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x20EBE650)
#define SPINE_UNITY_SKELETONDATAASSET_GET_ISLOADED_OFFSET UNITYSDK_OFFSET(0x20EBDCE0)
#define SPINE_UNITY_SKELETONDATAASSET_RESET_OFFSET UNITYSDK_OFFSET(0x20EBDCF0)
#define SPINE_UNITY_SKELETONDATAASSET_CREATERUNTIMEINSTANCE_OFFSET UNITYSDK_OFFSET(0x20EBDD10)
#define SPINE_UNITY_SKELETONDATAASSET_CREATERUNTIMEINSTANCE_OFFSET_2 UNITYSDK_OFFSET(0x20EBDE20)
#define SPINE_UNITY_SKELETONDATAASSET_CLEAR_OFFSET UNITYSDK_OFFSET(0x20EBDD00)
#define SPINE_UNITY_SKELETONDATAASSET_GETANIMATIONSTATEDATA_OFFSET UNITYSDK_OFFSET(0x20EBD450)
#define SPINE_UNITY_SKELETONDATAASSET_GETSKELETONDATA_OFFSET UNITYSDK_OFFSET(0x20EA31B0)
#define SPINE_UNITY_SKELETONDATAASSET_INITIALIZEWITHDATA_OFFSET UNITYSDK_OFFSET(0x20EBE520)
#define SPINE_UNITY_SKELETONDATAASSET_FILLSTATEDATA_OFFSET UNITYSDK_OFFSET(0x20EBE560)
#define SPINE_UNITY_SKELETONDATAASSET_GETATLASARRAY_OFFSET UNITYSDK_OFFSET(0x20EBDEC0)
#define SPINE_UNITY_SKELETONDATAASSET_READSKELETONDATA_OFFSET UNITYSDK_OFFSET(0x20EBE130)
#define SPINE_UNITY_SKELETONDATAASSET_READSKELETONDATA_OFFSET_2 UNITYSDK_OFFSET(0x20EBE390)

namespace Spine::Unity {
namespace offsets {
struct SkeletonDataAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46905u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_atlasAssets = 0x18u;
    static constexpr ::std::size_t kField_scale = 0x20u;
    static constexpr ::std::size_t kField_skeletonJSON = 0x28u;
    static constexpr ::std::size_t kField_isUpgradingBlendModeMaterials = 0x30u;
    static constexpr ::std::size_t kField_blendModeMaterials = 0x38u;
    static constexpr ::std::size_t kField_skeletonDataModifiers = 0x40u;
    static constexpr ::std::size_t kField_fromAnimation = 0x48u;
    static constexpr ::std::size_t kField_toAnimation = 0x50u;
    static constexpr ::std::size_t kField_duration = 0x58u;
    static constexpr ::std::size_t kField_defaultMix = 0x60u;
    static constexpr ::std::size_t kField_controller = 0x68u;
    static constexpr ::std::size_t kField_skeletonData = 0x70u;
    static constexpr ::std::size_t kField_stateData = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EBE650u;
    static constexpr ::std::uintptr_t kRva_get_IsLoaded = 0x20EBDCE0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x20EBDCF0u;
    static constexpr ::std::uintptr_t kRva_CreateRuntimeInstance = 0x20EBDD10u;
    static constexpr ::std::uintptr_t kRva_CreateRuntimeInstance_2 = 0x20EBDE20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x20EBDD00u;
    static constexpr ::std::uintptr_t kRva_GetAnimationStateData = 0x20EBD450u;
    static constexpr ::std::uintptr_t kRva_GetSkeletonData = 0x20EA31B0u;
    static constexpr ::std::uintptr_t kRva_InitializeWithData = 0x20EBE520u;
    static constexpr ::std::uintptr_t kRva_FillStateData = 0x20EBE560u;
    static constexpr ::std::uintptr_t kRva_GetAtlasArray = 0x20EBDEC0u;
    static constexpr ::std::uintptr_t kRva_ReadSkeletonData = 0x20EBE130u;
    static constexpr ::std::uintptr_t kRva_ReadSkeletonData_2 = 0x20EBE390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonDataAsset_TypeDefinitionIndex = 46905u;
#pragma pack(push, 1)
class SkeletonDataAsset : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppArray<::Spine::Unity::AtlasAssetBase*>* atlasAssets; // 0x18
    ::System::Single scale; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::TextAsset* skeletonJSON; // 0x28
    ::System::Boolean isUpgradingBlendModeMaterials; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Spine::Unity::BlendModeMaterials* blendModeMaterials; // 0x38
    ::Il2CppList<::Spine::Unity::SkeletonDataModifierAsset*>* skeletonDataModifiers; // 0x40
    ::Il2CppArray<::System::String*>* fromAnimation; // 0x48
    ::Il2CppArray<::System::String*>* toAnimation; // 0x50
    ::Il2CppArray<::System::Single>* duration; // 0x58
    ::System::Single defaultMix; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::UnityEngine::RuntimeAnimatorController* controller; // 0x68
    ::Spine::SkeletonData* skeletonData; // 0x70
    ::Spine::AnimationStateData* stateData; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EBE650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONDATAASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONDATAASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoaded { static constexpr ::std::uintptr_t rva = 0x20EBDCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoaded"; using Fn = Fn_get_IsLoaded; };
    ::System::Boolean get_IsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONDATAASSET_GET_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONDATAASSET_GET_ISLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x20EBDCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONDATAASSET_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONDATAASSET_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateRuntimeInstance = ::Spine::Unity::SkeletonDataAsset* (*)(::UnityEngine::TextAsset*, ::Spine::Unity::AtlasAssetBase*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_CreateRuntimeInstance { static constexpr ::std::uintptr_t rva = 0x20EBDD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRuntimeInstance"; using Fn = Fn_CreateRuntimeInstance; };
    static ::Spine::Unity::SkeletonDataAsset* CreateRuntimeInstance(::UnityEngine::TextAsset* a1, ::Spine::Unity::AtlasAssetBase* a2, ::System::Boolean a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONDATAASSET_CREATERUNTIMEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonDataAsset* (*)(::UnityEngine::TextAsset*, ::Spine::Unity::AtlasAssetBase*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONDATAASSET_CREATERUNTIMEINSTANCE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateRuntimeInstance_2 = ::Spine::Unity::SkeletonDataAsset* (*)(::UnityEngine::TextAsset*, ::Il2CppArray<::Spine::Unity::AtlasAssetBase*>*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_CreateRuntimeInstance_2 { static constexpr ::std::uintptr_t rva = 0x20EBDE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRuntimeInstance"; using Fn = Fn_CreateRuntimeInstance_2; };
    static ::Spine::Unity::SkeletonDataAsset* CreateRuntimeInstance_2(::UnityEngine::TextAsset* a1, ::Il2CppArray<::Spine::Unity::AtlasAssetBase*>* a2, ::System::Boolean a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONDATAASSET_CREATERUNTIMEINSTANCE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonDataAsset* (*)(::UnityEngine::TextAsset*, ::Il2CppArray<::Spine::Unity::AtlasAssetBase*>*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONDATAASSET_CREATERUNTIMEINSTANCE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x20EBDD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONDATAASSET_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONDATAASSET_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAnimationStateData = ::Spine::AnimationStateData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAnimationStateData { static constexpr ::std::uintptr_t rva = 0x20EBD450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimationStateData"; using Fn = Fn_GetAnimationStateData; };
    ::Spine::AnimationStateData* GetAnimationStateData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONDATAASSET_GETANIMATIONSTATEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AnimationStateData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONDATAASSET_GETANIMATIONSTATEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkeletonData = ::Spine::SkeletonData* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetSkeletonData { static constexpr ::std::uintptr_t rva = 0x20EA31B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkeletonData"; using Fn = Fn_GetSkeletonData; };
    ::Spine::SkeletonData* GetSkeletonData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONDATAASSET_GETSKELETONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::SkeletonData* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONDATAASSET_GETSKELETONDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitializeWithData = ::System::Void (*)(void*, ::Spine::SkeletonData*, const ::MethodInfo*);
    struct Hook_InitializeWithData { static constexpr ::std::uintptr_t rva = 0x20EBE520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeWithData"; using Fn = Fn_InitializeWithData; };
    ::System::Void InitializeWithData(::Spine::SkeletonData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONDATAASSET_INITIALIZEWITHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::SkeletonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONDATAASSET_INITIALIZEWITHDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillStateData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FillStateData { static constexpr ::std::uintptr_t rva = 0x20EBE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillStateData"; using Fn = Fn_FillStateData; };
    ::System::Void FillStateData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONDATAASSET_FILLSTATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONDATAASSET_FILLSTATEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAtlasArray = ::Il2CppArray<::Spine::Atlas*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAtlasArray { static constexpr ::std::uintptr_t rva = 0x20EBDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAtlasArray"; using Fn = Fn_GetAtlasArray; };
    ::Il2CppArray<::Spine::Atlas*>* GetAtlasArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONDATAASSET_GETATLASARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Spine::Atlas*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONDATAASSET_GETATLASARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadSkeletonData = ::Spine::SkeletonData* (*)(::Il2CppArray<::System::Byte>*, ::Spine::AttachmentLoader*, ::System::Single, const ::MethodInfo*);
    struct Hook_ReadSkeletonData { static constexpr ::std::uintptr_t rva = 0x20EBE130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadSkeletonData"; using Fn = Fn_ReadSkeletonData; };
    static ::Spine::SkeletonData* ReadSkeletonData(::Il2CppArray<::System::Byte>* a1, ::Spine::AttachmentLoader* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONDATAASSET_READSKELETONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::SkeletonData* (*)(::Il2CppArray<::System::Byte>*, ::Spine::AttachmentLoader*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONDATAASSET_READSKELETONDATA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadSkeletonData_2 = ::Spine::SkeletonData* (*)(::System::String*, ::Spine::AttachmentLoader*, ::System::Single, const ::MethodInfo*);
    struct Hook_ReadSkeletonData_2 { static constexpr ::std::uintptr_t rva = 0x20EBE390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadSkeletonData"; using Fn = Fn_ReadSkeletonData_2; };
    static ::Spine::SkeletonData* ReadSkeletonData_2(::System::String* a1, ::Spine::AttachmentLoader* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONDATAASSET_READSKELETONDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::SkeletonData* (*)(::System::String*, ::Spine::AttachmentLoader*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONDATAASSET_READSKELETONDATA_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonDataAsset) == 0x80, "SkeletonDataAsset size mismatch");
static_assert(offsetof(SkeletonDataAsset, atlasAssets) == 0x18, "SkeletonDataAsset.atlasAssets offset mismatch");
static_assert(offsetof(SkeletonDataAsset, scale) == 0x20, "SkeletonDataAsset.scale offset mismatch");
static_assert(offsetof(SkeletonDataAsset, skeletonJSON) == 0x28, "SkeletonDataAsset.skeletonJSON offset mismatch");
static_assert(offsetof(SkeletonDataAsset, isUpgradingBlendModeMaterials) == 0x30, "SkeletonDataAsset.isUpgradingBlendModeMaterials offset mismatch");
static_assert(offsetof(SkeletonDataAsset, blendModeMaterials) == 0x38, "SkeletonDataAsset.blendModeMaterials offset mismatch");
static_assert(offsetof(SkeletonDataAsset, skeletonDataModifiers) == 0x40, "SkeletonDataAsset.skeletonDataModifiers offset mismatch");
static_assert(offsetof(SkeletonDataAsset, fromAnimation) == 0x48, "SkeletonDataAsset.fromAnimation offset mismatch");
static_assert(offsetof(SkeletonDataAsset, toAnimation) == 0x50, "SkeletonDataAsset.toAnimation offset mismatch");
static_assert(offsetof(SkeletonDataAsset, duration) == 0x58, "SkeletonDataAsset.duration offset mismatch");
static_assert(offsetof(SkeletonDataAsset, defaultMix) == 0x60, "SkeletonDataAsset.defaultMix offset mismatch");
static_assert(offsetof(SkeletonDataAsset, controller) == 0x68, "SkeletonDataAsset.controller offset mismatch");
static_assert(offsetof(SkeletonDataAsset, skeletonData) == 0x70, "SkeletonDataAsset.skeletonData offset mismatch");
static_assert(offsetof(SkeletonDataAsset, stateData) == 0x78, "SkeletonDataAsset.stateData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
