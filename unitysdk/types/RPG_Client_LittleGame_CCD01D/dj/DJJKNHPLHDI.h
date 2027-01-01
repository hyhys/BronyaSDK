#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/Systems.h"

#define DJJKNHPLHDI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5E1A0)
#define DJJKNHPLHDI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1EA42170)

namespace offsets {
struct DJJKNHPLHDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43543u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA5E1A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1EA42170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJJKNHPLHDI_TypeDefinitionIndex = 43543u;
#pragma pack(push, 1)
class DJJKNHPLHDI : public ::Entitas::Systems {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA5E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJKNHPLHDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJKNHPLHDI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1EA42170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJKNHPLHDI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJKNHPLHDI_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJJKNHPLHDI) == 0x30, "DJJKNHPLHDI size mismatch");
UNITYSDK_DIAG_POP
