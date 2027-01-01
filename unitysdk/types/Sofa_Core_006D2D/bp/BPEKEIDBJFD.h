#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPEKEIDBJFD_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF3D60)

namespace offsets {
struct BPEKEIDBJFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46173u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DF3D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPEKEIDBJFD_TypeDefinitionIndex = 46173u;
#pragma pack(push, 1)
class BPEKEIDBJFD : public ::Il2CppObject {
public:
    using HPPJAAHPMCH = ::BPEKEIDBJFD__HPPJAAHPMCH;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DF3D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPEKEIDBJFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPEKEIDBJFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPEKEIDBJFD) == 0x10, "BPEKEIDBJFD size mismatch");
UNITYSDK_DIAG_POP
