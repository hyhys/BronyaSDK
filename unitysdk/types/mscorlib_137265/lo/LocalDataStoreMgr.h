#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LOCALDATASTOREMGR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E240D80)
#define SYSTEM_LOCALDATASTOREMGR_CREATELOCALDATASTORE_OFFSET UNITYSDK_OFFSET(0x1E2404A0)
#define SYSTEM_LOCALDATASTOREMGR_DELETELOCALDATASTORE_OFFSET UNITYSDK_OFFSET(0x1E23FD30)
#define SYSTEM_LOCALDATASTOREMGR_ALLOCATEDATASLOT_OFFSET UNITYSDK_OFFSET(0x1E240680)
#define SYSTEM_LOCALDATASTOREMGR_ALLOCATENAMEDDATASLOT_OFFSET UNITYSDK_OFFSET(0x1E240880)
#define SYSTEM_LOCALDATASTOREMGR_GETNAMEDDATASLOT_OFFSET UNITYSDK_OFFSET(0x1E2409D0)
#define SYSTEM_LOCALDATASTOREMGR_FREENAMEDDATASLOT_OFFSET UNITYSDK_OFFSET(0x1E240AF0)
#define SYSTEM_LOCALDATASTOREMGR_FREEDATASLOT_OFFSET UNITYSDK_OFFSET(0x1E240BE0)
#define SYSTEM_LOCALDATASTOREMGR_VALIDATESLOT_OFFSET UNITYSDK_OFFSET(0x1E23FF60)
#define SYSTEM_LOCALDATASTOREMGR_GETSLOTTABLELENGTH_OFFSET UNITYSDK_OFFSET(0x1E2403A0)

