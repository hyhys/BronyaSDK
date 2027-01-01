#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOIJCJDEABA_CTOR_OFFSET UNITYSDK_OFFSET(0xCD99980)

namespace offsets {
struct NOIJCJDEABA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85302u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELIMDKMMGBO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD99980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOIJCJDEABA_TypeDefinitionIndex = 85302u;
#pragma pack(push, 1)
class NOIJCJDEABA : public ::Il2CppObject {
public:
    ::OOCCBMLAELL* ELIMDKMMGBO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OOCCBMLAELL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD99980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OOCCBMLAELL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIJCJDEABA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOCCBMLAELL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIJCJDEABA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOIJCJDEABA) == 0x18, "NOIJCJDEABA size mismatch");
static_assert(offsetof(NOIJCJDEABA, ELIMDKMMGBO) == 0x10, "NOIJCJDEABA.ELIMDKMMGBO offset mismatch");
UNITYSDK_DIAG_POP
