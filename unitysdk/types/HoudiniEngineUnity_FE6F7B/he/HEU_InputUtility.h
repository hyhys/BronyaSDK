#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_INPUTUTILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D8E9260)
#define HOUDINIENGINEUNITY_HEU_INPUTUTILITY_GETHIGHESTPRIORITY_OFFSET UNITYSDK_OFFSET(0x1D8E8C00)
#define HOUDINIENGINEUNITY_HEU_INPUTUTILITY_REGISTERINPUTINTERFACE_OFFSET UNITYSDK_OFFSET(0x1D8D07F0)
#define HOUDINIENGINEUNITY_HEU_INPUTUTILITY_UNREGISTERINPUTINTERFACE_OFFSET UNITYSDK_OFFSET(0x1D8E8ED0)
#define HOUDINIENGINEUNITY_HEU_INPUTUTILITY_GETINPUTINTERFACEBYTYPE_OFFSET UNITYSDK_OFFSET(0x1D8E8D10)
#define HOUDINIENGINEUNITY_HEU_INPUTUTILITY_GETINPUTINTERFACE_OFFSET UNITYSDK_OFFSET(0x1D8E8F60)
#define HOUDINIENGINEUNITY_HEU_INPUTUTILITY_GETINPUTINTERFACE_OFFSET_2 UNITYSDK_OFFSET(0x1D8E91A0)
#define HOUDINIENGINEUNITY_HEU_INPUTUTILITY_CREATEINPUTNODEWITHMULTIOBJECTS_OFFSET UNITYSDK_OFFSET(0x1D8E63E0)
#define HOUDINIENGINEUNITY_HEU_INPUTUTILITY_CREATEINPUTNODEWITHMULTIASSETS_OFFSET UNITYSDK_OFFSET(0x1D8E5260)
#define HOUDINIENGINEUNITY_HEU_INPUTUTILITY_UPLOADINPUTOBJECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D8E7280)
#define HOUDINIENGINEUNITY_HEU_INPUTUTILITY_GETCHILDRENTRANSFORMS_OFFSET UNITYSDK_OFFSET(0x1D8C9050)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42287u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__inputInterfaces = 0x327F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D8E9260u;
    static constexpr ::std::uintptr_t kRva_GetHighestPriority = 0x1D8E8C00u;
    static constexpr ::std::uintptr_t kRva_RegisterInputInterface = 0x1D8D07F0u;
    static constexpr ::std::uintptr_t kRva_UnregisterInputInterface = 0x1D8E8ED0u;
    static constexpr ::std::uintptr_t kRva_GetInputInterfaceByType = 0x1D8E8D10u;
    static constexpr ::std::uintptr_t kRva_GetInputInterface = 0x1D8E8F60u;
    static constexpr ::std::uintptr_t kRva_GetInputInterface_2 = 0x1D8E91A0u;
    static constexpr ::std::uintptr_t kRva_CreateInputNodeWithMultiObjects = 0x1D8E63E0u;
    static constexpr ::std::uintptr_t kRva_CreateInputNodeWithMultiAssets = 0x1D8E5260u;
    static constexpr ::std::uintptr_t kRva_UploadInputObjectTransform = 0x1D8E7280u;
    static constexpr ::std::uintptr_t kRva_GetChildrenTransforms = 0x1D8C9050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_InputUtility_TypeDefinitionIndex = 42287u;
