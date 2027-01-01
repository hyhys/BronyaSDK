#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACLLOIADCBC_CTOR_OFFSET UNITYSDK_OFFSET(0xBAD5E20)

namespace offsets {
struct ACLLOIADCBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81489u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAD5E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACLLOIADCBC_TypeDefinitionIndex = 81489u;
#pragma pack(push, 1)
class ACLLOIADCBC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAD5E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACLLOIADCBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACLLOIADCBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACLLOIADCBC) == 0x10, "ACLLOIADCBC size mismatch");
UNITYSDK_DIAG_POP
