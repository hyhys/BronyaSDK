#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNFIJJCDLDO_CTOR_OFFSET UNITYSDK_OFFSET(0xC19A820)

namespace offsets {
struct JNFIJJCDLDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85266u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEINHCCCGBF = 0x10u;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC19A820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNFIJJCDLDO_TypeDefinitionIndex = 85266u;
#pragma pack(push, 1)
class JNFIJJCDLDO : public ::Il2CppObject {
public:
    ::AJHPHMDACGG* AEINHCCCGBF; // 0x10
    ::CPGHDGPPBJH* HNEOOKPBCNK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AJHPHMDACGG*, ::CPGHDGPPBJH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC19A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AJHPHMDACGG* a1, ::CPGHDGPPBJH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNFIJJCDLDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJHPHMDACGG*, ::CPGHDGPPBJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNFIJJCDLDO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNFIJJCDLDO) == 0x20, "JNFIJJCDLDO size mismatch");
static_assert(offsetof(JNFIJJCDLDO, AEINHCCCGBF) == 0x10, "JNFIJJCDLDO.AEINHCCCGBF offset mismatch");
static_assert(offsetof(JNFIJJCDLDO, HNEOOKPBCNK) == 0x18, "JNFIJJCDLDO.HNEOOKPBCNK offset mismatch");
UNITYSDK_DIAG_POP