#pragma pack(push, 1)
class HEU_InputUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::HoudiniEngineUnity::HEU_InputInterface*>** StaticGet__inputInterfaces() noexcept {
        return reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::HEU_InputInterface*>**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_InputUtility_TypeDefinitionIndex, 0x327F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D8E9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTUTILITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTUTILITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetHighestPriority = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetHighestPriority { static constexpr ::std::uintptr_t rva = 0x1D8E8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHighestPriority"; using Fn = Fn_GetHighestPriority; };
    static ::System::Int32 GetHighestPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTUTILITY_GETHIGHESTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTUTILITY_GETHIGHESTPRIORITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RegisterInputInterface = ::System::Void (*)(::HoudiniEngineUnity::HEU_InputInterface*, const ::MethodInfo*);
    struct Hook_RegisterInputInterface { static constexpr ::std::uintptr_t rva = 0x1D8D07F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterInputInterface"; using Fn = Fn_RegisterInputInterface; };
    static ::System::Void RegisterInputInterface(::HoudiniEngineUnity::HEU_InputInterface* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTUTILITY_REGISTERINPUTINTERFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_InputInterface*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTUTILITY_REGISTERINPUTINTERFACE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnregisterInputInterface = ::System::Void (*)(::HoudiniEngineUnity::HEU_InputInterface*, const ::MethodInfo*);
    struct Hook_UnregisterInputInterface { static constexpr ::std::uintptr_t rva = 0x1D8E8ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterInputInterface"; using Fn = Fn_UnregisterInputInterface; };
    static ::System::Void UnregisterInputInterface(::HoudiniEngineUnity::HEU_InputInterface* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTUTILITY_UNREGISTERINPUTINTERFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_InputInterface*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTUTILITY_UNREGISTERINPUTINTERFACE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInputInterfaceByType = ::HoudiniEngineUnity::HEU_InputInterface* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetInputInterfaceByType { static constexpr ::std::uintptr_t rva = 0x1D8E8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInputInterfaceByType"; using Fn = Fn_GetInputInterfaceByType; };
    static ::HoudiniEngineUnity::HEU_InputInterface* GetInputInterfaceByType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTUTILITY_GETINPUTINTERFACEBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputInterface* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTUTILITY_GETINPUTINTERFACEBYTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInputInterface = ::HoudiniEngineUnity::HEU_InputInterface* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetInputInterface { static constexpr ::std::uintptr_t rva = 0x1D8E8F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInputInterface"; using Fn = Fn_GetInputInterface; };
    static ::HoudiniEngineUnity::HEU_InputInterface* GetInputInterface(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTUTILITY_GETINPUTINTERFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputInterface* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTUTILITY_GETINPUTINTERFACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInputInterface_2 = ::HoudiniEngineUnity::HEU_InputInterface* (*)(::HoudiniEngineUnity::HEU_InputObjectInfo*, const ::MethodInfo*);
    struct Hook_GetInputInterface_2 { static constexpr ::std::uintptr_t rva = 0x1D8E91A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInputInterface"; using Fn = Fn_GetInputInterface_2; };
    static ::HoudiniEngineUnity::HEU_InputInterface* GetInputInterface_2(::HoudiniEngineUnity::HEU_InputObjectInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTUTILITY_GETINPUTINTERFACE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputInterface* (*)(::HoudiniEngineUnity::HEU_InputObjectInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTUTILITY_GETINPUTINTERFACE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateInputNodeWithMultiObjects = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32*, ::Il2CppList<::HoudiniEngineUnity::HEU_InputObjectInfo*>**, ::Il2CppList<::System::Int32>**, ::HoudiniEngineUnity::HEU_InputNode*, const ::MethodInfo*);
    struct Hook_CreateInputNodeWithMultiObjects { static constexpr ::std::uintptr_t rva = 0x1D8E63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInputNodeWithMultiObjects"; using Fn = Fn_CreateInputNodeWithMultiObjects; };
    static ::System::Boolean CreateInputNodeWithMultiObjects(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32* a3, ::Il2CppList<::HoudiniEngineUnity::HEU_InputObjectInfo*>** a4, ::Il2CppList<::System::Int32>** a5, ::HoudiniEngineUnity::HEU_InputNode* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTUTILITY_CREATEINPUTNODEWITHMULTIOBJECTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32*, ::Il2CppList<::HoudiniEngineUnity::HEU_InputObjectInfo*>**, ::Il2CppList<::System::Int32>**, ::HoudiniEngineUnity::HEU_InputNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTUTILITY_CREATEINPUTNODEWITHMULTIOBJECTS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateInputNodeWithMultiAssets = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Int32*, ::Il2CppList<::HoudiniEngineUnity::HEU_InputHDAInfo*>**, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateInputNodeWithMultiAssets { static constexpr ::std::uintptr_t rva = 0x1D8E5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInputNodeWithMultiAssets"; using Fn = Fn_CreateInputNodeWithMultiAssets; };
    static ::System::Boolean CreateInputNodeWithMultiAssets(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_HoudiniAsset* a2, ::System::Int32* a3, ::Il2CppList<::HoudiniEngineUnity::HEU_InputHDAInfo*>** a4, ::System::Boolean a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTUTILITY_CREATEINPUTNODEWITHMULTIASSETS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Int32*, ::Il2CppList<::HoudiniEngineUnity::HEU_InputHDAInfo*>**, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTUTILITY_CREATEINPUTNODEWITHMULTIASSETS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_UploadInputObjectTransform = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_InputObjectInfo*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UploadInputObjectTransform { static constexpr ::std::uintptr_t rva = 0x1D8E7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadInputObjectTransform"; using Fn = Fn_UploadInputObjectTransform; };
    static ::System::Boolean UploadInputObjectTransform(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_InputObjectInfo* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTUTILITY_UPLOADINPUTOBJECTTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_InputObjectInfo*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTUTILITY_UPLOADINPUTOBJECTTRANSFORM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetChildrenTransforms = ::System::Void (*)(::UnityEngine::Transform*, ::Il2CppList<::UnityEngine::Matrix4x4>**, const ::MethodInfo*);
    struct Hook_GetChildrenTransforms { static constexpr ::std::uintptr_t rva = 0x1D8C9050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChildrenTransforms"; using Fn = Fn_GetChildrenTransforms; };
    static ::System::Void GetChildrenTransforms(::UnityEngine::Transform* a1, ::Il2CppList<::UnityEngine::Matrix4x4>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTUTILITY_GETCHILDRENTRANSFORMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::Il2CppList<::UnityEngine::Matrix4x4>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTUTILITY_GETCHILDRENTRANSFORMS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_InputUtility) == 0x10, "HEU_InputUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
