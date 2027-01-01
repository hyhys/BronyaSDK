#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDGCGMKBFNG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8B39D0)

namespace offsets {
struct KDGCGMKBFNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43908u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJMABLPGKFF = 0x10u;
    static constexpr ::std::size_t kField_PPAKDOKNNGD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8B39D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDGCGMKBFNG_TypeDefinitionIndex = 43908u;
#pragma pack(push, 1)
class KDGCGMKBFNG : public ::Il2CppObject {
public:
    ::std::uint8_t EJMABLPGKFF[0x8]; // 0x10 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
    ::std::uint8_t PPAKDOKNNGD[0x8]; // 0x18 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8B39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDGCGMKBFNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDGCGMKBFNG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDGCGMKBFNG) == 0x20, "KDGCGMKBFNG size mismatch");
static_assert(offsetof(KDGCGMKBFNG, EJMABLPGKFF) == 0x10, "KDGCGMKBFNG.EJMABLPGKFF offset mismatch");
static_assert(offsetof(KDGCGMKBFNG, PPAKDOKNNGD) == 0x18, "KDGCGMKBFNG.PPAKDOKNNGD offset mismatch");
UNITYSDK_DIAG_POP
