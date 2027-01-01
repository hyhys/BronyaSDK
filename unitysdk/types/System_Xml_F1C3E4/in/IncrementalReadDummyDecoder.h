#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/in/IncrementalReadDecoder.h"

#define SYSTEM_XML_INCREMENTALREADDUMMYDECODER_CTOR_OFFSET UNITYSDK_OFFSET(0x210503A0)
#define SYSTEM_XML_INCREMENTALREADDUMMYDECODER_GET_ISFULL_OFFSET UNITYSDK_OFFSET(0x21050380)
#define SYSTEM_XML_INCREMENTALREADDUMMYDECODER_DECODE_OFFSET UNITYSDK_OFFSET(0x21050390)

namespace System::Xml {
namespace offsets {
struct IncrementalReadDummyDecoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1818u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210503A0u;
    static constexpr ::std::uintptr_t kRva_get_IsFull = 0x21050380u;
    static constexpr int kSlot_get_IsFull = 4;
    static constexpr ::std::uintptr_t kRva_Decode = 0x21050390u;
    static constexpr int kSlot_Decode = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IncrementalReadDummyDecoder_TypeDefinitionIndex = 1818u;
#pragma pack(push, 1)
class IncrementalReadDummyDecoder : public ::System::Xml::IncrementalReadDecoder {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210503A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_INCREMENTALREADDUMMYDECODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_INCREMENTALREADDUMMYDECODER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFull { static constexpr ::std::uintptr_t rva = 0x21050380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsFull"; using Fn = Fn_get_IsFull; };
    ::System::Boolean get_IsFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_INCREMENTALREADDUMMYDECODER_GET_ISFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_INCREMENTALREADDUMMYDECODER_GET_ISFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFull() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Decode = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Decode { static constexpr ::std::uintptr_t rva = 0x21050390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Decode"; using Fn = Fn_Decode; };
    ::System::Int32 Decode(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_INCREMENTALREADDUMMYDECODER_DECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_INCREMENTALREADDUMMYDECODER_DECODE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Decode(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IncrementalReadDummyDecoder) == 0x10, "IncrementalReadDummyDecoder size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