namespace System {
namespace offsets {
struct LocalDataStoreMgr_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 167u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ManagedLocalDataStores = 0x10u;
    static constexpr ::std::size_t kField_m_SlotInfoTable = 0x18u;
    static constexpr ::std::size_t kField_m_KeyToSlotMap = 0x20u;
    static constexpr ::std::size_t kField_m_CookieGenerator = 0x28u;
    static constexpr ::std::size_t kField_m_FirstAvailableSlot = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E240D80u;
    static constexpr ::std::uintptr_t kRva_CreateLocalDataStore = 0x1E2404A0u;
    static constexpr ::std::uintptr_t kRva_DeleteLocalDataStore = 0x1E23FD30u;
    static constexpr ::std::uintptr_t kRva_AllocateDataSlot = 0x1E240680u;
    static constexpr ::std::uintptr_t kRva_AllocateNamedDataSlot = 0x1E240880u;
    static constexpr ::std::uintptr_t kRva_GetNamedDataSlot = 0x1E2409D0u;
    static constexpr ::std::uintptr_t kRva_FreeNamedDataSlot = 0x1E240AF0u;
    static constexpr ::std::uintptr_t kRva_FreeDataSlot = 0x1E240BE0u;
    static constexpr ::std::uintptr_t kRva_ValidateSlot = 0x1E23FF60u;
    static constexpr ::std::uintptr_t kRva_GetSlotTableLength = 0x1E2403A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalDataStoreMgr_TypeDefinitionIndex = 167u;
#pragma pack(push, 1)
class LocalDataStoreMgr : public ::Il2CppObject {
public:
    ::Il2CppList<::System::LocalDataStore*>* m_ManagedLocalDataStores; // 0x10
    ::Il2CppArray<::System::Boolean>* m_SlotInfoTable; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::LocalDataStoreSlot*>* m_KeyToSlotMap; // 0x20
    ::System::Int64 m_CookieGenerator; // 0x28
    ::System::Int32 m_FirstAvailableSlot; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E240D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTOREMGR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTOREMGR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateLocalDataStore = ::System::LocalDataStoreHolder* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateLocalDataStore { static constexpr ::std::uintptr_t rva = 0x1E2404A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLocalDataStore"; using Fn = Fn_CreateLocalDataStore; };
    ::System::LocalDataStoreHolder* CreateLocalDataStore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTOREMGR_CREATELOCALDATASTORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::LocalDataStoreHolder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTOREMGR_CREATELOCALDATASTORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DeleteLocalDataStore = ::System::Void (*)(void*, ::System::LocalDataStore*, const ::MethodInfo*);
    struct Hook_DeleteLocalDataStore { static constexpr ::std::uintptr_t rva = 0x1E23FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteLocalDataStore"; using Fn = Fn_DeleteLocalDataStore; };
    ::System::Void DeleteLocalDataStore(::System::LocalDataStore* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTOREMGR_DELETELOCALDATASTORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::LocalDataStore*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTOREMGR_DELETELOCALDATASTORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AllocateDataSlot = ::System::LocalDataStoreSlot* (*)(void*, const ::MethodInfo*);
    struct Hook_AllocateDataSlot { static constexpr ::std::uintptr_t rva = 0x1E240680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocateDataSlot"; using Fn = Fn_AllocateDataSlot; };
    ::System::LocalDataStoreSlot* AllocateDataSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTOREMGR_ALLOCATEDATASLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::LocalDataStoreSlot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTOREMGR_ALLOCATEDATASLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AllocateNamedDataSlot = ::System::LocalDataStoreSlot* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AllocateNamedDataSlot { static constexpr ::std::uintptr_t rva = 0x1E240880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocateNamedDataSlot"; using Fn = Fn_AllocateNamedDataSlot; };
    ::System::LocalDataStoreSlot* AllocateNamedDataSlot(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTOREMGR_ALLOCATENAMEDDATASLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::LocalDataStoreSlot* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTOREMGR_ALLOCATENAMEDDATASLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNamedDataSlot = ::System::LocalDataStoreSlot* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetNamedDataSlot { static constexpr ::std::uintptr_t rva = 0x1E2409D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNamedDataSlot"; using Fn = Fn_GetNamedDataSlot; };
    ::System::LocalDataStoreSlot* GetNamedDataSlot(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTOREMGR_GETNAMEDDATASLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::LocalDataStoreSlot* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTOREMGR_GETNAMEDDATASLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FreeNamedDataSlot = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FreeNamedDataSlot { static constexpr ::std::uintptr_t rva = 0x1E240AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FreeNamedDataSlot"; using Fn = Fn_FreeNamedDataSlot; };
    ::System::Void FreeNamedDataSlot(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTOREMGR_FREENAMEDDATASLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTOREMGR_FREENAMEDDATASLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FreeDataSlot = ::System::Void (*)(void*, ::System::Int32, ::System::Int64, const ::MethodInfo*);
    struct Hook_FreeDataSlot { static constexpr ::std::uintptr_t rva = 0x1E240BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FreeDataSlot"; using Fn = Fn_FreeDataSlot; };
    ::System::Void FreeDataSlot(::System::Int32 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTOREMGR_FREEDATASLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTOREMGR_FREEDATASLOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ValidateSlot = ::System::Void (*)(void*, ::System::LocalDataStoreSlot*, const ::MethodInfo*);
    struct Hook_ValidateSlot { static constexpr ::std::uintptr_t rva = 0x1E23FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateSlot"; using Fn = Fn_ValidateSlot; };
    ::System::Void ValidateSlot(::System::LocalDataStoreSlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTOREMGR_VALIDATESLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::LocalDataStoreSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTOREMGR_VALIDATESLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSlotTableLength = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSlotTableLength { static constexpr ::std::uintptr_t rva = 0x1E2403A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlotTableLength"; using Fn = Fn_GetSlotTableLength; };
    ::System::Int32 GetSlotTableLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTOREMGR_GETSLOTTABLELENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTOREMGR_GETSLOTTABLELENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalDataStoreMgr) == 0x38, "LocalDataStoreMgr size mismatch");
static_assert(offsetof(LocalDataStoreMgr, m_ManagedLocalDataStores) == 0x10, "LocalDataStoreMgr.m_ManagedLocalDataStores offset mismatch");
static_assert(offsetof(LocalDataStoreMgr, m_SlotInfoTable) == 0x18, "LocalDataStoreMgr.m_SlotInfoTable offset mismatch");
static_assert(offsetof(LocalDataStoreMgr, m_KeyToSlotMap) == 0x20, "LocalDataStoreMgr.m_KeyToSlotMap offset mismatch");
static_assert(offsetof(LocalDataStoreMgr, m_CookieGenerator) == 0x28, "LocalDataStoreMgr.m_CookieGenerator offset mismatch");
static_assert(offsetof(LocalDataStoreMgr, m_FirstAvailableSlot) == 0x30, "LocalDataStoreMgr.m_FirstAvailableSlot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
