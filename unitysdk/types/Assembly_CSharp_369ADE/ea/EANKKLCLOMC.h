#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EANKKLCLOMC_CTOR_OFFSET UNITYSDK_OFFSET(0x14B1C9A0)

namespace offsets {
struct EANKKLCLOMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85250u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KLJGKPLHOAD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B1C9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EANKKLCLOMC_TypeDefinitionIndex = 85250u;
#pragma pack(push, 1)
class EANKKLCLOMC : public ::Il2CppObject {
public:
    ::System::Boolean KLJGKPLHOAD; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B1C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANKKLCLOMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANKKLCLOMC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EANKKLCLOMC) == 0x18, "EANKKLCLOMC size mismatch");
static_assert(offsetof(EANKKLCLOMC, KLJGKPLHOAD) == 0x10, "EANKKLCLOMC.KLJGKPLHOAD offset mismatch");
UNITYSDK_DIAG_POP
