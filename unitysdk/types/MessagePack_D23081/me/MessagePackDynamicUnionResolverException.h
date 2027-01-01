#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MessagePack_D23081/me/MessagePackSerializationException.h"

#define MESSAGEPACK_RESOLVERS_MESSAGEPACKDYNAMICUNIONRESOLVEREXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB74CC0)

namespace MessagePack::Resolvers {
namespace offsets {
struct MessagePackDynamicUnionResolverException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7292u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB74CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackDynamicUnionResolverException_TypeDefinitionIndex = 7292u;
#pragma pack(push, 1)
class MessagePackDynamicUnionResolverException : public ::MessagePack::MessagePackSerializationException {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB74CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_MESSAGEPACKDYNAMICUNIONRESOLVEREXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_MESSAGEPACKDYNAMICUNIONRESOLVEREXCEPTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackDynamicUnionResolverException) == 0x88, "MessagePackDynamicUnionResolverException size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Resolvers
