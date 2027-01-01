#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MessagePack_D23081/me/MessagePackSerializationException.h"

#define MESSAGEPACK_INTERNAL_MESSAGEPACKDYNAMICOBJECTRESOLVEREXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB4CD20)

namespace MessagePack::Internal {
namespace offsets {
struct MessagePackDynamicObjectResolverException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7366u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB4CD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackDynamicObjectResolverException_TypeDefinitionIndex = 7366u;
#pragma pack(push, 1)
class MessagePackDynamicObjectResolverException : public ::MessagePack::MessagePackSerializationException {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB4CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_MESSAGEPACKDYNAMICOBJECTRESOLVEREXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_MESSAGEPACKDYNAMICOBJECTRESOLVEREXCEPTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackDynamicObjectResolverException) == 0x88, "MessagePackDynamicObjectResolverException size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
