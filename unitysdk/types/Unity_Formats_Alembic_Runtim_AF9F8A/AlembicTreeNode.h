#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_CTOR_OFFSET UNITYSDK_OFFSET(0x2131A670)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_GET_STREAM_OFFSET UNITYSDK_OFFSET(0x21321600)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_SET_STREAM_OFFSET UNITYSDK_OFFSET(0x21321610)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x21321620)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_SET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x21321630)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_GET_ABCOBJECT_OFFSET UNITYSDK_OFFSET(0x21321640)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_SET_ABCOBJECT_OFFSET UNITYSDK_OFFSET(0x21321650)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0x21321660)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2131C220)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_RESETTREE_OFFSET UNITYSDK_OFFSET(0x21321670)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_REMOVEALEMBICOBJECT_OFFSET UNITYSDK_OFFSET(0x21312040)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_FINDNODE_OFFSET UNITYSDK_OFFSET(0x213203C0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_VISITRECURSIVELY_OFFSET UNITYSDK_OFFSET(0x213217D0)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicTreeNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47731u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_children = 0x10u;
    static constexpr ::std::size_t kField__stream_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__gameObject_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField__abcObject_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2131A670u;
    static constexpr ::std::uintptr_t kRva_get_stream = 0x21321600u;
    static constexpr ::std::uintptr_t kRva_set_stream = 0x21321610u;
    static constexpr ::std::uintptr_t kRva_get_gameObject = 0x21321620u;
    static constexpr ::std::uintptr_t kRva_set_gameObject = 0x21321630u;
    static constexpr ::std::uintptr_t kRva_get_abcObject = 0x21321640u;
    static constexpr ::std::uintptr_t kRva_set_abcObject = 0x21321650u;
    static constexpr ::std::uintptr_t kRva_get_Children = 0x21321660u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2131C220u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ResetTree = 0x21321670u;
    static constexpr ::std::uintptr_t kRva_RemoveAlembicObject = 0x21312040u;
    static constexpr ::std::uintptr_t kRva_FindNode = 0x213203C0u;
    static constexpr ::std::uintptr_t kRva_VisitRecursively = 0x213217D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicTreeNode_TypeDefinitionIndex = 47731u;
#pragma pack(push, 1)
class AlembicTreeNode : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode*>* children; // 0x10
    ::UnityEngine::Formats::Alembic::Importer::AlembicStream* _stream_k_u_BackingField; // 0x18
    ::UnityEngine::GameObject* _gameObject_k_u_BackingField; // 0x20
    ::UnityEngine::Formats::Alembic::Importer::AlembicElement* _abcObject_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2131A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_stream = ::UnityEngine::Formats::Alembic::Importer::AlembicStream* (*)(void*, const ::MethodInfo*);
    struct Hook_get_stream { static constexpr ::std::uintptr_t rva = 0x21321600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stream"; using Fn = Fn_get_stream; };
    ::UnityEngine::Formats::Alembic::Importer::AlembicStream* get_stream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_GET_STREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Importer::AlembicStream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_GET_STREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_stream = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicStream*, const ::MethodInfo*);
    struct Hook_set_stream { static constexpr ::std::uintptr_t rva = 0x21321610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_stream"; using Fn = Fn_set_stream; };
    ::System::Void set_stream(::UnityEngine::Formats::Alembic::Importer::AlembicStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_SET_STREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_SET_STREAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_gameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_gameObject { static constexpr ::std::uintptr_t rva = 0x21321620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gameObject"; using Fn = Fn_get_gameObject; };
    ::UnityEngine::GameObject* get_gameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_GET_GAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_GET_GAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_gameObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_gameObject { static constexpr ::std::uintptr_t rva = 0x21321630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gameObject"; using Fn = Fn_set_gameObject; };
    ::System::Void set_gameObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_SET_GAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_SET_GAMEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_abcObject = ::UnityEngine::Formats::Alembic::Importer::AlembicElement* (*)(void*, const ::MethodInfo*);
    struct Hook_get_abcObject { static constexpr ::std::uintptr_t rva = 0x21321640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_abcObject"; using Fn = Fn_get_abcObject; };
    ::UnityEngine::Formats::Alembic::Importer::AlembicElement* get_abcObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_GET_ABCOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Importer::AlembicElement* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_GET_ABCOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_abcObject = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicElement*, const ::MethodInfo*);
    struct Hook_set_abcObject { static constexpr ::std::uintptr_t rva = 0x21321650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_abcObject"; using Fn = Fn_set_abcObject; };
    ::System::Void set_abcObject(::UnityEngine::Formats::Alembic::Importer::AlembicElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_SET_ABCOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_SET_ABCOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Children = ::Il2CppList<::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Children { static constexpr ::std::uintptr_t rva = 0x21321660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Children"; using Fn = Fn_get_Children; };
    ::Il2CppList<::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode*>* get_Children(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_GET_CHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_GET_CHILDREN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2131C220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ResetTree = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetTree { static constexpr ::std::uintptr_t rva = 0x21321670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTree"; using Fn = Fn_ResetTree; };
    ::System::Void ResetTree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_RESETTREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_RESETTREE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveAlembicObject = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicElement*, const ::MethodInfo*);
    struct Hook_RemoveAlembicObject { static constexpr ::std::uintptr_t rva = 0x21312040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAlembicObject"; using Fn = Fn_RemoveAlembicObject; };
    ::System::Void RemoveAlembicObject(::UnityEngine::Formats::Alembic::Importer::AlembicElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_REMOVEALEMBICOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_REMOVEALEMBICOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindNode = ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_FindNode { static constexpr ::std::uintptr_t rva = 0x213203C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNode"; using Fn = Fn_FindNode; };
    ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode* FindNode(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_FINDNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_FINDNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_VisitRecursively = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_VisitRecursively { static constexpr ::std::uintptr_t rva = 0x213217D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VisitRecursively"; using Fn = Fn_VisitRecursively; };
    ::System::Void VisitRecursively(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_VISITRECURSIVELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICTREENODE_VISITRECURSIVELY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicTreeNode) == 0x30, "AlembicTreeNode size mismatch");
static_assert(offsetof(AlembicTreeNode, children) == 0x10, "AlembicTreeNode.children offset mismatch");
static_assert(offsetof(AlembicTreeNode, _stream_k_u_BackingField) == 0x18, "AlembicTreeNode._stream_k_u_BackingField offset mismatch");
static_assert(offsetof(AlembicTreeNode, _gameObject_k_u_BackingField) == 0x20, "AlembicTreeNode._gameObject_k_u_BackingField offset mismatch");
static_assert(offsetof(AlembicTreeNode, _abcObject_k_u_BackingField) == 0x28, "AlembicTreeNode._abcObject_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
