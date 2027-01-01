#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_RUNTIMEUTILS_COMBINEHASH_OFFSET UNITYSDK_OFFSET(0x21322390)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_RUNTIMEUTILS_CREATEGAMEOBJECTWITHUNDO_OFFSET UNITYSDK_OFFSET(0x21315BC0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_RUNTIMEUTILS_DESTROYUNITYOBJECT_OFFSET UNITYSDK_OFFSET(0x21316340)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_RUNTIMEUTILS_DEPTHFIRSTVISITOR_OFFSET UNITYSDK_OFFSET(0x21320540)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct RuntimeUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47746u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CombineHash = 0x21322390u;
    static constexpr ::std::uintptr_t kRva_CreateGameObjectWithUndo = 0x21315BC0u;
    static constexpr ::std::uintptr_t kRva_DestroyUnityObject = 0x21316340u;
    static constexpr ::std::uintptr_t kRva_DepthFirstVisitor = 0x21320540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeUtils_TypeDefinitionIndex = 47746u;
#pragma pack(push, 1)
class RuntimeUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CombineHash = ::System::UInt64 (*)(::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_CombineHash { static constexpr ::std::uintptr_t rva = 0x21322390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHash"; using Fn = Fn_CombineHash; };
    static ::System::UInt64 CombineHash(::System::UInt64 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_RUNTIMEUTILS_COMBINEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_RUNTIMEUTILS_COMBINEHASH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateGameObjectWithUndo = ::UnityEngine::GameObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateGameObjectWithUndo { static constexpr ::std::uintptr_t rva = 0x21315BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGameObjectWithUndo"; using Fn = Fn_CreateGameObjectWithUndo; };
    static ::UnityEngine::GameObject* CreateGameObjectWithUndo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_RUNTIMEUTILS_CREATEGAMEOBJECTWITHUNDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_RUNTIMEUTILS_CREATEGAMEOBJECTWITHUNDO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyUnityObject = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_DestroyUnityObject { static constexpr ::std::uintptr_t rva = 0x21316340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyUnityObject"; using Fn = Fn_DestroyUnityObject; };
    static ::System::Void DestroyUnityObject(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_RUNTIMEUTILS_DESTROYUNITYOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_RUNTIMEUTILS_DESTROYUNITYOBJECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DepthFirstVisitor = ::System::Void (*)(::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DepthFirstVisitor { static constexpr ::std::uintptr_t rva = 0x21320540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DepthFirstVisitor"; using Fn = Fn_DepthFirstVisitor; };
    static ::System::Void DepthFirstVisitor(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_RUNTIMEUTILS_DEPTHFIRSTVISITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_RUNTIMEUTILS_DEPTHFIRSTVISITOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeUtils) == 0x10, "RuntimeUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
