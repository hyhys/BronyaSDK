#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKLEDLFAPML_IPDPFIOJJCB_CTOR_OFFSET UNITYSDK_OFFSET(0xC7568B0)

namespace offsets {
struct LKLEDLFAPML__IPDPFIOJJCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75404u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANHEGDAFFJC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7568B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKLEDLFAPML__IPDPFIOJJCB_TypeDefinitionIndex = 75404u;
#pragma pack(push, 1)
class LKLEDLFAPML__IPDPFIOJJCB : public ::Il2CppObject {
public:
    ::KOAOAKKCCPK* ANHEGDAFFJC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7568B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKLEDLFAPML_IPDPFIOJJCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKLEDLFAPML_IPDPFIOJJCB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKLEDLFAPML__IPDPFIOJJCB) == 0x18, "LKLEDLFAPML__IPDPFIOJJCB size mismatch");
static_assert(offsetof(LKLEDLFAPML__IPDPFIOJJCB, ANHEGDAFFJC) == 0x10, "LKLEDLFAPML__IPDPFIOJJCB.ANHEGDAFFJC offset mismatch");
UNITYSDK_DIAG_POP
