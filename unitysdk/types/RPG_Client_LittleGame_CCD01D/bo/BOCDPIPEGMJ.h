#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOCDPIPEGMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E88C630)

namespace offsets {
struct BOCDPIPEGMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45405u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E88C630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOCDPIPEGMJ_TypeDefinitionIndex = 45405u;
#pragma pack(push, 1)
class BOCDPIPEGMJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E88C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOCDPIPEGMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOCDPIPEGMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOCDPIPEGMJ) == 0x10, "BOCDPIPEGMJ size mismatch");
UNITYSDK_DIAG_POP
