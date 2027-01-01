#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFAKEDNDJAH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAFCFD0)

namespace offsets {
struct HFAKEDNDJAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43648u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIIKAEMELPJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAFCFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFAKEDNDJAH_TypeDefinitionIndex = 43648u;
#pragma pack(push, 1)
class HFAKEDNDJAH : public ::Il2CppObject {
public:
    ::DBNPGNPNJFE* JIIKAEMELPJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAFCFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFAKEDNDJAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFAKEDNDJAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFAKEDNDJAH) == 0x18, "HFAKEDNDJAH size mismatch");
static_assert(offsetof(HFAKEDNDJAH, JIIKAEMELPJ) == 0x10, "HFAKEDNDJAH.JIIKAEMELPJ offset mismatch");
UNITYSDK_DIAG_POP
