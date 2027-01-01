#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sy/SystemException.h"

#define INCONTROL_OPTIONALTYPEHASNOVALUEEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA128F0)

namespace InControl {
namespace offsets {
struct OptionalTypeHasNoValueException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42537u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA128F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OptionalTypeHasNoValueException_TypeDefinitionIndex = 42537u;
#pragma pack(push, 1)
class OptionalTypeHasNoValueException : public ::System::SystemException {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA128F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OPTIONALTYPEHASNOVALUEEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OPTIONALTYPEHASNOVALUEEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OptionalTypeHasNoValueException) == 0x88, "OptionalTypeHasNoValueException size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
