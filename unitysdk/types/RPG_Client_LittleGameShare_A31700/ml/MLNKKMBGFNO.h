#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLNKKMBGFNO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E714B90)

namespace offsets {
struct MLNKKMBGFNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38833u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJBOKLDCKEG = 0x10u;
    static constexpr ::std::size_t kField_MOBBFEJHBGC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E714B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLNKKMBGFNO_TypeDefinitionIndex = 38833u;
#pragma pack(push, 1)
class MLNKKMBGFNO : public ::Il2CppObject {
public:
    ::BPDKJKJGECM* GJBOKLDCKEG; // 0x10
    ::FLJEGMGCIOG* MOBBFEJHBGC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E714B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLNKKMBGFNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLNKKMBGFNO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLNKKMBGFNO) == 0x20, "MLNKKMBGFNO size mismatch");
static_assert(offsetof(MLNKKMBGFNO, GJBOKLDCKEG) == 0x10, "MLNKKMBGFNO.GJBOKLDCKEG offset mismatch");
static_assert(offsetof(MLNKKMBGFNO, MOBBFEJHBGC) == 0x18, "MLNKKMBGFNO.MOBBFEJHBGC offset mismatch");
UNITYSDK_DIAG_POP
