#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJNAPLKBEEA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E88AE90)

namespace offsets {
struct BJNAPLKBEEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43983u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E88AE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJNAPLKBEEA_TypeDefinitionIndex = 43983u;
#pragma pack(push, 1)
class BJNAPLKBEEA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E88AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNAPLKBEEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNAPLKBEEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJNAPLKBEEA) == 0x10, "BJNAPLKBEEA size mismatch");
UNITYSDK_DIAG_POP
