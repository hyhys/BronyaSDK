#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGLEHLDOFPP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E888F50)

namespace offsets {
struct BGLEHLDOFPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44166u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E888F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGLEHLDOFPP_TypeDefinitionIndex = 44166u;
#pragma pack(push, 1)
class BGLEHLDOFPP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E888F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGLEHLDOFPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGLEHLDOFPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGLEHLDOFPP) == 0x10, "BGLEHLDOFPP size mismatch");
UNITYSDK_DIAG_POP
