#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJBECHMGNJF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5E120)

namespace offsets {
struct DJBECHMGNJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44163u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x10u;
    static constexpr ::std::size_t kField_ENMACFIKFIM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA5E120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJBECHMGNJF_TypeDefinitionIndex = 44163u;
#pragma pack(push, 1)
class DJBECHMGNJF : public ::Il2CppObject {
public:
    ::System::String* OLOIFNNLKJP; // 0x10
    ::System::Boolean ENMACFIKFIM; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA5E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBECHMGNJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBECHMGNJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJBECHMGNJF) == 0x20, "DJBECHMGNJF size mismatch");
static_assert(offsetof(DJBECHMGNJF, OLOIFNNLKJP) == 0x10, "DJBECHMGNJF.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(DJBECHMGNJF, ENMACFIKFIM) == 0x18, "DJBECHMGNJF.ENMACFIKFIM offset mismatch");
UNITYSDK_DIAG_POP
