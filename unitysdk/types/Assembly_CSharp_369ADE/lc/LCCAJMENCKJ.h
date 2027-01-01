#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LCCAJMENCKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC5EA4A0)

namespace offsets {
struct LCCAJMENCKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66978u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5EA4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCCAJMENCKJ_TypeDefinitionIndex = 66978u;
#pragma pack(push, 1)
class LCCAJMENCKJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5EA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCCAJMENCKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCCAJMENCKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCCAJMENCKJ) == 0x10, "LCCAJMENCKJ size mismatch");
UNITYSDK_DIAG_POP
