#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_ATTRIBUTEHELPERENGINE_CCTOR_OFFSET UNITYSDK_OFFSET(0x2157C8C0)
#define UNITYENGINE_ATTRIBUTEHELPERENGINE_GETPARENTTYPEDISALLOWINGMULTIPLEINCLUSION_OFFSET UNITYSDK_OFFSET(0x2157BED0)
#define UNITYENGINE_ATTRIBUTEHELPERENGINE_GETREQUIREDCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x2157C000)
#define UNITYENGINE_ATTRIBUTEHELPERENGINE_GETEXECUTEMODE_OFFSET UNITYSDK_OFFSET(0x2157C580)
#define UNITYENGINE_ATTRIBUTEHELPERENGINE_CHECKISEDITORSCRIPT_OFFSET UNITYSDK_OFFSET(0x2157C710)
#define UNITYENGINE_ATTRIBUTEHELPERENGINE_GETDEFAULTEXECUTIONORDERFOR_OFFSET UNITYSDK_OFFSET(0x2157C850)

namespace UnityEngine {
namespace offsets {
struct AttributeHelperEngine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4301u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__requireComponentArray = 0x5B550u;
    static constexpr ::std::uint32_t kStatic__executeInEditModeArray = 0x5B558u;
    static constexpr ::std::uint32_t kStatic__disallowMultipleComponentArray = 0x5B560u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2157C8C0u;
    static constexpr ::std::uintptr_t kRva_GetParentTypeDisallowingMultipleInclusion = 0x2157BED0u;
    static constexpr ::std::uintptr_t kRva_GetRequiredComponents = 0x2157C000u;
    static constexpr ::std::uintptr_t kRva_GetExecuteMode = 0x2157C580u;
    static constexpr ::std::uintptr_t kRva_CheckIsEditorScript = 0x2157C710u;
    static constexpr ::std::uintptr_t kRva_GetDefaultExecutionOrderFor = 0x2157C850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttributeHelperEngine_TypeDefinitionIndex = 4301u;
#pragma pack(push, 1)
class AttributeHelperEngine : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::RequireComponent*>** StaticGet__requireComponentArray() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::RequireComponent*>**>(::Il2CppClass::GetStaticFieldFromIndex(AttributeHelperEngine_TypeDefinitionIndex, 0x5B550u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::ExecuteInEditMode*>** StaticGet__executeInEditModeArray() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::ExecuteInEditMode*>**>(::Il2CppClass::GetStaticFieldFromIndex(AttributeHelperEngine_TypeDefinitionIndex, 0x5B558u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::DisallowMultipleComponent*>** StaticGet__disallowMultipleComponentArray() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::DisallowMultipleComponent*>**>(::Il2CppClass::GetStaticFieldFromIndex(AttributeHelperEngine_TypeDefinitionIndex, 0x5B560u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2157C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ATTRIBUTEHELPERENGINE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ATTRIBUTEHELPERENGINE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetParentTypeDisallowingMultipleInclusion = ::System::Type* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetParentTypeDisallowingMultipleInclusion { static constexpr ::std::uintptr_t rva = 0x2157BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParentTypeDisallowingMultipleInclusion"; using Fn = Fn_GetParentTypeDisallowingMultipleInclusion; };
    static ::System::Type* GetParentTypeDisallowingMultipleInclusion(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ATTRIBUTEHELPERENGINE_GETPARENTTYPEDISALLOWINGMULTIPLEINCLUSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ATTRIBUTEHELPERENGINE_GETPARENTTYPEDISALLOWINGMULTIPLEINCLUSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRequiredComponents = ::Il2CppArray<::System::Type*>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetRequiredComponents { static constexpr ::std::uintptr_t rva = 0x2157C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequiredComponents"; using Fn = Fn_GetRequiredComponents; };
    static ::Il2CppArray<::System::Type*>* GetRequiredComponents(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ATTRIBUTEHELPERENGINE_GETREQUIREDCOMPONENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ATTRIBUTEHELPERENGINE_GETREQUIREDCOMPONENTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetExecuteMode = ::System::Int32 (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetExecuteMode { static constexpr ::std::uintptr_t rva = 0x2157C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExecuteMode"; using Fn = Fn_GetExecuteMode; };
    static ::System::Int32 GetExecuteMode(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ATTRIBUTEHELPERENGINE_GETEXECUTEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ATTRIBUTEHELPERENGINE_GETEXECUTEMODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckIsEditorScript = ::System::Int32 (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CheckIsEditorScript { static constexpr ::std::uintptr_t rva = 0x2157C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsEditorScript"; using Fn = Fn_CheckIsEditorScript; };
    static ::System::Int32 CheckIsEditorScript(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ATTRIBUTEHELPERENGINE_CHECKISEDITORSCRIPT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ATTRIBUTEHELPERENGINE_CHECKISEDITORSCRIPT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDefaultExecutionOrderFor = ::System::Int32 (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetDefaultExecutionOrderFor { static constexpr ::std::uintptr_t rva = 0x2157C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultExecutionOrderFor"; using Fn = Fn_GetDefaultExecutionOrderFor; };
    static ::System::Int32 GetDefaultExecutionOrderFor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ATTRIBUTEHELPERENGINE_GETDEFAULTEXECUTIONORDERFOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ATTRIBUTEHELPERENGINE_GETDEFAULTEXECUTIONORDERFOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttributeHelperEngine) == 0x10, "AttributeHelperEngine size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
