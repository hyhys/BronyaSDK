#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKEPJNNPDNP_CTOR_OFFSET UNITYSDK_OFFSET(0xC9DE2E0)
#define MKEPJNNPDNP_CAIMHGNFNOF_OFFSET UNITYSDK_OFFSET(0xC9DE240)

namespace offsets {
struct MKEPJNNPDNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83559u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9DE2E0u;
    static constexpr ::std::uintptr_t kRva_CAIMHGNFNOF = 0xC9DE240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKEPJNNPDNP_TypeDefinitionIndex = 83559u;
#pragma pack(push, 1)
class MKEPJNNPDNP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9DE2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKEPJNNPDNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKEPJNNPDNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CAIMHGNFNOF = ::System::Void (*)(void*, ::AEHGMMGLPAB*, const ::MethodInfo*);
    struct Hook_CAIMHGNFNOF { static constexpr ::std::uintptr_t rva = 0xC9DE240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAIMHGNFNOF"; using Fn = Fn_CAIMHGNFNOF; };
    ::System::Void CAIMHGNFNOF(::AEHGMMGLPAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKEPJNNPDNP_CAIMHGNFNOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEHGMMGLPAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKEPJNNPDNP_CAIMHGNFNOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
