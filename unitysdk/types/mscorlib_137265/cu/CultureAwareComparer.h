#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/CompareOptions.h"
#include "unitysdk/types/mscorlib_137265/st/StringComparer.h"

#define SYSTEM_CULTUREAWARECOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E16B620)
#define SYSTEM_CULTUREAWARECOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E16B6E0)
#define SYSTEM_CULTUREAWARECOMPARER_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E16B7B0)
#define SYSTEM_CULTUREAWARECOMPARER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E16B870)
#define SYSTEM_CULTUREAWARECOMPARER_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1E16B900)
#define SYSTEM_CULTUREAWARECOMPARER_GETHASHCODE_OFFSET_2 UNITYSDK_OFFSET(0x1E16B960)

namespace System {
namespace offsets {
struct CultureAwareComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 333u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__compareInfo = 0x10u;
    static constexpr ::std::size_t kField__options = 0x18u;
    static constexpr ::std::size_t kField__ignoreCase = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E16B620u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1E16B6E0u;
    static constexpr int kSlot_Compare = 10;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E16B7B0u;
    static constexpr int kSlot_Equals = 11;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E16B870u;
    static constexpr int kSlot_GetHashCode = 12;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1E16B900u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode_2 = 0x1E16B960u;
    static constexpr int kSlot_GetHashCode_2 = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CultureAwareComparer_TypeDefinitionIndex = 333u;
#pragma pack(push, 1)
class CultureAwareComparer : public ::System::StringComparer {
public:
    ::System::Globalization::CompareInfo* _compareInfo; // 0x10
    ::System::Globalization::CompareOptions _options; // 0x18
    ::System::Boolean _ignoreCase; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Globalization::CultureInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E16B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Globalization::CultureInfo* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CULTUREAWARECOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::CultureInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CULTUREAWARECOMPARER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1E16B6E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CULTUREAWARECOMPARER_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CULTUREAWARECOMPARER_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E16B7B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CULTUREAWARECOMPARER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CULTUREAWARECOMPARER_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E16B870u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CULTUREAWARECOMPARER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CULTUREAWARECOMPARER_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1E16B900u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CULTUREAWARECOMPARER_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CULTUREAWARECOMPARER_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode_2 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode_2 { static constexpr ::std::uintptr_t rva = 0x1E16B960u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode_2; };
    ::System::Int32 GetHashCode_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CULTUREAWARECOMPARER_GETHASHCODE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CULTUREAWARECOMPARER_GETHASHCODE_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode_2() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CultureAwareComparer) == 0x20, "CultureAwareComparer size mismatch");
static_assert(offsetof(CultureAwareComparer, _compareInfo) == 0x10, "CultureAwareComparer._compareInfo offset mismatch");
static_assert(offsetof(CultureAwareComparer, _options) == 0x18, "CultureAwareComparer._options offset mismatch");
static_assert(offsetof(CultureAwareComparer, _ignoreCase) == 0x1C, "CultureAwareComparer._ignoreCase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
