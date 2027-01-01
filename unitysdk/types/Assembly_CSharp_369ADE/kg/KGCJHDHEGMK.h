#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kg/KGCJHDHEGMK__TargetType.h"

#define KGCJHDHEGMK_CTOR_OFFSET UNITYSDK_OFFSET(0x115C0)

namespace offsets {
struct KGCJHDHEGMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58867u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x0u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x115C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGCJHDHEGMK_TypeDefinitionIndex = 58867u;
#pragma pack(push, 1)
struct KGCJHDHEGMK {
    using TargetType = ::KGCJHDHEGMK__TargetType;
    ::System::String* BFLIFKBEOPJ; // 0x0
    ::KGCJHDHEGMK__TargetType MNDFOPKBHKP; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::KGCJHDHEGMK__TargetType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::KGCJHDHEGMK__TargetType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGCJHDHEGMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::KGCJHDHEGMK__TargetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGCJHDHEGMK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGCJHDHEGMK) == 0x10, "KGCJHDHEGMK size mismatch");
static_assert(offsetof(KGCJHDHEGMK, BFLIFKBEOPJ) == 0x0, "KGCJHDHEGMK.BFLIFKBEOPJ offset mismatch");
static_assert(offsetof(KGCJHDHEGMK, MNDFOPKBHKP) == 0x8, "KGCJHDHEGMK.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
