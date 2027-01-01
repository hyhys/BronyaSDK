#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKAMFKBFIHP_CTOR_OFFSET UNITYSDK_OFFSET(0x16D1F170)

namespace offsets {
struct AKAMFKBFIHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59547u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDIOGNHBJNP = 0x10u;
    static constexpr ::std::size_t kField_HIILLAKHNIB = 0x18u;
    static constexpr ::std::size_t kField_DFEBPEKDHKM = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D1F170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKAMFKBFIHP_TypeDefinitionIndex = 59547u;
#pragma pack(push, 1)
class AKAMFKBFIHP : public ::Il2CppObject {
public:
    ::System::String* KDIOGNHBJNP; // 0x10
    ::System::Boolean HIILLAKHNIB; // 0x18
    ::System::Boolean DFEBPEKDHKM; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D1F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAMFKBFIHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAMFKBFIHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKAMFKBFIHP) == 0x20, "AKAMFKBFIHP size mismatch");
static_assert(offsetof(AKAMFKBFIHP, KDIOGNHBJNP) == 0x10, "AKAMFKBFIHP.KDIOGNHBJNP offset mismatch");
static_assert(offsetof(AKAMFKBFIHP, HIILLAKHNIB) == 0x18, "AKAMFKBFIHP.HIILLAKHNIB offset mismatch");
static_assert(offsetof(AKAMFKBFIHP, DFEBPEKDHKM) == 0x19, "AKAMFKBFIHP.DFEBPEKDHKM offset mismatch");
UNITYSDK_DIAG_POP
