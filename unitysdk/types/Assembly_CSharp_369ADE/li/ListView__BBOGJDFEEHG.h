#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LISTVIEW_BBOGJDFEEHG_CTOR_OFFSET UNITYSDK_OFFSET(0xE7D6A80)
#define RPG_CLIENT_LISTVIEW_BBOGJDFEEHG_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xE7DB9B0)
#define RPG_CLIENT_LISTVIEW_BBOGJDFEEHG_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xE7DBBF0)
#define RPG_CLIENT_LISTVIEW_BBOGJDFEEHG_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xE7DC0C0)
#define RPG_CLIENT_LISTVIEW_BBOGJDFEEHG_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xE7DC150)

namespace RPG::Client {
namespace offsets {
struct ListView__BBOGJDFEEHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75851u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7D6A80u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xE7DB9B0u;
    static constexpr int kSlot_get_Count = 5;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xE7DBBF0u;
    static constexpr int kSlot_get_Item = 4;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0xE7DC0C0u;
    static constexpr int kSlot_GetEnumerator = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xE7DC150u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ListView__BBOGJDFEEHG_TypeDefinitionIndex = 75851u;
#pragma pack(push, 1)
class ListView__BBOGJDFEEHG : public ::Il2CppObject {
public:
    using m_GetEnumerator_d_u_6 = ::RPG::Client::ListView__BBOGJDFEEHG__m_GetEnumerator_d_u_6;
    ::RPG::Client::ListView* CFKHNPGEAJA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ListView*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7D6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ListView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_BBOGJDFEEHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ListView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_BBOGJDFEEHG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xE7DB9B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_BBOGJDFEEHG_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_BBOGJDFEEHG_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Item = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xE7DBBF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::UnityEngine::GameObject* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_BBOGJDFEEHG_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_BBOGJDFEEHG_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_get_Item(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xE7DC0C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_BBOGJDFEEHG_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_BBOGJDFEEHG_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xE7DC150u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_BBOGJDFEEHG_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_BBOGJDFEEHG_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ListView__BBOGJDFEEHG) == 0x18, "ListView__BBOGJDFEEHG size mismatch");
static_assert(offsetof(ListView__BBOGJDFEEHG, CFKHNPGEAJA) == 0x10, "ListView__BBOGJDFEEHG.CFKHNPGEAJA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
