#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlNameTable.h"

#define SYSTEM_XML_NAMETABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x210503B0)
#define SYSTEM_XML_NAMETABLE_ADD_OFFSET UNITYSDK_OFFSET(0x2103F650)
#define SYSTEM_XML_NAMETABLE_ADD_OFFSET_2 UNITYSDK_OFFSET(0x2104BB70)
#define SYSTEM_XML_NAMETABLE_GET_OFFSET UNITYSDK_OFFSET(0x21050600)
#define SYSTEM_XML_NAMETABLE_ADDENTRY_OFFSET UNITYSDK_OFFSET(0x21050430)
#define SYSTEM_XML_NAMETABLE_GROW_OFFSET UNITYSDK_OFFSET(0x210507A0)
#define SYSTEM_XML_NAMETABLE_TEXTEQUALS_OFFSET UNITYSDK_OFFSET(0x21050540)

namespace System::Xml {
namespace offsets {
struct NameTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1928u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entries = 0x10u;
    static constexpr ::std::size_t kField_mask = 0x18u;
    static constexpr ::std::size_t kField_hashCodeRandomizer = 0x1Cu;
    static constexpr ::std::size_t kField_count = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210503B0u;
    static constexpr ::std::uintptr_t kRva_Add = 0x2103F650u;
    static constexpr int kSlot_Add = 6;
    static constexpr ::std::uintptr_t kRva_Add_2 = 0x2104BB70u;
    static constexpr int kSlot_Add_2 = 5;
    static constexpr ::std::uintptr_t kRva_Get = 0x21050600u;
    static constexpr int kSlot_Get = 4;
    static constexpr ::std::uintptr_t kRva_AddEntry = 0x21050430u;
    static constexpr ::std::uintptr_t kRva_Grow = 0x210507A0u;
    static constexpr ::std::uintptr_t kRva_TextEquals = 0x21050540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NameTable_TypeDefinitionIndex = 1928u;
#pragma pack(push, 1)
class NameTable : public ::System::Xml::XmlNameTable {
public:
    using Entry = ::System::Xml::NameTable__Entry;
    ::Il2CppArray<::System::Xml::NameTable__Entry*>* entries; // 0x10
    ::System::Int32 mask; // 0x18
    ::System::Int32 hashCodeRandomizer; // 0x1C
    ::System::Int32 count; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210503B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_NAMETABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_NAMETABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x2103F650u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::String* Add(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_NAMETABLE_ADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_NAMETABLE_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_Add(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Add_2 = ::System::String* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Add_2 { static constexpr ::std::uintptr_t rva = 0x2104BB70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_2; };
    ::System::String* Add_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_NAMETABLE_ADD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_NAMETABLE_ADD_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::String* CallVirtual_Add_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_Get = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x21050600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::System::String* Get(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_NAMETABLE_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_NAMETABLE_GET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_Get(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AddEntry = ::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddEntry { static constexpr ::std::uintptr_t rva = 0x21050430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEntry"; using Fn = Fn_AddEntry; };
    ::System::String* AddEntry(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_NAMETABLE_ADDENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_NAMETABLE_ADDENTRY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Grow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Grow { static constexpr ::std::uintptr_t rva = 0x210507A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Grow"; using Fn = Fn_Grow; };
    ::System::Void Grow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_NAMETABLE_GROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_NAMETABLE_GROW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TextEquals = ::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TextEquals { static constexpr ::std::uintptr_t rva = 0x21050540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TextEquals"; using Fn = Fn_TextEquals; };
    static ::System::Boolean TextEquals(::System::String* a1, ::Il2CppArray<::System::Char>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_NAMETABLE_TEXTEQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_NAMETABLE_TEXTEQUALS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NameTable) == 0x28, "NameTable size mismatch");
static_assert(offsetof(NameTable, entries) == 0x10, "NameTable.entries offset mismatch");
static_assert(offsetof(NameTable, mask) == 0x18, "NameTable.mask offset mismatch");
static_assert(offsetof(NameTable, hashCodeRandomizer) == 0x1C, "NameTable.hashCodeRandomizer offset mismatch");
static_assert(offsetof(NameTable, count) == 0x20, "NameTable.count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
