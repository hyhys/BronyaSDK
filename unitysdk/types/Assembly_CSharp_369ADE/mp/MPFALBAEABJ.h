#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPFALBAEABJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCA9A390)

namespace offsets {
struct MPFALBAEABJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86704u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEADNPHNMHL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA9A390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPFALBAEABJ_TypeDefinitionIndex = 86704u;
#pragma pack(push, 1)
class MPFALBAEABJ : public ::Il2CppObject {
public:
    ::NGFHCJIAOLH* HEADNPHNMHL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA9A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPFALBAEABJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPFALBAEABJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPFALBAEABJ) == 0x18, "MPFALBAEABJ size mismatch");
static_assert(offsetof(MPFALBAEABJ, HEADNPHNMHL) == 0x10, "MPFALBAEABJ.HEADNPHNMHL offset mismatch");
UNITYSDK_DIAG_POP
