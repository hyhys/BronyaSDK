#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/uc/Ucs4Encoding.h"

#define SYSTEM_XML_UCS4ENCODING1234_CTOR_OFFSET UNITYSDK_OFFSET(0x210E8F20)
#define SYSTEM_XML_UCS4ENCODING1234_GET_ENCODINGNAME_OFFSET UNITYSDK_OFFSET(0x210E94C0)
#define SYSTEM_XML_UCS4ENCODING1234_GETPREAMBLE_OFFSET UNITYSDK_OFFSET(0x210E9500)

namespace System::Xml {
namespace offsets {
struct Ucs4Encoding1234_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1953u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210E8F20u;
    static constexpr ::std::uintptr_t kRva_get_EncodingName = 0x210E94C0u;
    static constexpr int kSlot_get_EncodingName = 8;
    static constexpr ::std::uintptr_t kRva_GetPreamble = 0x210E9500u;
    static constexpr int kSlot_GetPreamble = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Ucs4Encoding1234_TypeDefinitionIndex = 1953u;
#pragma pack(push, 1)
class Ucs4Encoding1234 : public ::System::Xml::Ucs4Encoding {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210E8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4ENCODING1234_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4ENCODING1234_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EncodingName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EncodingName { static constexpr ::std::uintptr_t rva = 0x210E94C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_EncodingName"; using Fn = Fn_get_EncodingName; };
    ::System::String* get_EncodingName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4ENCODING1234_GET_ENCODINGNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4ENCODING1234_GET_ENCODINGNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_EncodingName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetPreamble = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreamble { static constexpr ::std::uintptr_t rva = 0x210E9500u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetPreamble"; using Fn = Fn_GetPreamble; };
    ::Il2CppArray<::System::Byte>* GetPreamble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4ENCODING1234_GETPREAMBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4ENCODING1234_GETPREAMBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetPreamble() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Ucs4Encoding1234) == 0x38, "Ucs4Encoding1234 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
