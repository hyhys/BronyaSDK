#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/CachedAssetLogicType.h"

#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB70AC0)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_GET_LOGICTYPE_OFFSET UNITYSDK_OFFSET(0xDB70840)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_GET_REFCOUNT_OFFSET UNITYSDK_OFFSET(0xDB70850)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_INITASSETDEPENDENCIES_OFFSET UNITYSDK_OFFSET(0xDB6D820)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_INCREF_OFFSET UNITYSDK_OFFSET(0xDB6CC50)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_DECREF_OFFSET UNITYSDK_OFFSET(0xDB6E2C0)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_GETASSETOBJECTS_OFFSET UNITYSDK_OFFSET(0xDB6FD40)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_GETASSETOBJECT_OFFSET UNITYSDK_OFFSET(0xDB6CA70)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_ADDASSETOBJECT_OFFSET UNITYSDK_OFFSET(0xDB6D3D0)
#define RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xDB70860)

namespace RPG::Client {
namespace offsets {
struct CachedAssetLoader__CachedAssetData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61848u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AssetDependencies = 0x10u;
    static constexpr ::std::size_t kField_m_AssetObjectNode = 0x18u;
    static constexpr ::std::size_t kField_m_RefCount = 0x20u;
    static constexpr ::std::size_t kField_m_LogicType = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB70AC0u;
    static constexpr ::std::uintptr_t kRva_get_LogicType = 0xDB70840u;
    static constexpr ::std::uintptr_t kRva_get_RefCount = 0xDB70850u;
    static constexpr ::std::uintptr_t kRva_InitAssetDependencies = 0xDB6D820u;
    static constexpr ::std::uintptr_t kRva_IncRef = 0xDB6CC50u;
    static constexpr ::std::uintptr_t kRva_DecRef = 0xDB6E2C0u;
    static constexpr ::std::uintptr_t kRva_GetAssetObjects = 0xDB6FD40u;
    static constexpr ::std::uintptr_t kRva_GetAssetObject = 0xDB6CA70u;
    static constexpr ::std::uintptr_t kRva_AddAssetObject = 0xDB6D3D0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDB70860u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CachedAssetLoader__CachedAssetData_TypeDefinitionIndex = 61848u;
#pragma pack(push, 1)
class CachedAssetLoader__CachedAssetData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::CachedAssetLoader__AssetDependencyData*>* m_AssetDependencies; // 0x10
    ::RPG::Client::CachedAssetLoader__AssetObjectNode* m_AssetObjectNode; // 0x18
    ::System::Int32 m_RefCount; // 0x20
    ::RPG::Client::CachedAssetLogicType m_LogicType; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB70AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LogicType = ::RPG::Client::CachedAssetLogicType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogicType { static constexpr ::std::uintptr_t rva = 0xDB70840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogicType"; using Fn = Fn_get_LogicType; };
    ::RPG::Client::CachedAssetLogicType get_LogicType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_GET_LOGICTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CachedAssetLogicType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_GET_LOGICTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefCount { static constexpr ::std::uintptr_t rva = 0xDB70850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefCount"; using Fn = Fn_get_RefCount; };
    ::System::Int32 get_RefCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_GET_REFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_GET_REFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitAssetDependencies = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_InitAssetDependencies { static constexpr ::std::uintptr_t rva = 0xDB6D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitAssetDependencies"; using Fn = Fn_InitAssetDependencies; };
    ::System::Void InitAssetDependencies(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_INITASSETDEPENDENCIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_INITASSETDEPENDENCIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IncRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IncRef { static constexpr ::std::uintptr_t rva = 0xDB6CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncRef"; using Fn = Fn_IncRef; };
    ::System::Void IncRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_INCREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_INCREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DecRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DecRef { static constexpr ::std::uintptr_t rva = 0xDB6E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecRef"; using Fn = Fn_DecRef; };
    ::System::Void DecRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_DECREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_DECREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAssetObjects = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Object*>*, const ::MethodInfo*);
    struct Hook_GetAssetObjects { static constexpr ::std::uintptr_t rva = 0xDB6FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetObjects"; using Fn = Fn_GetAssetObjects; };
    ::System::Void GetAssetObjects(::Il2CppList<::UnityEngine::Object*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_GETASSETOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Object*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_GETASSETOBJECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAssetObject = ::UnityEngine::Object* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetAssetObject { static constexpr ::std::uintptr_t rva = 0xDB6CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetObject"; using Fn = Fn_GetAssetObject; };
    ::UnityEngine::Object* GetAssetObject(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_GETASSETOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_GETASSETOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddAssetObject = ::System::Boolean (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_AddAssetObject { static constexpr ::std::uintptr_t rva = 0xDB6D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAssetObject"; using Fn = Fn_AddAssetObject; };
    ::System::Boolean AddAssetObject(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_ADDASSETOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_ADDASSETOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDB70860u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_CACHEDASSETDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CachedAssetLoader__CachedAssetData) == 0x28, "CachedAssetLoader__CachedAssetData size mismatch");
static_assert(offsetof(CachedAssetLoader__CachedAssetData, m_AssetDependencies) == 0x10, "CachedAssetLoader__CachedAssetData.m_AssetDependencies offset mismatch");
static_assert(offsetof(CachedAssetLoader__CachedAssetData, m_AssetObjectNode) == 0x18, "CachedAssetLoader__CachedAssetData.m_AssetObjectNode offset mismatch");
static_assert(offsetof(CachedAssetLoader__CachedAssetData, m_RefCount) == 0x20, "CachedAssetLoader__CachedAssetData.m_RefCount offset mismatch");
static_assert(offsetof(CachedAssetLoader__CachedAssetData, m_LogicType) == 0x24, "CachedAssetLoader__CachedAssetData.m_LogicType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
