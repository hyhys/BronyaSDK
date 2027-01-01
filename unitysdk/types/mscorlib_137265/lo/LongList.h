#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2FA550)
#define SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2FA5A0)
#define SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_ADD_OFFSET UNITYSDK_OFFSET(0x1E2FA5F0)
#define SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1E2FA740)
#define SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_STARTENUMERATION_OFFSET UNITYSDK_OFFSET(0x1E2FA750)
#define SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E2FA760)
#define SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E2FA7D0)
#define SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_REMOVEELEMENT_OFFSET UNITYSDK_OFFSET(0x1E2FA800)
#define SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_ENLARGEARRAY_OFFSET UNITYSDK_OFFSET(0x1E2FA6C0)

namespace System::Runtime::Serialization {
namespace offsets {
struct LongList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1113u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_values = 0x10u;
    static constexpr ::std::size_t kField_m_totalItems = 0x18u;
    static constexpr ::std::size_t kField_m_count = 0x1Cu;
    static constexpr ::std::size_t kField_m_currentItem = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2FA550u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2FA5A0u;
    static constexpr ::std::uintptr_t kRva_Add = 0x1E2FA5F0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1E2FA740u;
    static constexpr ::std::uintptr_t kRva_StartEnumeration = 0x1E2FA750u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1E2FA760u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x1E2FA7D0u;
    static constexpr ::std::uintptr_t kRva_RemoveElement = 0x1E2FA800u;
    static constexpr ::std::uintptr_t kRva_EnlargeArray = 0x1E2FA6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LongList_TypeDefinitionIndex = 1113u;
#pragma pack(push, 1)
class LongList : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int64>* m_values; // 0x10
    ::System::Int32 m_totalItems; // 0x18
    ::System::Int32 m_count; // 0x1C
    ::System::Int32 m_currentItem; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2FA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2FA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1E2FA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1E2FA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartEnumeration = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartEnumeration { static constexpr ::std::uintptr_t rva = 0x1E2FA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartEnumeration"; using Fn = Fn_StartEnumeration; };
    ::System::Void StartEnumeration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_STARTENUMERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_STARTENUMERATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E2FA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Current = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x1E2FA7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::System::Int64 get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveElement = ::System::Boolean (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_RemoveElement { static constexpr ::std::uintptr_t rva = 0x1E2FA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveElement"; using Fn = Fn_RemoveElement; };
    ::System::Boolean RemoveElement(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_REMOVEELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_REMOVEELEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnlargeArray = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnlargeArray { static constexpr ::std::uintptr_t rva = 0x1E2FA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnlargeArray"; using Fn = Fn_EnlargeArray; };
    ::System::Void EnlargeArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_ENLARGEARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_LONGLIST_ENLARGEARRAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LongList) == 0x28, "LongList size mismatch");
static_assert(offsetof(LongList, m_values) == 0x10, "LongList.m_values offset mismatch");
static_assert(offsetof(LongList, m_totalItems) == 0x18, "LongList.m_totalItems offset mismatch");
static_assert(offsetof(LongList, m_count) == 0x1C, "LongList.m_count offset mismatch");
static_assert(offsetof(LongList, m_currentItem) == 0x20, "LongList.m_currentItem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
