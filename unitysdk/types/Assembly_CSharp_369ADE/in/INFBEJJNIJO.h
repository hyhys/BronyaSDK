#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INFBEJJNIJO_CTOR_OFFSET UNITYSDK_OFFSET(0xBEA3670)

namespace offsets {
struct INFBEJJNIJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58732u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNCFBGANPCD = 0x10u;
    static constexpr ::std::size_t kField_EAEJGPLLGMI = 0x18u;
    static constexpr ::std::size_t kField_FHAAHMEJMCI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEA3670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INFBEJJNIJO_TypeDefinitionIndex = 58732u;
#pragma pack(push, 1)
class INFBEJJNIJO : public ::Il2CppObject {
public:
    ::KFELGAIGHAP* DNCFBGANPCD; // 0x10
    ::HIOAMIPNLIN* EAEJGPLLGMI; // 0x18
    ::GELIALJDFBL* FHAAHMEJMCI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEA3670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFBEJJNIJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFBEJJNIJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INFBEJJNIJO) == 0x28, "INFBEJJNIJO size mismatch");
static_assert(offsetof(INFBEJJNIJO, DNCFBGANPCD) == 0x10, "INFBEJJNIJO.DNCFBGANPCD offset mismatch");
static_assert(offsetof(INFBEJJNIJO, EAEJGPLLGMI) == 0x18, "INFBEJJNIJO.EAEJGPLLGMI offset mismatch");
static_assert(offsetof(INFBEJJNIJO, FHAAHMEJMCI) == 0x20, "INFBEJJNIJO.FHAAHMEJMCI offset mismatch");
UNITYSDK_DIAG_POP
