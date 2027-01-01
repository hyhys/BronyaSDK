#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_BUFFERCHUNK_CTOR_OFFSET UNITYSDK_OFFSET(0x211626C0)

namespace System::Xml {
namespace offsets {
struct XmlWellFormedWriter__AttributeValueCache__BufferChunk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1883u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buffer = 0x10u;
    static constexpr ::std::size_t kField_count = 0x18u;
    static constexpr ::std::size_t kField_index = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211626C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlWellFormedWriter__AttributeValueCache__BufferChunk_TypeDefinitionIndex = 1883u;
#pragma pack(push, 1)
class XmlWellFormedWriter__AttributeValueCache__BufferChunk : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Char>* buffer; // 0x10
    ::System::Int32 count; // 0x18
    ::System::Int32 index; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211626C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_BUFFERCHUNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLWELLFORMEDWRITER_ATTRIBUTEVALUECACHE_BUFFERCHUNK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlWellFormedWriter__AttributeValueCache__BufferChunk) == 0x20, "XmlWellFormedWriter__AttributeValueCache__BufferChunk size mismatch");
static_assert(offsetof(XmlWellFormedWriter__AttributeValueCache__BufferChunk, buffer) == 0x10, "XmlWellFormedWriter__AttributeValueCache__BufferChunk.buffer offset mismatch");
static_assert(offsetof(XmlWellFormedWriter__AttributeValueCache__BufferChunk, count) == 0x18, "XmlWellFormedWriter__AttributeValueCache__BufferChunk.count offset mismatch");
static_assert(offsetof(XmlWellFormedWriter__AttributeValueCache__BufferChunk, index) == 0x1C, "XmlWellFormedWriter__AttributeValueCache__BufferChunk.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
