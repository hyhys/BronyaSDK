#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORVALIDATIONEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1D808FB0)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct DescriptorValidationException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5548u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x88u;
    static constexpr ::std::size_t kField_description = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D808FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DescriptorValidationException_TypeDefinitionIndex = 5548u;
#pragma pack(push, 1)
class DescriptorValidationException : public ::System::Exception {
public:
    ::System::String* name; // 0x88
    ::System::String* description; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Google::Protobuf::Reflection::IDescriptor*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D808FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Google::Protobuf::Reflection::IDescriptor* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORVALIDATIONEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::Reflection::IDescriptor*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORVALIDATIONEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DescriptorValidationException) == 0x98, "DescriptorValidationException size mismatch");
static_assert(offsetof(DescriptorValidationException, name) == 0x88, "DescriptorValidationException.name offset mismatch");
static_assert(offsetof(DescriptorValidationException, description) == 0x90, "DescriptorValidationException.description offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
