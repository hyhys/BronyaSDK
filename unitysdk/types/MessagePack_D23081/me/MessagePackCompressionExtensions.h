#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_MESSAGEPACKCOMPRESSIONEXTENSIONS_ISCOMPRESSION_OFFSET UNITYSDK_OFFSET(0x1DB564F0)

namespace MessagePack {
namespace offsets {
struct MessagePackCompressionExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7192u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsCompression = 0x1DB564F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackCompressionExtensions_TypeDefinitionIndex = 7192u;
#pragma pack(push, 1)
class MessagePackCompressionExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsCompression = ::System::Boolean (*)(::MessagePack::MessagePackCompression, const ::MethodInfo*);
    struct Hook_IsCompression { static constexpr ::std::uintptr_t rva = 0x1DB564F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCompression"; using Fn = Fn_IsCompression; };
    static ::System::Boolean IsCompression(::MessagePack::MessagePackCompression a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKCOMPRESSIONEXTENSIONS_ISCOMPRESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MessagePack::MessagePackCompression, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKCOMPRESSIONEXTENSIONS_ISCOMPRESSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackCompressionExtensions) == 0x10, "MessagePackCompressionExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
