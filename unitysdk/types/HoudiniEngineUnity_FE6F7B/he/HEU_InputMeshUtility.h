#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_SETMESHPOINTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D8D64F0)
#define HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_SETMESHPOINTATTRIBUTE_OFFSET_2 UNITYSDK_OFFSET(0x1D8DED80)
#define HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_SETMESHVERTEXATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D8D6A10)
#define HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_SETMESHVERTEXFLOATATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D8D6F70)
#define HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_UPLOADMESHINTOHOUDININODE_OFFSET UNITYSDK_OFFSET(0x1D8DF130)
#define HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_SETMESHPOINTATTRIBUTE_OFFSET_3 UNITYSDK_OFFSET(0x1D8DFD40)
#define HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_SETMESHPOINTATTRIBUTE_OFFSET_4 UNITYSDK_OFFSET(0x1D8E0270)
#define HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_SETMESHDETAILATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D8E05D0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputMeshUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42286u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetMeshPointAttribute = 0x1D8D64F0u;
    static constexpr ::std::uintptr_t kRva_SetMeshPointAttribute_2 = 0x1D8DED80u;
    static constexpr ::std::uintptr_t kRva_SetMeshVertexAttribute = 0x1D8D6A10u;
    static constexpr ::std::uintptr_t kRva_SetMeshVertexFloatAttribute = 0x1D8D6F70u;
    static constexpr ::std::uintptr_t kRva_UploadMeshIntoHoudiniNode = 0x1D8DF130u;
    static constexpr ::std::uintptr_t kRva_SetMeshPointAttribute_3 = 0x1D8DFD40u;
    static constexpr ::std::uintptr_t kRva_SetMeshPointAttribute_4 = 0x1D8E0270u;
    static constexpr ::std::uintptr_t kRva_SetMeshDetailAttribute = 0x1D8E05D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_InputMeshUtility_TypeDefinitionIndex = 42286u;
#pragma pack(push, 1)
class HEU_InputMeshUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetMeshPointAttribute = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*, ::HoudiniEngineUnity::HAPI_PartInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMeshPointAttribute { static constexpr ::std::uintptr_t rva = 0x1D8D64F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMeshPointAttribute"; using Fn = Fn_SetMeshPointAttribute; };
    static ::System::Boolean SetMeshPointAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Int32 a5, ::Il2CppArray<::UnityEngine::Vector3>* a6, ::HoudiniEngineUnity::HAPI_PartInfo* a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_SETMESHPOINTATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*, ::HoudiniEngineUnity::HAPI_PartInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_SETMESHPOINTATTRIBUTE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_SetMeshPointAttribute_2 = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::HoudiniEngineUnity::HAPI_PartInfo*, const ::MethodInfo*);
    struct Hook_SetMeshPointAttribute_2 { static constexpr ::std::uintptr_t rva = 0x1D8DED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMeshPointAttribute"; using Fn = Fn_SetMeshPointAttribute_2; };
    static ::System::Boolean SetMeshPointAttribute_2(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Int32 a5, ::Il2CppArray<::System::Single>* a6, ::HoudiniEngineUnity::HAPI_PartInfo* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_SETMESHPOINTATTRIBUTE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::HoudiniEngineUnity::HAPI_PartInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_SETMESHPOINTATTRIBUTE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetMeshVertexAttribute = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::System::Int32>*, ::HoudiniEngineUnity::HAPI_PartInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMeshVertexAttribute { static constexpr ::std::uintptr_t rva = 0x1D8D6A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMeshVertexAttribute"; using Fn = Fn_SetMeshVertexAttribute; };
    static ::System::Boolean SetMeshVertexAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Int32 a5, ::Il2CppArray<::UnityEngine::Vector3>* a6, ::Il2CppArray<::System::Int32>* a7, ::HoudiniEngineUnity::HAPI_PartInfo* a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_SETMESHVERTEXATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::System::Int32>*, ::HoudiniEngineUnity::HAPI_PartInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_SETMESHVERTEXATTRIBUTE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_SetMeshVertexFloatAttribute = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Int32>*, ::HoudiniEngineUnity::HAPI_PartInfo*, const ::MethodInfo*);
    struct Hook_SetMeshVertexFloatAttribute { static constexpr ::std::uintptr_t rva = 0x1D8D6F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMeshVertexFloatAttribute"; using Fn = Fn_SetMeshVertexFloatAttribute; };
    static ::System::Boolean SetMeshVertexFloatAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Int32 a5, ::Il2CppArray<::System::Single>* a6, ::Il2CppArray<::System::Int32>* a7, ::HoudiniEngineUnity::HAPI_PartInfo* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_SETMESHVERTEXFLOATATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Int32>*, ::HoudiniEngineUnity::HAPI_PartInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_SETMESHVERTEXFLOATATTRIBUTE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_UploadMeshIntoHoudiniNode = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Mesh**, const ::MethodInfo*);
    struct Hook_UploadMeshIntoHoudiniNode { static constexpr ::std::uintptr_t rva = 0x1D8DF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadMeshIntoHoudiniNode"; using Fn = Fn_UploadMeshIntoHoudiniNode; };
    static ::System::Boolean UploadMeshIntoHoudiniNode(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::UnityEngine::Mesh** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_UPLOADMESHINTOHOUDININODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Mesh**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_UPLOADMESHINTOHOUDININODE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetMeshPointAttribute_3 = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector3Int>*, ::HoudiniEngineUnity::HAPI_PartInfo*, const ::MethodInfo*);
    struct Hook_SetMeshPointAttribute_3 { static constexpr ::std::uintptr_t rva = 0x1D8DFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMeshPointAttribute"; using Fn = Fn_SetMeshPointAttribute_3; };
    static ::System::Boolean SetMeshPointAttribute_3(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Int32 a5, ::Il2CppArray<::UnityEngine::Vector3Int>* a6, ::HoudiniEngineUnity::HAPI_PartInfo* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_SETMESHPOINTATTRIBUTE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector3Int>*, ::HoudiniEngineUnity::HAPI_PartInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_SETMESHPOINTATTRIBUTE_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetMeshPointAttribute_4 = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppArray<::System::String*>*, ::HoudiniEngineUnity::HAPI_PartInfo*, const ::MethodInfo*);
    struct Hook_SetMeshPointAttribute_4 { static constexpr ::std::uintptr_t rva = 0x1D8E0270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMeshPointAttribute"; using Fn = Fn_SetMeshPointAttribute_4; };
    static ::System::Boolean SetMeshPointAttribute_4(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::Il2CppArray<::System::String*>* a5, ::HoudiniEngineUnity::HAPI_PartInfo* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_SETMESHPOINTATTRIBUTE_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppArray<::System::String*>*, ::HoudiniEngineUnity::HAPI_PartInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_SETMESHPOINTATTRIBUTE_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetMeshDetailAttribute = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::UnityEngine::Vector3, ::HoudiniEngineUnity::HAPI_PartInfo*, const ::MethodInfo*);
    struct Hook_SetMeshDetailAttribute { static constexpr ::std::uintptr_t rva = 0x1D8E05D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMeshDetailAttribute"; using Fn = Fn_SetMeshDetailAttribute; };
    static ::System::Boolean SetMeshDetailAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Int32 a5, ::UnityEngine::Vector3 a6, ::HoudiniEngineUnity::HAPI_PartInfo* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_SETMESHDETAILATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::UnityEngine::Vector3, ::HoudiniEngineUnity::HAPI_PartInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTMESHUTILITY_SETMESHDETAILATTRIBUTE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_InputMeshUtility) == 0x10, "HEU_InputMeshUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
