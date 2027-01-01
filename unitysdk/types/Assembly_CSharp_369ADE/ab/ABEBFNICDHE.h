#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABEBFNICDHE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA9E250)

namespace offsets {
struct ABEBFNICDHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58314u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA9E250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABEBFNICDHE_TypeDefinitionIndex = 58314u;
#pragma pack(push, 1)
class ABEBFNICDHE : public ::Il2CppObject {
public:
    using JLAPBGKBPNF = ::ABEBFNICDHE__JLAPBGKBPNF;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA9E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABEBFNICDHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABEBFNICDHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABEBFNICDHE) == 0x10, "ABEBFNICDHE size mismatch");
UNITYSDK_DIAG_POP
