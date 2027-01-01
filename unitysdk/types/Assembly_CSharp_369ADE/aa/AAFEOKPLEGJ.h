#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ii/IIJLENHLAIJ.h"

#define AAFEOKPLEGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBA703A0)
#define AAFEOKPLEGJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBA703E0)

namespace offsets {
struct AAFEOKPLEGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63882u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA703A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBA703E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAFEOKPLEGJ_TypeDefinitionIndex = 63882u;
#pragma pack(push, 1)
class AAFEOKPLEGJ : public ::IIJLENHLAIJ {
public:
    using u_u_c = ::AAFEOKPLEGJ__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA703A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAFEOKPLEGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAFEOKPLEGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBA703E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAFEOKPLEGJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAFEOKPLEGJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAFEOKPLEGJ) == 0x98, "AAFEOKPLEGJ size mismatch");
UNITYSDK_DIAG_POP
