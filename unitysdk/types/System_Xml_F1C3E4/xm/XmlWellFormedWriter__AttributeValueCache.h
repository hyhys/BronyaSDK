#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_CTOR_OFFSET UNITYSDK_OFFSET(0x21160E20)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_GET_STRINGVALUE_OFFSET UNITYSDK_OFFSET(0x2115CBC0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITEENTITYREF_OFFSET UNITYSDK_OFFSET(0x2115E9A0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITECHARENTITY_OFFSET UNITYSDK_OFFSET(0x2115F120)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITESURROGATECHARENTITY_OFFSET UNITYSDK_OFFSET(0x2115F3D0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITEWHITESPACE_OFFSET UNITYSDK_OFFSET(0x2115F820)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITESTRING_OFFSET UNITYSDK_OFFSET(0x2115F9E0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITECHARS_OFFSET UNITYSDK_OFFSET(0x2115FCE0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITERAW_OFFSET UNITYSDK_OFFSET(0x21160020)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITERAW_OFFSET_2 UNITYSDK_OFFSET(0x211602A0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITEVALUE_OFFSET UNITYSDK_OFFSET(0x21160C70)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_REPLAY_OFFSET UNITYSDK_OFFSET(0x2115D1E0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_TRIM_OFFSET UNITYSDK_OFFSET(0x2115D9D0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_CLEAR_OFFSET UNITYSDK_OFFSET(0x2115E1C0)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_STARTCOMPLEXVALUE_OFFSET UNITYSDK_OFFSET(0x21162530)
#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_ADDITEM_OFFSET UNITYSDK_OFFSET(0x21162570)

