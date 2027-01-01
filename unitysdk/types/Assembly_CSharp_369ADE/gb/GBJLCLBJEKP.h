#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBJLCLBJEKP_CTOR_OFFSET UNITYSDK_OFFSET(0x173CB450)
#define GBJLCLBJEKP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x173CB460)

namespace offsets {
struct GBJLCLBJEKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65232u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMOPFNGFPPB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173CB450u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x173CB460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBJLCLBJEKP_TypeDefinitionIndex = 65232u;
#pragma pack(push, 1)
class GBJLCLBJEKP : public ::Il2CppObject {
public:
    ::BKLKJCJFHKO* NMOPFNGFPPB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKLKJCJFHKO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173CB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKLKJCJFHKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJLCLBJEKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKLKJCJFHKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJLCLBJEKP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PNOIMIPEOFA* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x173CB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::PNOIMIPEOFA* BPLPBPMEODA(::AHHNGJGLOKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJLCLBJEKP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNOIMIPEOFA* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJLCLBJEKP_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBJLCLBJEKP) == 0x18, "GBJLCLBJEKP size mismatch");
static_assert(offsetof(GBJLCLBJEKP, NMOPFNGFPPB) == 0x10, "GBJLCLBJEKP.NMOPFNGFPPB offset mismatch");
UNITYSDK_DIAG_POP
