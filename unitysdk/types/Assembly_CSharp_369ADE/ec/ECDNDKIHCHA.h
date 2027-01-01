#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECDNDKIHCHA_CTOR_OFFSET UNITYSDK_OFFSET(0x15225590)

namespace offsets {
struct ECDNDKIHCHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75697u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBLAPOEGNPA = 0x10u;
    static constexpr ::std::size_t kField_BCECPCPNIKM = 0x11u;
    static constexpr ::std::size_t kField_ALIDAAEHMEE = 0x12u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15225590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECDNDKIHCHA_TypeDefinitionIndex = 75697u;
#pragma pack(push, 1)
class ECDNDKIHCHA : public ::Il2CppObject {
public:
    ::System::Boolean PBLAPOEGNPA; // 0x10
    ::System::Boolean BCECPCPNIKM; // 0x11
    ::System::Boolean ALIDAAEHMEE; // 0x12
    ::std::uint8_t _tail_pad_0x13[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15225590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECDNDKIHCHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECDNDKIHCHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECDNDKIHCHA) == 0x18, "ECDNDKIHCHA size mismatch");
static_assert(offsetof(ECDNDKIHCHA, PBLAPOEGNPA) == 0x10, "ECDNDKIHCHA.PBLAPOEGNPA offset mismatch");
static_assert(offsetof(ECDNDKIHCHA, BCECPCPNIKM) == 0x11, "ECDNDKIHCHA.BCECPCPNIKM offset mismatch");
static_assert(offsetof(ECDNDKIHCHA, ALIDAAEHMEE) == 0x12, "ECDNDKIHCHA.ALIDAAEHMEE offset mismatch");
UNITYSDK_DIAG_POP