namespace System::Xml {
namespace offsets {
struct XmlWellFormedWriter__AttributeValueCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1880u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_stringValue = 0x10u;
    static constexpr ::std::size_t kField_singleStringValue = 0x18u;
    static constexpr ::std::size_t kField_items = 0x20u;
    static constexpr ::std::size_t kField_firstItem = 0x28u;
    static constexpr ::std::size_t kField_lastItem = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21160E20u;
    static constexpr ::std::uintptr_t kRva_get_StringValue = 0x2115CBC0u;
    static constexpr ::std::uintptr_t kRva_WriteEntityRef = 0x2115E9A0u;
    static constexpr ::std::uintptr_t kRva_WriteCharEntity = 0x2115F120u;
    static constexpr ::std::uintptr_t kRva_WriteSurrogateCharEntity = 0x2115F3D0u;
    static constexpr ::std::uintptr_t kRva_WriteWhitespace = 0x2115F820u;
    static constexpr ::std::uintptr_t kRva_WriteString = 0x2115F9E0u;
    static constexpr ::std::uintptr_t kRva_WriteChars = 0x2115FCE0u;
    static constexpr ::std::uintptr_t kRva_WriteRaw = 0x21160020u;
    static constexpr ::std::uintptr_t kRva_WriteRaw_2 = 0x211602A0u;
    static constexpr ::std::uintptr_t kRva_WriteValue = 0x21160C70u;
    static constexpr ::std::uintptr_t kRva_Replay = 0x2115D1E0u;
    static constexpr ::std::uintptr_t kRva_Trim = 0x2115D9D0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x2115E1C0u;
    static constexpr ::std::uintptr_t kRva_StartComplexValue = 0x21162530u;
    static constexpr ::std::uintptr_t kRva_AddItem = 0x21162570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlWellFormedWriter__AttributeValueCache_TypeDefinitionIndex = 1880u;
#pragma pack(push, 1)
class XmlWellFormedWriter__AttributeValueCache : public ::Il2CppObject {
public:
    using ItemType = ::System::Xml::XmlWellFormedWriter__AttributeValueCache__ItemType;
    using Item = ::System::Xml::XmlWellFormedWriter__AttributeValueCache__Item;
    using BufferChunk = ::System::Xml::XmlWellFormedWriter__AttributeValueCache__BufferChunk;
    ::System::Text::StringBuilder* stringValue; // 0x10
    ::System::String* singleStringValue; // 0x18
    ::Il2CppArray<::System::Xml::XmlWellFormedWriter__AttributeValueCache__Item*>* items; // 0x20
    ::System::Int32 firstItem; // 0x28
    ::System::Int32 lastItem; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21160E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StringValue = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StringValue { static constexpr ::std::uintptr_t rva = 0x2115CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StringValue"; using Fn = Fn_get_StringValue; };
    ::System::String* get_StringValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_GET_STRINGVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_GET_STRINGVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteEntityRef = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteEntityRef { static constexpr ::std::uintptr_t rva = 0x2115E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEntityRef"; using Fn = Fn_WriteEntityRef; };
    ::System::Void WriteEntityRef(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITEENTITYREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITEENTITYREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteCharEntity = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteCharEntity { static constexpr ::std::uintptr_t rva = 0x2115F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteCharEntity"; using Fn = Fn_WriteCharEntity; };
    ::System::Void WriteCharEntity(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITECHARENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITECHARENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteSurrogateCharEntity = ::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteSurrogateCharEntity { static constexpr ::std::uintptr_t rva = 0x2115F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteSurrogateCharEntity"; using Fn = Fn_WriteSurrogateCharEntity; };
    ::System::Void WriteSurrogateCharEntity(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITESURROGATECHARENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITESURROGATECHARENTITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteWhitespace = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteWhitespace { static constexpr ::std::uintptr_t rva = 0x2115F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteWhitespace"; using Fn = Fn_WriteWhitespace; };
    ::System::Void WriteWhitespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITEWHITESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITEWHITESPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteString { static constexpr ::std::uintptr_t rva = 0x2115F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteString"; using Fn = Fn_WriteString; };
    ::System::Void WriteString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITESTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteChars = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteChars { static constexpr ::std::uintptr_t rva = 0x2115FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteChars"; using Fn = Fn_WriteChars; };
    ::System::Void WriteChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITECHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITECHARS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteRaw = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteRaw { static constexpr ::std::uintptr_t rva = 0x21160020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRaw"; using Fn = Fn_WriteRaw; };
    ::System::Void WriteRaw(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITERAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITERAW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteRaw_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteRaw_2 { static constexpr ::std::uintptr_t rva = 0x211602A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRaw"; using Fn = Fn_WriteRaw_2; };
    ::System::Void WriteRaw_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITERAW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITERAW_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteValue = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteValue { static constexpr ::std::uintptr_t rva = 0x21160C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue; };
    ::System::Void WriteValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_WRITEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Replay = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_Replay { static constexpr ::std::uintptr_t rva = 0x2115D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Replay"; using Fn = Fn_Replay; };
    ::System::Void Replay(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_REPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_REPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Trim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Trim { static constexpr ::std::uintptr_t rva = 0x2115D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Trim"; using Fn = Fn_Trim; };
    ::System::Void Trim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_TRIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_TRIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x2115E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartComplexValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartComplexValue { static constexpr ::std::uintptr_t rva = 0x21162530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartComplexValue"; using Fn = Fn_StartComplexValue; };
    ::System::Void StartComplexValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_STARTCOMPLEXVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_STARTCOMPLEXVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddItem = ::System::Void (*)(void*, ::System::Xml::XmlWellFormedWriter__AttributeValueCache__ItemType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddItem { static constexpr ::std::uintptr_t rva = 0x21162570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddItem"; using Fn = Fn_AddItem; };
    ::System::Void AddItem(::System::Xml::XmlWellFormedWriter__AttributeValueCache__ItemType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_ADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWellFormedWriter__AttributeValueCache__ItemType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_ADDITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlWellFormedWriter__AttributeValueCache) == 0x30, "XmlWellFormedWriter__AttributeValueCache size mismatch");
static_assert(offsetof(XmlWellFormedWriter__AttributeValueCache, stringValue) == 0x10, "XmlWellFormedWriter__AttributeValueCache.stringValue offset mismatch");
static_assert(offsetof(XmlWellFormedWriter__AttributeValueCache, singleStringValue) == 0x18, "XmlWellFormedWriter__AttributeValueCache.singleStringValue offset mismatch");
static_assert(offsetof(XmlWellFormedWriter__AttributeValueCache, items) == 0x20, "XmlWellFormedWriter__AttributeValueCache.items offset mismatch");
static_assert(offsetof(XmlWellFormedWriter__AttributeValueCache, firstItem) == 0x28, "XmlWellFormedWriter__AttributeValueCache.firstItem offset mismatch");
static_assert(offsetof(XmlWellFormedWriter__AttributeValueCache, lastItem) == 0x2C, "XmlWellFormedWriter__AttributeValueCache.lastItem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
