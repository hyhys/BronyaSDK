#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MessagePack_D23081/me/MessagePackSerializationException.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define MESSAGEPACK_FORMATTERNOTREGISTEREDEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB125A0)
#define MESSAGEPACK_FORMATTERNOTREGISTEREDEXCEPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DB12600)

namespace MessagePack {
namespace offsets {
struct FormatterNotRegisteredException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7188u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB125A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DB12600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FormatterNotRegisteredException_TypeDefinitionIndex = 7188u;
#pragma pack(push, 1)
class FormatterNotRegisteredException : public ::MessagePack::MessagePackSerializationException {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB125A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_FORMATTERNOTREGISTEREDEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_FORMATTERNOTREGISTEREDEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DB12600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_FORMATTERNOTREGISTEREDEXCEPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_FORMATTERNOTREGISTEREDEXCEPTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FormatterNotRegisteredException) == 0x88, "FormatterNotRegisteredException size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
