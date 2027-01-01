#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/me/MemoryStream.h"

#define SYSTEM_XML_XMLCACHEDSTREAM_CTOR_OFFSET UNITYSDK_OFFSET(0x210F6350)

namespace System::Xml {
namespace offsets {
struct XmlCachedStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1949u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uri = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210F6350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlCachedStream_TypeDefinitionIndex = 1949u;
#pragma pack(push, 1)
class XmlCachedStream : public ::System::IO::MemoryStream {
public:
    ::System::Uri* uri; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Uri*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210F6350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Uri* a1, ::System::IO::Stream* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCACHEDSTREAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCACHEDSTREAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlCachedStream) == 0x58, "XmlCachedStream size mismatch");
static_assert(offsetof(XmlCachedStream, uri) == 0x50, "XmlCachedStream.uri offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
