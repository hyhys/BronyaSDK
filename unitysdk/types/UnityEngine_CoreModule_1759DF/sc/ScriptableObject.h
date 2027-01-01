#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_SCRIPTABLEOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x215CC540)
#define UNITYENGINE_SCRIPTABLEOBJECT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x215D2AF0)
#define UNITYENGINE_SCRIPTABLEOBJECT_CREATESCRIPTABLEOBJECT_OFFSET UNITYSDK_OFFSET(0x215D2AE0)
#define UNITYENGINE_SCRIPTABLEOBJECT_CREATESCRIPTABLEOBJECTINSTANCEFROMTYPE_OFFSET UNITYSDK_OFFSET(0x215D2B00)

namespace UnityEngine {
namespace offsets {
struct ScriptableObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4339u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215CC540u;
    static constexpr ::std::uintptr_t kRva_CreateInstance = 0x215D2AF0u;
    static constexpr ::std::uintptr_t kRva_CreateScriptableObject = 0x215D2AE0u;
    static constexpr ::std::uintptr_t kRva_CreateScriptableObjectInstanceFromType = 0x215D2B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScriptableObject_TypeDefinitionIndex = 4339u;
#pragma pack(push, 1)
class ScriptableObject : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215CC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCRIPTABLEOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCRIPTABLEOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateInstance = ::UnityEngine::ScriptableObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CreateInstance { static constexpr ::std::uintptr_t rva = 0x215D2AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstance"; using Fn = Fn_CreateInstance; };
    static ::UnityEngine::ScriptableObject* CreateInstance(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCRIPTABLEOBJECT_CREATEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ScriptableObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCRIPTABLEOBJECT_CREATEINSTANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateScriptableObject = ::System::Void (*)(::UnityEngine::ScriptableObject*, const ::MethodInfo*);
    struct Hook_CreateScriptableObject { static constexpr ::std::uintptr_t rva = 0x215D2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateScriptableObject"; using Fn = Fn_CreateScriptableObject; };
    static ::System::Void CreateScriptableObject(::UnityEngine::ScriptableObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCRIPTABLEOBJECT_CREATESCRIPTABLEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ScriptableObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCRIPTABLEOBJECT_CREATESCRIPTABLEOBJECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateScriptableObjectInstanceFromType = ::UnityEngine::ScriptableObject* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateScriptableObjectInstanceFromType { static constexpr ::std::uintptr_t rva = 0x215D2B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateScriptableObjectInstanceFromType"; using Fn = Fn_CreateScriptableObjectInstanceFromType; };
    static ::UnityEngine::ScriptableObject* CreateScriptableObjectInstanceFromType(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCRIPTABLEOBJECT_CREATESCRIPTABLEOBJECTINSTANCEFROMTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ScriptableObject* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCRIPTABLEOBJECT_CREATESCRIPTABLEOBJECTINSTANCEFROMTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScriptableObject) == 0x18, "ScriptableObject size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
