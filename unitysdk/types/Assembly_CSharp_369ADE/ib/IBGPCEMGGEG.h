#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define IBGPCEMGGEG_CTOR_OFFSET UNITYSDK_OFFSET(0x179232B0)

namespace offsets {
struct IBGPCEMGGEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63813u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179232B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBGPCEMGGEG_TypeDefinitionIndex = 63813u;
#pragma pack(push, 1)
class IBGPCEMGGEG : public ::System::Exception {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179232B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBGPCEMGGEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBGPCEMGGEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBGPCEMGGEG) == 0x88, "IBGPCEMGGEG size mismatch");
UNITYSDK_DIAG_POP
