#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3D81D0)
#define NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3D8220)
#define NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_GET_OFFSET UNITYSDK_OFFSET(0x1E3D8250)
#define NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_ADD_OFFSET UNITYSDK_OFFSET(0x1E3D85A0)
#define NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_ADDENTRY_OFFSET UNITYSDK_OFFSET(0x1E3D8750)
#define NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_GROW_OFFSET UNITYSDK_OFFSET(0x1E3D8840)
#define NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_TEXTEQUALS_OFFSET UNITYSDK_OFFSET(0x1E3D84E0)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct PropertyNameTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9770u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__entries = 0x10u;
    static constexpr ::std::size_t kField__count = 0x18u;
    static constexpr ::std::size_t kField__mask = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_HashCodeRandomizer = 0x450u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3D81D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3D8220u;
    static constexpr ::std::uintptr_t kRva_Get = 0x1E3D8250u;
    static constexpr ::std::uintptr_t kRva_Add = 0x1E3D85A0u;
    static constexpr ::std::uintptr_t kRva_AddEntry = 0x1E3D8750u;
    static constexpr ::std::uintptr_t kRva_Grow = 0x1E3D8840u;
    static constexpr ::std::uintptr_t kRva_TextEquals = 0x1E3D84E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropertyNameTable_TypeDefinitionIndex = 9770u;
#pragma pack(push, 1)
class PropertyNameTable : public ::Il2CppObject {
public:
    using Entry = ::Newtonsoft::Json::Utilities::PropertyNameTable__Entry;
    ::Il2CppArray<::Newtonsoft::Json::Utilities::PropertyNameTable__Entry*>* _entries; // 0x10
    ::System::Int32 _count; // 0x18
    ::System::Int32 _mask; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_HashCodeRandomizer() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PropertyNameTable_TypeDefinitionIndex, 0x450u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3D81D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3D8220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::System::String* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x1E3D8250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::System::String* Get(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_GET_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Add = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1E3D85A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::String* Add(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_ADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddEntry = ::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddEntry { static constexpr ::std::uintptr_t rva = 0x1E3D8750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEntry"; using Fn = Fn_AddEntry; };
    ::System::String* AddEntry(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_ADDENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_ADDENTRY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Grow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Grow { static constexpr ::std::uintptr_t rva = 0x1E3D8840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Grow"; using Fn = Fn_Grow; };
    ::System::Void Grow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_GROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_GROW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TextEquals = ::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TextEquals { static constexpr ::std::uintptr_t rva = 0x1E3D84E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TextEquals"; using Fn = Fn_TextEquals; };
    static ::System::Boolean TextEquals(::System::String* a1, ::Il2CppArray<::System::Char>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_TEXTEQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_TEXTEQUALS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropertyNameTable) == 0x20, "PropertyNameTable size mismatch");
static_assert(offsetof(PropertyNameTable, _entries) == 0x10, "PropertyNameTable._entries offset mismatch");
static_assert(offsetof(PropertyNameTable, _count) == 0x18, "PropertyNameTable._count offset mismatch");
static_assert(offsetof(PropertyNameTable, _mask) == 0x1C, "PropertyNameTable._mask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
