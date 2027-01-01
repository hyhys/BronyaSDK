#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define ENTITAS_MATCHEREXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x17E9AEF0)

namespace Entitas {
namespace offsets {
struct MatcherException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10181u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E9AEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatcherException_TypeDefinitionIndex = 10181u;
#pragma pack(push, 1)
class MatcherException : public ::System::Exception {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E9AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_MATCHEREXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_MATCHEREXCEPTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatcherException) == 0x88, "MatcherException size mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas
