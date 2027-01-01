#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJADIOHCKFH_CTOR_OFFSET UNITYSDK_OFFSET(0xE5645A0)

namespace offsets {
struct CJADIOHCKFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57126u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMALIACHMOO = 0x10u;
    static constexpr ::std::size_t kField_LAJKDIGIBOF = 0x18u;
    static constexpr ::std::size_t kField_CPNNDFBDMCP = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5645A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJADIOHCKFH_TypeDefinitionIndex = 57126u;
#pragma pack(push, 1)
class CJADIOHCKFH : public ::Il2CppObject {
public:
    ::System::String* BMALIACHMOO; // 0x10
    ::System::Single LAJKDIGIBOF; // 0x18
    ::System::Boolean CPNNDFBDMCP; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5645A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJADIOHCKFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJADIOHCKFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJADIOHCKFH) == 0x20, "CJADIOHCKFH size mismatch");
static_assert(offsetof(CJADIOHCKFH, BMALIACHMOO) == 0x10, "CJADIOHCKFH.BMALIACHMOO offset mismatch");
static_assert(offsetof(CJADIOHCKFH, LAJKDIGIBOF) == 0x18, "CJADIOHCKFH.LAJKDIGIBOF offset mismatch");
static_assert(offsetof(CJADIOHCKFH, CPNNDFBDMCP) == 0x1C, "CJADIOHCKFH.CPNNDFBDMCP offset mismatch");
UNITYSDK_DIAG_POP
