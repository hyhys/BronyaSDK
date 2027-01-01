#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPHIAKENOAA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E907E00)

namespace offsets {
struct KPHIAKENOAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44878u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEKCJALFENN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E907E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPHIAKENOAA_TypeDefinitionIndex = 44878u;
#pragma pack(push, 1)
class KPHIAKENOAA : public ::Il2CppObject {
public:
    ::OEOAMBFMNIB* PEKCJALFENN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E907E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHIAKENOAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHIAKENOAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPHIAKENOAA) == 0x18, "KPHIAKENOAA size mismatch");
static_assert(offsetof(KPHIAKENOAA, PEKCJALFENN) == 0x10, "KPHIAKENOAA.PEKCJALFENN offset mismatch");
UNITYSDK_DIAG_POP
