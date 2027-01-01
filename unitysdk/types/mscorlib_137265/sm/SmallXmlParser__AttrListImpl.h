#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E05D3D0)
#define MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x1E05D1A0)
#define MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_GETNAME_OFFSET UNITYSDK_OFFSET(0x1E05D1C0)
#define MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1E05D210)
#define MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_GETVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1E061A10)
#define MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_GET_NAMES_OFFSET UNITYSDK_OFFSET(0x1E061B40)
#define MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_GET_VALUES_OFFSET UNITYSDK_OFFSET(0x1E061B90)
#define MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E0607F0)
#define MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_ADD_OFFSET UNITYSDK_OFFSET(0x1E061910)

namespace Mono::Xml {
namespace offsets {
struct SmallXmlParser__AttrListImpl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_attrNames = 0x10u;
    static constexpr ::std::size_t kField_attrValues = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E05D3D0u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0x1E05D1A0u;
    static constexpr int kSlot_get_Length = 4;
    static constexpr ::std::uintptr_t kRva_GetName = 0x1E05D1C0u;
    static constexpr int kSlot_GetName = 5;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x1E05D210u;
    static constexpr int kSlot_GetValue = 6;
    static constexpr ::std::uintptr_t kRva_GetValue_2 = 0x1E061A10u;
    static constexpr int kSlot_GetValue_2 = 7;
    static constexpr ::std::uintptr_t kRva_get_Names = 0x1E061B40u;
    static constexpr int kSlot_get_Names = 8;
    static constexpr ::std::uintptr_t kRva_get_Values = 0x1E061B90u;
    static constexpr int kSlot_get_Values = 9;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E0607F0u;
    static constexpr ::std::uintptr_t kRva_Add = 0x1E061910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SmallXmlParser__AttrListImpl_TypeDefinitionIndex = 27u;
#pragma pack(push, 1)
class SmallXmlParser__AttrListImpl : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* attrNames; // 0x10
    ::Il2CppList<::System::String*>* attrValues; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E05D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Length = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0x1E05D1A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Int32 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Length() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetName = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0x1E05D1C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::System::String* GetName(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_GETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_GETNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetName(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetValue = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x1E05D210u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::System::String* GetValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_GETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_GETVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetValue(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetValue_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetValue_2 { static constexpr ::std::uintptr_t rva = 0x1E061A10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue_2; };
    ::System::String* GetValue_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_GETVALUE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_GETVALUE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetValue_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Names = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Names { static constexpr ::std::uintptr_t rva = 0x1E061B40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Names"; using Fn = Fn_get_Names; };
    ::Il2CppArray<::System::String*>* get_Names(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_GET_NAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_GET_NAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_get_Names() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Values = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Values { static constexpr ::std::uintptr_t rva = 0x1E061B90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Values"; using Fn = Fn_get_Values; };
    ::Il2CppArray<::System::String*>* get_Values(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_GET_VALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_GET_VALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_get_Values() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E0607F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1E061910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_XML_SMALLXMLPARSER_ATTRLISTIMPL_ADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SmallXmlParser__AttrListImpl) == 0x20, "SmallXmlParser__AttrListImpl size mismatch");
static_assert(offsetof(SmallXmlParser__AttrListImpl, attrNames) == 0x10, "SmallXmlParser__AttrListImpl.attrNames offset mismatch");
static_assert(offsetof(SmallXmlParser__AttrListImpl, attrValues) == 0x18, "SmallXmlParser__AttrListImpl.attrValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Xml
