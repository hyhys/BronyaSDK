#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPOBEBLBPHO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6AA8F0)

namespace offsets {
struct IPOBEBLBPHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38041u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBMJPJEKNGN = 0x10u;
    static constexpr ::std::size_t kField_PPOIJHJIMLL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6AA8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPOBEBLBPHO_TypeDefinitionIndex = 38041u;
#pragma pack(push, 1)
class IPOBEBLBPHO : public ::Il2CppObject {
public:
    ::HAFCMNPMFGO* JBMJPJEKNGN; // 0x10
    ::System::Int32 PPOIJHJIMLL; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6AA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPOBEBLBPHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPOBEBLBPHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPOBEBLBPHO) == 0x20, "IPOBEBLBPHO size mismatch");
static_assert(offsetof(IPOBEBLBPHO, JBMJPJEKNGN) == 0x10, "IPOBEBLBPHO.JBMJPJEKNGN offset mismatch");
static_assert(offsetof(IPOBEBLBPHO, PPOIJHJIMLL) == 0x18, "IPOBEBLBPHO.PPOIJHJIMLL offset mismatch");
UNITYSDK_DIAG_POP
