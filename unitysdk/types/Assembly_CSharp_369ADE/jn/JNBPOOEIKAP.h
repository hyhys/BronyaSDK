#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNBPOOEIKAP_CTOR_OFFSET UNITYSDK_OFFSET(0xC1948F0)

namespace offsets {
struct JNBPOOEIKAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85278u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1948F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNBPOOEIKAP_TypeDefinitionIndex = 85278u;
#pragma pack(push, 1)
class JNBPOOEIKAP : public ::Il2CppObject {
public:
    ::EAHCLJPMCIG* HNEOOKPBCNK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EAHCLJPMCIG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1948F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EAHCLJPMCIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBPOOEIKAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAHCLJPMCIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBPOOEIKAP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNBPOOEIKAP) == 0x18, "JNBPOOEIKAP size mismatch");
static_assert(offsetof(JNBPOOEIKAP, HNEOOKPBCNK) == 0x10, "JNBPOOEIKAP.HNEOOKPBCNK offset mismatch");
UNITYSDK_DIAG_POP
