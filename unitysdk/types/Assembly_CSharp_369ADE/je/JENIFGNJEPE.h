#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JENIFGNJEPE_CTOR_OFFSET UNITYSDK_OFFSET(0xC06EAA0)

namespace offsets {
struct JENIFGNJEPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61403u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC06EAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JENIFGNJEPE_TypeDefinitionIndex = 61403u;
#pragma pack(push, 1)
class JENIFGNJEPE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC06EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JENIFGNJEPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JENIFGNJEPE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JENIFGNJEPE) == 0x10, "JENIFGNJEPE size mismatch");
UNITYSDK_DIAG_POP
