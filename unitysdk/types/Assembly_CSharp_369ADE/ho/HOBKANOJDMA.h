#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOBKANOJDMA_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define HOBKANOJDMA_MJLLHMGLOHL_OFFSET UNITYSDK_OFFSET(0x307F120)

namespace offsets {
struct HOBKANOJDMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64640u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDMHBDFCNMG = 0x0u;
    static constexpr ::std::size_t kField_GLNJBPOLMCN = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_MJLLHMGLOHL = 0x307F120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOBKANOJDMA_TypeDefinitionIndex = 64640u;
#pragma pack(push, 1)
struct HOBKANOJDMA {
    ::System::Int32 KDMHBDFCNMG; // 0x0
    ::System::Int32 GLNJBPOLMCN; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOBKANOJDMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOBKANOJDMA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MJLLHMGLOHL = ::System::Boolean (*)(void*, ::HOBKANOJDMA, const ::MethodInfo*);
    struct Hook_MJLLHMGLOHL { static constexpr ::std::uintptr_t rva = 0x307F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJLLHMGLOHL"; using Fn = Fn_MJLLHMGLOHL; };
    ::System::Boolean MJLLHMGLOHL(::HOBKANOJDMA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOBKANOJDMA_MJLLHMGLOHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HOBKANOJDMA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOBKANOJDMA_MJLLHMGLOHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOBKANOJDMA) == 0x8, "HOBKANOJDMA size mismatch");
static_assert(offsetof(HOBKANOJDMA, KDMHBDFCNMG) == 0x0, "HOBKANOJDMA.KDMHBDFCNMG offset mismatch");
static_assert(offsetof(HOBKANOJDMA, GLNJBPOLMCN) == 0x4, "HOBKANOJDMA.GLNJBPOLMCN offset mismatch");
UNITYSDK_DIAG_POP
