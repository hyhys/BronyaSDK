#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define MOLBEJFGGAE_CTOR_OFFSET UNITYSDK_OFFSET(0xCA8E520)

namespace offsets {
struct MOLBEJFGGAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77452u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA8E520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOLBEJFGGAE_TypeDefinitionIndex = 77452u;
#pragma pack(push, 1)
class MOLBEJFGGAE : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA8E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOLBEJFGGAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOLBEJFGGAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOLBEJFGGAE) == 0x10, "MOLBEJFGGAE size mismatch");
UNITYSDK_DIAG_POP
