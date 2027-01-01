#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/CompareOptions.h"

#define SYSTEM_GLOBALIZATION_SORTKEY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1DB410)
#define SYSTEM_GLOBALIZATION_SORTKEY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E1FD1B0)
#define SYSTEM_GLOBALIZATION_SORTKEY_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E1FD520)
#define SYSTEM_GLOBALIZATION_SORTKEY_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E1FCE80)
#define SYSTEM_GLOBALIZATION_SORTKEY_GET_ORIGINALSTRING_OFFSET UNITYSDK_OFFSET(0x1E1FD1D0)
#define SYSTEM_GLOBALIZATION_SORTKEY_GET_KEYDATA_OFFSET UNITYSDK_OFFSET(0x1E1FD1E0)
#define SYSTEM_GLOBALIZATION_SORTKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E1FD1F0)
#define SYSTEM_GLOBALIZATION_SORTKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E1DB280)
#define SYSTEM_GLOBALIZATION_SORTKEY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E1FD280)

namespace System::Globalization {
namespace offsets {
struct SortKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 782u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_source = 0x10u;
    static constexpr ::std::size_t kField_key = 0x18u;
    static constexpr ::std::size_t kField_options = 0x20u;
    static constexpr ::std::size_t kField_lcid = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1DB410u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E1FD1B0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E1FD520u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1E1FCE80u;
    static constexpr ::std::uintptr_t kRva_get_OriginalString = 0x1E1FD1D0u;
    static constexpr int kSlot_get_OriginalString = 4;
    static constexpr ::std::uintptr_t kRva_get_KeyData = 0x1E1FD1E0u;
    static constexpr int kSlot_get_KeyData = 5;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E1FD1F0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E1DB280u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E1FD280u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SortKey_TypeDefinitionIndex = 782u;
#pragma pack(push, 1)
class SortKey : public ::Il2CppObject {
public:
    ::System::String* source; // 0x10
    ::Il2CppArray<::System::Byte>* key; // 0x18
    ::System::Globalization::CompareOptions options; // 0x20
    ::System::Int32 lcid; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Globalization::CompareOptions, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1DB410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::String* a2, ::System::Globalization::CompareOptions a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_SORTKEY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Globalization::CompareOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_SORTKEY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Globalization::CompareOptions, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E1FD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::String* a2, ::Il2CppArray<::System::Byte>* a3, ::System::Globalization::CompareOptions a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, ::System::Int32 a9, ::System::Int32 a10, ::System::Int32 a11, ::System::Int32 a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_SORTKEY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Globalization::CompareOptions, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_SORTKEY_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E1FD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_SORTKEY_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_SORTKEY_CTOR_OFFSET_3);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(::System::Globalization::SortKey*, ::System::Globalization::SortKey*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1E1FCE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    static ::System::Int32 Compare(::System::Globalization::SortKey* a1, ::System::Globalization::SortKey* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_SORTKEY_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Globalization::SortKey*, ::System::Globalization::SortKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_SORTKEY_COMPARE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_OriginalString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginalString { static constexpr ::std::uintptr_t rva = 0x1E1FD1D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OriginalString"; using Fn = Fn_get_OriginalString; };
    ::System::String* get_OriginalString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_SORTKEY_GET_ORIGINALSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_SORTKEY_GET_ORIGINALSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_OriginalString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_KeyData = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyData { static constexpr ::std::uintptr_t rva = 0x1E1FD1E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_KeyData"; using Fn = Fn_get_KeyData; };
    ::Il2CppArray<::System::Byte>* get_KeyData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_SORTKEY_GET_KEYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_SORTKEY_GET_KEYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_get_KeyData() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E1FD1F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_SORTKEY_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_SORTKEY_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E1DB280u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_SORTKEY_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_SORTKEY_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E1FD280u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_SORTKEY_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_SORTKEY_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SortKey) == 0x28, "SortKey size mismatch");
static_assert(offsetof(SortKey, source) == 0x10, "SortKey.source offset mismatch");
static_assert(offsetof(SortKey, key) == 0x18, "SortKey.key offset mismatch");
static_assert(offsetof(SortKey, options) == 0x20, "SortKey.options offset mismatch");
static_assert(offsetof(SortKey, lcid) == 0x24, "SortKey.lcid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
