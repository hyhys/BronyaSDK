#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHPCJGHOMOP_CTOR_OFFSET UNITYSDK_OFFSET(0xC0D1D30)

namespace offsets {
struct JHPCJGHOMOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74426u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MAJJCFLLBCO = 0x10u;
    static constexpr ::std::size_t kField_HGJLGKJMMAN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0D1D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHPCJGHOMOP_TypeDefinitionIndex = 74426u;
#pragma pack(push, 1)
class JHPCJGHOMOP : public ::Il2CppObject {
public:
    ::IKBAMHGDEJC* MAJJCFLLBCO; // 0x10
    ::DFHFOEODPLF* HGJLGKJMMAN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0D1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHPCJGHOMOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHPCJGHOMOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHPCJGHOMOP) == 0x20, "JHPCJGHOMOP size mismatch");
static_assert(offsetof(JHPCJGHOMOP, MAJJCFLLBCO) == 0x10, "JHPCJGHOMOP.MAJJCFLLBCO offset mismatch");
static_assert(offsetof(JHPCJGHOMOP, HGJLGKJMMAN) == 0x18, "JHPCJGHOMOP.HGJLGKJMMAN offset mismatch");
UNITYSDK_DIAG_POP
