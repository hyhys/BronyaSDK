#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/EntitasException.h"

#define ENTITAS_CONTEXTINFOEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x17E96E40)

namespace Entitas {
namespace offsets {
struct ContextInfoException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10129u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E96E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ContextInfoException_TypeDefinitionIndex = 10129u;
#pragma pack(push, 1)
class ContextInfoException : public ::Entitas::EntitasException {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::ContextInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E96E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Entitas::IContext* a1, ::Entitas::ContextInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_CONTEXTINFOEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::ContextInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_CONTEXTINFOEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ContextInfoException) == 0x88, "ContextInfoException size mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas
