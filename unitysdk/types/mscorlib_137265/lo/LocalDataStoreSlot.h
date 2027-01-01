#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LOCALDATASTORESLOT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E240870)
#define SYSTEM_LOCALDATASTORESLOT_GET_MANAGER_OFFSET UNITYSDK_OFFSET(0x1E240E30)
#define SYSTEM_LOCALDATASTORESLOT_GET_SLOT_OFFSET UNITYSDK_OFFSET(0x1E240E40)
#define SYSTEM_LOCALDATASTORESLOT_GET_COOKIE_OFFSET UNITYSDK_OFFSET(0x1E240E50)
#define SYSTEM_LOCALDATASTORESLOT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E240E60)

namespace System {
namespace offsets {
struct LocalDataStoreSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 166u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_mgr = 0x10u;
    static constexpr ::std::size_t kField_m_cookie = 0x18u;
    static constexpr ::std::size_t kField_m_slot = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E240870u;
    static constexpr ::std::uintptr_t kRva_get_Manager = 0x1E240E30u;
    static constexpr ::std::uintptr_t kRva_get_Slot = 0x1E240E40u;
    static constexpr ::std::uintptr_t kRva_get_Cookie = 0x1E240E50u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E240E60u;
    static constexpr int kSlot_Finalize = 1;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalDataStoreSlot_TypeDefinitionIndex = 166u;
#pragma pack(push, 1)
class LocalDataStoreSlot : public ::Il2CppObject {
public:
    ::System::LocalDataStoreMgr* m_mgr; // 0x10
    ::System::Int64 m_cookie; // 0x18
    ::System::Int32 m_slot; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::LocalDataStoreMgr*, ::System::Int32, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E240870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::LocalDataStoreMgr* a1, ::System::Int32 a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTORESLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::LocalDataStoreMgr*, ::System::Int32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTORESLOT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Manager = ::System::LocalDataStoreMgr* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Manager { static constexpr ::std::uintptr_t rva = 0x1E240E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Manager"; using Fn = Fn_get_Manager; };
    ::System::LocalDataStoreMgr* get_Manager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTORESLOT_GET_MANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::LocalDataStoreMgr* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTORESLOT_GET_MANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Slot = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slot { static constexpr ::std::uintptr_t rva = 0x1E240E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slot"; using Fn = Fn_get_Slot; };
    ::System::Int32 get_Slot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTORESLOT_GET_SLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTORESLOT_GET_SLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cookie = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cookie { static constexpr ::std::uintptr_t rva = 0x1E240E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cookie"; using Fn = Fn_get_Cookie; };
    ::System::Int64 get_Cookie(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTORESLOT_GET_COOKIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTORESLOT_GET_COOKIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E240E60u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTORESLOT_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTORESLOT_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalDataStoreSlot) == 0x28, "LocalDataStoreSlot size mismatch");
static_assert(offsetof(LocalDataStoreSlot, m_mgr) == 0x10, "LocalDataStoreSlot.m_mgr offset mismatch");
static_assert(offsetof(LocalDataStoreSlot, m_cookie) == 0x18, "LocalDataStoreSlot.m_cookie offset mismatch");
static_assert(offsetof(LocalDataStoreSlot, m_slot) == 0x20, "LocalDataStoreSlot.m_slot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
