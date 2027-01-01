#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"

#define UNITYENGINE_RENDERING_SORTINGGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x215CEE30)
#define UNITYENGINE_RENDERING_SORTINGGROUP_GET_INVALIDSORTINGGROUPID_OFFSET UNITYSDK_OFFSET(0x215CED20)
#define UNITYENGINE_RENDERING_SORTINGGROUP_UPDATEALLSORTINGGROUPS_OFFSET UNITYSDK_OFFSET(0x215CED30)
#define UNITYENGINE_RENDERING_SORTINGGROUP_GET_SORTINGLAYERNAME_OFFSET UNITYSDK_OFFSET(0x215CED40)
#define UNITYENGINE_RENDERING_SORTINGGROUP_SET_SORTINGLAYERNAME_OFFSET UNITYSDK_OFFSET(0x215CED50)
#define UNITYENGINE_RENDERING_SORTINGGROUP_GET_SORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x215CED60)
#define UNITYENGINE_RENDERING_SORTINGGROUP_SET_SORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x215CED70)
#define UNITYENGINE_RENDERING_SORTINGGROUP_GET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0x215CED80)
#define UNITYENGINE_RENDERING_SORTINGGROUP_SET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0x215CED90)
#define UNITYENGINE_RENDERING_SORTINGGROUP_GET_SORTINGGROUPID_OFFSET UNITYSDK_OFFSET(0x215CEDA0)
#define UNITYENGINE_RENDERING_SORTINGGROUP_GET_SORTINGGROUPORDER_OFFSET UNITYSDK_OFFSET(0x215CEDB0)
#define UNITYENGINE_RENDERING_SORTINGGROUP_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x215CEDC0)
#define UNITYENGINE_RENDERING_SORTINGGROUP_ADDEXTERNALOBJECT_OFFSET UNITYSDK_OFFSET(0x215CEDD0)
#define UNITYENGINE_RENDERING_SORTINGGROUP_REMOVEEXTERNALOBJECT_OFFSET UNITYSDK_OFFSET(0x215CEDE0)
#define UNITYENGINE_RENDERING_SORTINGGROUP_GET_USEEXTERNALOBJECTS_OFFSET UNITYSDK_OFFSET(0x215CEDF0)
#define UNITYENGINE_RENDERING_SORTINGGROUP_SET_USEEXTERNALOBJECTS_OFFSET UNITYSDK_OFFSET(0x215CEE00)
#define UNITYENGINE_RENDERING_SORTINGGROUP_GET_EXTERNALOBJECTCOUNT_OFFSET UNITYSDK_OFFSET(0x215CEE10)
#define UNITYENGINE_RENDERING_SORTINGGROUP_GETEXTERNALOBJECT_OFFSET UNITYSDK_OFFSET(0x215CEE20)

