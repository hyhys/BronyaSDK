#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Net_Http_F54746/ByteArrayContent.h"

#define SYSTEM_NET_HTTP_STRINGCONTENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21010D30)
#define SYSTEM_NET_HTTP_STRINGCONTENT_GETBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x21011020)

namespace System::Net::Http {
namespace offsets {
struct StringContent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3776u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21010D30u;
    static constexpr ::std::uintptr_t kRva_GetByteArray = 0x21011020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StringContent_TypeDefinitionIndex = 3776u;
#pragma pack(push, 1)
class StringContent : public ::System::Net::Http::ByteArrayContent {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Text::Encoding*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21010D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Text::Encoding* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_STRINGCONTENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Text::Encoding*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_STRINGCONTENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetByteArray = ::Il2CppArray<::System::Byte>* (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_GetByteArray { static constexpr ::std::uintptr_t rva = 0x21011020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetByteArray"; using Fn = Fn_GetByteArray; };
    static ::Il2CppArray<::System::Byte>* GetByteArray(::System::String* a1, ::System::Text::Encoding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_STRINGCONTENT_GETBYTEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_STRINGCONTENT_GETBYTEARRAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StringContent) == 0x38, "StringContent size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http
