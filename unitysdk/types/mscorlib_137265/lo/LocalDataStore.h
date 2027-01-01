#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LOCALDATASTORE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E23FCC0)
#define SYSTEM_LOCALDATASTORE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E23FD10)
#define SYSTEM_LOCALDATASTORE_GETDATA_OFFSET UNITYSDK_OFFSET(0x1E23FE20)
#define SYSTEM_LOCALDATASTORE_SETDATA_OFFSET UNITYSDK_OFFSET(0x1E23FFD0)
#define SYSTEM_LOCALDATASTORE_FREEDATA_OFFSET UNITYSDK_OFFSET(0x1E240360)
#define SYSTEM_LOCALDATASTORE_POPULATEELEMENT_OFFSET UNITYSDK_OFFSET(0x1E240130)

namespace System {
namespace offsets {
struct LocalDataStore_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 165u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Manager = 0x10u;
    static constexpr ::std::size_t kField_m_DataTable = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E23FCC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E23FD10u;
    static constexpr ::std::uintptr_t kRva_GetData = 0x1E23FE20u;
    static constexpr ::std::uintptr_t kRva_SetData = 0x1E23FFD0u;
    static constexpr ::std::uintptr_t kRva_FreeData = 0x1E240360u;
    static constexpr ::std::uintptr_t kRva_PopulateElement = 0x1E240130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalDataStore_TypeDefinitionIndex = 165u;
#pragma pack(push, 1)
class LocalDataStore : public ::Il2CppObject {
public:
    ::System::LocalDataStoreMgr* m_Manager; // 0x10
    ::Il2CppArray<::System::LocalDataStoreElement*>* m_DataTable; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::LocalDataStoreMgr*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E23FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::LocalDataStoreMgr* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTORE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::LocalDataStoreMgr*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTORE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E23FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTORE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTORE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetData = ::Il2CppObject* (*)(void*, ::System::LocalDataStoreSlot*, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0x1E23FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    ::Il2CppObject* GetData(::System::LocalDataStoreSlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTORE_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::LocalDataStoreSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTORE_GETDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetData = ::System::Void (*)(void*, ::System::LocalDataStoreSlot*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetData { static constexpr ::std::uintptr_t rva = 0x1E23FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetData"; using Fn = Fn_SetData; };
    ::System::Void SetData(::System::LocalDataStoreSlot* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTORE_SETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::LocalDataStoreSlot*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTORE_SETDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FreeData = ::System::Void (*)(void*, ::System::Int32, ::System::Int64, const ::MethodInfo*);
    struct Hook_FreeData { static constexpr ::std::uintptr_t rva = 0x1E240360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FreeData"; using Fn = Fn_FreeData; };
    ::System::Void FreeData(::System::Int32 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTORE_FREEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTORE_FREEDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PopulateElement = ::System::LocalDataStoreElement* (*)(void*, ::System::LocalDataStoreSlot*, const ::MethodInfo*);
    struct Hook_PopulateElement { static constexpr ::std::uintptr_t rva = 0x1E240130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateElement"; using Fn = Fn_PopulateElement; };
    ::System::LocalDataStoreElement* PopulateElement(::System::LocalDataStoreSlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTORE_POPULATEELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::LocalDataStoreElement* (*)(void*, ::System::LocalDataStoreSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTORE_POPULATEELEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalDataStore) == 0x20, "LocalDataStore size mismatch");
static_assert(offsetof(LocalDataStore, m_Manager) == 0x10, "LocalDataStore.m_Manager offset mismatch");
static_assert(offsetof(LocalDataStore, m_DataTable) == 0x18, "LocalDataStore.m_DataTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
