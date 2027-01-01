#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/ContextAttribute.h"

#define BPMADEEINBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA2FBC0)

namespace offsets {
struct BPMADEEINBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44461u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA2FBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPMADEEINBP_TypeDefinitionIndex = 44461u;
#pragma pack(push, 1)
class BPMADEEINBP : public ::Entitas::CodeGeneration::Attributes::ContextAttribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA2FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPMADEEINBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPMADEEINBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPMADEEINBP) == 0x18, "BPMADEEINBP size mismatch");
UNITYSDK_DIAG_POP
