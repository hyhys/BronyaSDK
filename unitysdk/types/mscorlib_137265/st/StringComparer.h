#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_STRINGCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0CD180)
#define SYSTEM_STRINGCOMPARER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E0CD190)
#define SYSTEM_STRINGCOMPARER_GET_INVARIANTCULTUREIGNORECASE_OFFSET UNITYSDK_OFFSET(0x1E0CCB50)
#define SYSTEM_STRINGCOMPARER_GET_CURRENTCULTUREIGNORECASE_OFFSET UNITYSDK_OFFSET(0x1E0CCB80)
#define SYSTEM_STRINGCOMPARER_GET_ORDINAL_OFFSET UNITYSDK_OFFSET(0x1E0CCC20)
#define SYSTEM_STRINGCOMPARER_GET_ORDINALIGNORECASE_OFFSET UNITYSDK_OFFSET(0x1E0CCC50)
#define SYSTEM_STRINGCOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E0CCC80)
#define SYSTEM_STRINGCOMPARER_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E0CCED0)
#define SYSTEM_STRINGCOMPARER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E0CD020)

namespace System {
namespace offsets {
struct StringComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 332u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__invariantCulture = 0x2B0u;
    static constexpr ::std::uint32_t kStatic__ordinal = 0x2B8u;
    static constexpr ::std::uint32_t kStatic__invariantCultureIgnoreCase = 0x2C0u;
    static constexpr ::std::uint32_t kStatic__ordinalIgnoreCase = 0x2C8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0CD180u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E0CD190u;
    static constexpr ::std::uintptr_t kRva_get_InvariantCultureIgnoreCase = 0x1E0CCB50u;
    static constexpr ::std::uintptr_t kRva_get_CurrentCultureIgnoreCase = 0x1E0CCB80u;
    static constexpr ::std::uintptr_t kRva_get_Ordinal = 0x1E0CCC20u;
    static constexpr ::std::uintptr_t kRva_get_OrdinalIgnoreCase = 0x1E0CCC50u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1E0CCC80u;
    static constexpr int kSlot_Compare = 4;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E0CCED0u;
    static constexpr int kSlot_Equals = 5;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E0CD020u;
    static constexpr int kSlot_GetHashCode = 6;
    static constexpr int kSlot_Compare_2 = 7;
    static constexpr int kSlot_Equals_2 = 8;
    static constexpr int kSlot_GetHashCode_2 = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StringComparer_TypeDefinitionIndex = 332u;
#pragma pack(push, 1)
class StringComparer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::StringComparer** StaticGet__invariantCulture() noexcept {
        return reinterpret_cast<::System::StringComparer**>(::Il2CppClass::GetStaticFieldFromIndex(StringComparer_TypeDefinitionIndex, 0x2B0u));
    }
    [[nodiscard]] static ::System::StringComparer** StaticGet__ordinal() noexcept {
        return reinterpret_cast<::System::StringComparer**>(::Il2CppClass::GetStaticFieldFromIndex(StringComparer_TypeDefinitionIndex, 0x2B8u));
    }
    [[nodiscard]] static ::System::StringComparer** StaticGet__invariantCultureIgnoreCase() noexcept {
        return reinterpret_cast<::System::StringComparer**>(::Il2CppClass::GetStaticFieldFromIndex(StringComparer_TypeDefinitionIndex, 0x2C0u));
    }
    [[nodiscard]] static ::System::StringComparer** StaticGet__ordinalIgnoreCase() noexcept {
        return reinterpret_cast<::System::StringComparer**>(::Il2CppClass::GetStaticFieldFromIndex(StringComparer_TypeDefinitionIndex, 0x2C8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0CD180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRINGCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRINGCOMPARER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E0CD190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRINGCOMPARER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRINGCOMPARER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_InvariantCultureIgnoreCase = ::System::StringComparer* (*)(const ::MethodInfo*);
    struct Hook_get_InvariantCultureIgnoreCase { static constexpr ::std::uintptr_t rva = 0x1E0CCB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InvariantCultureIgnoreCase"; using Fn = Fn_get_InvariantCultureIgnoreCase; };
    static ::System::StringComparer* get_InvariantCultureIgnoreCase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRINGCOMPARER_GET_INVARIANTCULTUREIGNORECASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::StringComparer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRINGCOMPARER_GET_INVARIANTCULTUREIGNORECASE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentCultureIgnoreCase = ::System::StringComparer* (*)(const ::MethodInfo*);
    struct Hook_get_CurrentCultureIgnoreCase { static constexpr ::std::uintptr_t rva = 0x1E0CCB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentCultureIgnoreCase"; using Fn = Fn_get_CurrentCultureIgnoreCase; };
    static ::System::StringComparer* get_CurrentCultureIgnoreCase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRINGCOMPARER_GET_CURRENTCULTUREIGNORECASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::StringComparer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRINGCOMPARER_GET_CURRENTCULTUREIGNORECASE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Ordinal = ::System::StringComparer* (*)(const ::MethodInfo*);
    struct Hook_get_Ordinal { static constexpr ::std::uintptr_t rva = 0x1E0CCC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ordinal"; using Fn = Fn_get_Ordinal; };
    static ::System::StringComparer* get_Ordinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRINGCOMPARER_GET_ORDINAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::StringComparer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRINGCOMPARER_GET_ORDINAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_OrdinalIgnoreCase = ::System::StringComparer* (*)(const ::MethodInfo*);
    struct Hook_get_OrdinalIgnoreCase { static constexpr ::std::uintptr_t rva = 0x1E0CCC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrdinalIgnoreCase"; using Fn = Fn_get_OrdinalIgnoreCase; };
    static ::System::StringComparer* get_OrdinalIgnoreCase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRINGCOMPARER_GET_ORDINALIGNORECASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::StringComparer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRINGCOMPARER_GET_ORDINALIGNORECASE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1E0CCC80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRINGCOMPARER_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRINGCOMPARER_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E0CCED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRINGCOMPARER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRINGCOMPARER_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E0CD020u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_STRINGCOMPARER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_STRINGCOMPARER_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    ::System::Int32 CallVirtual_Compare_2(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    ::System::Boolean CallVirtual_Equals_2(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    ::System::Int32 CallVirtual_GetHashCode_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StringComparer) == 0x10, "StringComparer size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
