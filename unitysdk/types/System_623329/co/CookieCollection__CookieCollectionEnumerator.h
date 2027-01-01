#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_COOKIECOLLECTION_COOKIECOLLECTIONENUMERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x211D09A0)
#define SYSTEM_NET_COOKIECOLLECTION_COOKIECOLLECTIONENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x211D0A50)
#define SYSTEM_NET_COOKIECOLLECTION_COOKIECOLLECTIONENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x211D0B10)
#define SYSTEM_NET_COOKIECOLLECTION_COOKIECOLLECTIONENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x211D0B80)

namespace System::Net {
namespace offsets {
struct CookieCollection__CookieCollectionEnumerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2802u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_cookies = 0x10u;
    static constexpr ::std::size_t kField_m_version = 0x18u;
    static constexpr ::std::size_t kField_m_index = 0x1Cu;
    static constexpr ::std::size_t kField_m_count = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211D09A0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x211D0A50u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 5;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_MoveNext = 0x211D0B10u;
    static constexpr int kSlot_System_Collections_IEnumerator_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x211D0B80u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CookieCollection__CookieCollectionEnumerator_TypeDefinitionIndex = 2802u;
#pragma pack(push, 1)
class CookieCollection__CookieCollectionEnumerator : public ::Il2CppObject {
public:
    ::System::Net::CookieCollection* m_cookies; // 0x10
    ::System::Int32 m_version; // 0x18
    ::System::Int32 m_index; // 0x1C
    ::System::Int32 m_count; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::CookieCollection*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211D09A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::CookieCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECOLLECTION_COOKIECOLLECTIONENUMERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::CookieCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECOLLECTION_COOKIECOLLECTIONENUMERATOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x211D0A50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECOLLECTION_COOKIECOLLECTIONENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECOLLECTION_COOKIECOLLECTIONENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_System_Collections_IEnumerator_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_MoveNext { static constexpr ::std::uintptr_t rva = 0x211D0B10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.IEnumerator.MoveNext"; using Fn = Fn_System_Collections_IEnumerator_MoveNext; };
    ::System::Boolean System_Collections_IEnumerator_MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECOLLECTION_COOKIECOLLECTIONENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECOLLECTION_COOKIECOLLECTIONENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_IEnumerator_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x211D0B80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECOLLECTION_COOKIECOLLECTIONENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECOLLECTION_COOKIECOLLECTIONENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CookieCollection__CookieCollectionEnumerator) == 0x28, "CookieCollection__CookieCollectionEnumerator size mismatch");
static_assert(offsetof(CookieCollection__CookieCollectionEnumerator, m_cookies) == 0x10, "CookieCollection__CookieCollectionEnumerator.m_cookies offset mismatch");
static_assert(offsetof(CookieCollection__CookieCollectionEnumerator, m_version) == 0x18, "CookieCollection__CookieCollectionEnumerator.m_version offset mismatch");
static_assert(offsetof(CookieCollection__CookieCollectionEnumerator, m_index) == 0x1C, "CookieCollection__CookieCollectionEnumerator.m_index offset mismatch");
static_assert(offsetof(CookieCollection__CookieCollectionEnumerator, m_count) == 0x20, "CookieCollection__CookieCollectionEnumerator.m_count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
