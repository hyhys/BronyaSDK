#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"

#define PHBGENKFABA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B2140)

namespace offsets {
struct PHBGENKFABA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38674u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IILKGCGKLBL = 0x10u;
    static constexpr ::std::size_t kField_DDAICPFIOJF = 0x78u;
    static constexpr ::std::size_t kField_NJGKCPOOHDM = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7B2140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHBGENKFABA_TypeDefinitionIndex = 38674u;
#pragma pack(push, 1)
class PHBGENKFABA : public ::Il2CppObject {
public:
    ::KLNKLOMDIIC IILKGCGKLBL; // 0x10
    ::System::Int32 DDAICPFIOJF; // 0x78
    ::System::Int32 NJGKCPOOHDM; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7B2140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBGENKFABA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBGENKFABA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHBGENKFABA) == 0x80, "PHBGENKFABA size mismatch");
static_assert(offsetof(PHBGENKFABA, IILKGCGKLBL) == 0x10, "PHBGENKFABA.IILKGCGKLBL offset mismatch");
static_assert(offsetof(PHBGENKFABA, DDAICPFIOJF) == 0x78, "PHBGENKFABA.DDAICPFIOJF offset mismatch");
static_assert(offsetof(PHBGENKFABA, NJGKCPOOHDM) == 0x7C, "PHBGENKFABA.NJGKCPOOHDM offset mismatch");
UNITYSDK_DIAG_POP
