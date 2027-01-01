#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJBHNOJCLMF_CTOR_OFFSET UNITYSDK_OFFSET(0x177CDAA0)

namespace offsets {
struct HJBHNOJCLMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68627u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDHPKOFLNFM = 0x10u;
    static constexpr ::std::size_t kField_KLNBEHCHGIG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177CDAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJBHNOJCLMF_TypeDefinitionIndex = 68627u;
#pragma pack(push, 1)
class HJBHNOJCLMF : public ::Il2CppObject {
public:
    ::System::String* KDHPKOFLNFM; // 0x10
    ::System::Boolean KLNBEHCHGIG; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177CDAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJBHNOJCLMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJBHNOJCLMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJBHNOJCLMF) == 0x20, "HJBHNOJCLMF size mismatch");
static_assert(offsetof(HJBHNOJCLMF, KDHPKOFLNFM) == 0x10, "HJBHNOJCLMF.KDHPKOFLNFM offset mismatch");
static_assert(offsetof(HJBHNOJCLMF, KLNBEHCHGIG) == 0x18, "HJBHNOJCLMF.KLNBEHCHGIG offset mismatch");
UNITYSDK_DIAG_POP
