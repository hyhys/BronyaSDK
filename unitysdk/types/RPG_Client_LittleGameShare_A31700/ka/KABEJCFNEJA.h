#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KABEJCFNEJA_CTOR_OFFSET UNITYSDK_OFFSET(0x1C830)

namespace offsets {
struct KABEJCFNEJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38534u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONIGBGONALF = 0x0u;
    static constexpr ::std::size_t kField_FDKPCNBCGEG = 0x8u;
    static constexpr ::std::size_t kField_LMODFJIHGCH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1C830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KABEJCFNEJA_TypeDefinitionIndex = 38534u;
#pragma pack(push, 1)
struct KABEJCFNEJA {
    ::System::UInt64 ONIGBGONALF; // 0x0
    ::System::UInt32 FDKPCNBCGEG; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::System::String* LMODFJIHGCH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, ::System::UInt32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KABEJCFNEJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KABEJCFNEJA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KABEJCFNEJA) == 0x18, "KABEJCFNEJA size mismatch");
static_assert(offsetof(KABEJCFNEJA, ONIGBGONALF) == 0x0, "KABEJCFNEJA.ONIGBGONALF offset mismatch");
static_assert(offsetof(KABEJCFNEJA, FDKPCNBCGEG) == 0x8, "KABEJCFNEJA.FDKPCNBCGEG offset mismatch");
static_assert(offsetof(KABEJCFNEJA, LMODFJIHGCH) == 0x10, "KABEJCFNEJA.LMODFJIHGCH offset mismatch");
UNITYSDK_DIAG_POP
