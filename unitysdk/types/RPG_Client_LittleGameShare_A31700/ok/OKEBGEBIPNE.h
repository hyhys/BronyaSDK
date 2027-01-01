#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKEBGEBIPNE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E795D70)

namespace offsets {
struct OKEBGEBIPNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37864u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJJMDMOCPDJ = 0x10u;
    static constexpr ::std::size_t kField_OIBCHBJCHJE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E795D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKEBGEBIPNE_TypeDefinitionIndex = 37864u;
#pragma pack(push, 1)
class OKEBGEBIPNE : public ::Il2CppObject {
public:
    ::CJCHKDLALDN* CJJMDMOCPDJ; // 0x10
    ::CJCHKDLALDN* OIBCHBJCHJE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E795D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEBGEBIPNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEBGEBIPNE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKEBGEBIPNE) == 0x20, "OKEBGEBIPNE size mismatch");
static_assert(offsetof(OKEBGEBIPNE, CJJMDMOCPDJ) == 0x10, "OKEBGEBIPNE.CJJMDMOCPDJ offset mismatch");
static_assert(offsetof(OKEBGEBIPNE, OIBCHBJCHJE) == 0x18, "OKEBGEBIPNE.OIBCHBJCHJE offset mismatch");
UNITYSDK_DIAG_POP
