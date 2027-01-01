#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJEKJAJDBFF_CTOR_OFFSET UNITYSDK_OFFSET(0x307B0F0)

namespace offsets {
struct GJEKJAJDBFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76915u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJLNMFAINJE = 0x0u;
    static constexpr ::std::size_t kField_PBLDJPGEHAF = 0x8u;
    static constexpr ::std::size_t kField_MODGIKJDIHB = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x307B0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJEKJAJDBFF_TypeDefinitionIndex = 76915u;
#pragma pack(push, 1)
struct GJEKJAJDBFF {
    ::System::String* NJLNMFAINJE; // 0x0
    ::System::Single PBLDJPGEHAF; // 0x8
    ::System::Boolean MODGIKJDIHB; // 0xC
    ::std::uint8_t _tail_pad_0xD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x307B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJEKJAJDBFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJEKJAJDBFF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJEKJAJDBFF) == 0x10, "GJEKJAJDBFF size mismatch");
static_assert(offsetof(GJEKJAJDBFF, NJLNMFAINJE) == 0x0, "GJEKJAJDBFF.NJLNMFAINJE offset mismatch");
static_assert(offsetof(GJEKJAJDBFF, PBLDJPGEHAF) == 0x8, "GJEKJAJDBFF.PBLDJPGEHAF offset mismatch");
static_assert(offsetof(GJEKJAJDBFF, MODGIKJDIHB) == 0xC, "GJEKJAJDBFF.MODGIKJDIHB offset mismatch");
UNITYSDK_DIAG_POP