namespace UnityEngine::Rendering {
namespace offsets {
struct SortingGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4918u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215CEE30u;
    static constexpr ::std::uintptr_t kRva_get_invalidSortingGroupID = 0x215CED20u;
    static constexpr ::std::uintptr_t kRva_UpdateAllSortingGroups = 0x215CED30u;
    static constexpr ::std::uintptr_t kRva_get_sortingLayerName = 0x215CED40u;
    static constexpr ::std::uintptr_t kRva_set_sortingLayerName = 0x215CED50u;
    static constexpr ::std::uintptr_t kRva_get_sortingLayerID = 0x215CED60u;
    static constexpr ::std::uintptr_t kRva_set_sortingLayerID = 0x215CED70u;
    static constexpr ::std::uintptr_t kRva_get_sortingOrder = 0x215CED80u;
    static constexpr ::std::uintptr_t kRva_set_sortingOrder = 0x215CED90u;
    static constexpr ::std::uintptr_t kRva_get_sortingGroupID = 0x215CEDA0u;
    static constexpr ::std::uintptr_t kRva_get_sortingGroupOrder = 0x215CEDB0u;
    static constexpr ::std::uintptr_t kRva_get_index = 0x215CEDC0u;
    static constexpr ::std::uintptr_t kRva_AddExternalObject = 0x215CEDD0u;
    static constexpr ::std::uintptr_t kRva_RemoveExternalObject = 0x215CEDE0u;
    static constexpr ::std::uintptr_t kRva_get_useExternalObjects = 0x215CEDF0u;
    static constexpr ::std::uintptr_t kRva_set_useExternalObjects = 0x215CEE00u;
    static constexpr ::std::uintptr_t kRva_get_externalObjectCount = 0x215CEE10u;
    static constexpr ::std::uintptr_t kRva_GetExternalObject = 0x215CEE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SortingGroup_TypeDefinitionIndex = 4918u;
#pragma pack(push, 1)
class SortingGroup : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215CEE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_invalidSortingGroupID = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_invalidSortingGroupID { static constexpr ::std::uintptr_t rva = 0x215CED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_invalidSortingGroupID"; using Fn = Fn_get_invalidSortingGroupID; };
    static ::System::Int32 get_invalidSortingGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGGROUP_GET_INVALIDSORTINGGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGGROUP_GET_INVALIDSORTINGGROUPID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UpdateAllSortingGroups = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UpdateAllSortingGroups { static constexpr ::std::uintptr_t rva = 0x215CED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAllSortingGroups"; using Fn = Fn_UpdateAllSortingGroups; };
    static ::System::Void UpdateAllSortingGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGGROUP_UPDATEALLSORTINGGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGGROUP_UPDATEALLSORTINGGROUPS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_sortingLayerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingLayerName { static constexpr ::std::uintptr_t rva = 0x215CED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingLayerName"; using Fn = Fn_get_sortingLayerName; };
    ::System::String* get_sortingLayerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGGROUP_GET_SORTINGLAYERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGGROUP_GET_SORTINGLAYERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sortingLayerName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_sortingLayerName { static constexpr ::std::uintptr_t rva = 0x215CED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortingLayerName"; using Fn = Fn_set_sortingLayerName; };
    ::System::Void set_sortingLayerName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGGROUP_SET_SORTINGLAYERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGGROUP_SET_SORTINGLAYERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sortingLayerID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingLayerID { static constexpr ::std::uintptr_t rva = 0x215CED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingLayerID"; using Fn = Fn_get_sortingLayerID; };
    ::System::Int32 get_sortingLayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGGROUP_GET_SORTINGLAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGGROUP_GET_SORTINGLAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sortingLayerID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_sortingLayerID { static constexpr ::std::uintptr_t rva = 0x215CED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortingLayerID"; using Fn = Fn_set_sortingLayerID; };
    ::System::Void set_sortingLayerID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGGROUP_SET_SORTINGLAYERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGGROUP_SET_SORTINGLAYERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sortingOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingOrder { static constexpr ::std::uintptr_t rva = 0x215CED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingOrder"; using Fn = Fn_get_sortingOrder; };
    ::System::Int32 get_sortingOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGGROUP_GET_SORTINGORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGGROUP_GET_SORTINGORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sortingOrder = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_sortingOrder { static constexpr ::std::uintptr_t rva = 0x215CED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortingOrder"; using Fn = Fn_set_sortingOrder; };
    ::System::Void set_sortingOrder(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGGROUP_SET_SORTINGORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGGROUP_SET_SORTINGORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sortingGroupID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingGroupID { static constexpr ::std::uintptr_t rva = 0x215CEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingGroupID"; using Fn = Fn_get_sortingGroupID; };
    ::System::Int32 get_sortingGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGGROUP_GET_SORTINGGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGGROUP_GET_SORTINGGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sortingGroupOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingGroupOrder { static constexpr ::std::uintptr_t rva = 0x215CEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingGroupOrder"; using Fn = Fn_get_sortingGroupOrder; };
    ::System::Int32 get_sortingGroupOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGGROUP_GET_SORTINGGROUPORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGGROUP_GET_SORTINGGROUPORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_index { static constexpr ::std::uintptr_t rva = 0x215CEDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_index"; using Fn = Fn_get_index; };
    ::System::Int32 get_index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGGROUP_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGGROUP_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddExternalObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AddExternalObject { static constexpr ::std::uintptr_t rva = 0x215CEDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExternalObject"; using Fn = Fn_AddExternalObject; };
    ::System::Void AddExternalObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGGROUP_ADDEXTERNALOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGGROUP_ADDEXTERNALOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveExternalObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_RemoveExternalObject { static constexpr ::std::uintptr_t rva = 0x215CEDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveExternalObject"; using Fn = Fn_RemoveExternalObject; };
    ::System::Void RemoveExternalObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGGROUP_REMOVEEXTERNALOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGGROUP_REMOVEEXTERNALOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useExternalObjects = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useExternalObjects { static constexpr ::std::uintptr_t rva = 0x215CEDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useExternalObjects"; using Fn = Fn_get_useExternalObjects; };
    ::System::Boolean get_useExternalObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGGROUP_GET_USEEXTERNALOBJECTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGGROUP_GET_USEEXTERNALOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useExternalObjects = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useExternalObjects { static constexpr ::std::uintptr_t rva = 0x215CEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useExternalObjects"; using Fn = Fn_set_useExternalObjects; };
    ::System::Void set_useExternalObjects(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGGROUP_SET_USEEXTERNALOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGGROUP_SET_USEEXTERNALOBJECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_externalObjectCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_externalObjectCount { static constexpr ::std::uintptr_t rva = 0x215CEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_externalObjectCount"; using Fn = Fn_get_externalObjectCount; };
    ::System::Int32 get_externalObjectCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGGROUP_GET_EXTERNALOBJECTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGGROUP_GET_EXTERNALOBJECTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetExternalObject = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetExternalObject { static constexpr ::std::uintptr_t rva = 0x215CEE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExternalObject"; using Fn = Fn_GetExternalObject; };
    ::UnityEngine::GameObject* GetExternalObject(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SORTINGGROUP_GETEXTERNALOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SORTINGGROUP_GETEXTERNALOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SortingGroup) == 0x18, "SortingGroup size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
