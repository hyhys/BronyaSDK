#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HEADERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x211F5E80)

namespace System::Net {
namespace offsets {
struct HeaderInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2776u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Parser = 0x10u;
    static constexpr ::std::size_t kField_HeaderName = 0x18u;
    static constexpr ::std::size_t kField_IsRequestRestricted = 0x20u;
    static constexpr ::std::size_t kField_AllowMultiValues = 0x21u;
    static constexpr ::std::size_t kField_IsResponseRestricted = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211F5E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeaderInfo_TypeDefinitionIndex = 2776u;
#pragma pack(push, 1)
class HeaderInfo : public ::Il2CppObject {
public:
    ::System::Net::HeaderParser* Parser; // 0x10
    ::System::String* HeaderName; // 0x18
    ::System::Boolean IsRequestRestricted; // 0x20
    ::System::Boolean AllowMultiValues; // 0x21
    ::System::Boolean IsResponseRestricted; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Net::HeaderParser*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211F5E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Net::HeaderParser* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HEADERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Net::HeaderParser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HEADERINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeaderInfo) == 0x28, "HeaderInfo size mismatch");
static_assert(offsetof(HeaderInfo, Parser) == 0x10, "HeaderInfo.Parser offset mismatch");
static_assert(offsetof(HeaderInfo, HeaderName) == 0x18, "HeaderInfo.HeaderName offset mismatch");
static_assert(offsetof(HeaderInfo, IsRequestRestricted) == 0x20, "HeaderInfo.IsRequestRestricted offset mismatch");
static_assert(offsetof(HeaderInfo, AllowMultiValues) == 0x21, "HeaderInfo.AllowMultiValues offset mismatch");
static_assert(offsetof(HeaderInfo, IsResponseRestricted) == 0x22, "HeaderInfo.IsResponseRestricted offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
