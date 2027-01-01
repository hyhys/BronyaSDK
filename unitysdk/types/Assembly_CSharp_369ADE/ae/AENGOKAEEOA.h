#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AENGOKAEEOA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA8F320)

namespace offsets {
struct AENGOKAEEOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56575u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBIBCKNINNH = 0x10u;
    static constexpr ::std::size_t kField_PDLPIGDDEFL = 0x18u;
    static constexpr ::std::size_t kField_JIDLKIHJLFL = 0x20u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x24u;
    static constexpr ::std::size_t kField_GBJLLAJJEOL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA8F320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AENGOKAEEOA_TypeDefinitionIndex = 56575u;
#pragma pack(push, 1)
class AENGOKAEEOA : public ::Il2CppObject {
public:
    ::Il2CppObject* KBIBCKNINNH; // 0x10
    ::JEFCCHAPOLA* PDLPIGDDEFL; // 0x18
    ::System::UInt32 JIDLKIHJLFL; // 0x20
    ::System::UInt32 AAGKEBFHLMC; // 0x24
    ::System::UInt32 GBJLLAJJEOL; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA8F320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AENGOKAEEOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AENGOKAEEOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AENGOKAEEOA) == 0x30, "AENGOKAEEOA size mismatch");
static_assert(offsetof(AENGOKAEEOA, KBIBCKNINNH) == 0x10, "AENGOKAEEOA.KBIBCKNINNH offset mismatch");
static_assert(offsetof(AENGOKAEEOA, PDLPIGDDEFL) == 0x18, "AENGOKAEEOA.PDLPIGDDEFL offset mismatch");
static_assert(offsetof(AENGOKAEEOA, JIDLKIHJLFL) == 0x20, "AENGOKAEEOA.JIDLKIHJLFL offset mismatch");
static_assert(offsetof(AENGOKAEEOA, AAGKEBFHLMC) == 0x24, "AENGOKAEEOA.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(AENGOKAEEOA, GBJLLAJJEOL) == 0x28, "AENGOKAEEOA.GBJLLAJJEOL offset mismatch");
UNITYSDK_DIAG_POP
