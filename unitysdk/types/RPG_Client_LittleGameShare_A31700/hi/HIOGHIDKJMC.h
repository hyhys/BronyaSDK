#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIOGHIDKJMC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E62C420)

namespace offsets {
struct HIOGHIDKJMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37858u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIBCHBJCHJE = 0x10u;
    static constexpr ::std::size_t kField_CJJMDMOCPDJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E62C420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIOGHIDKJMC_TypeDefinitionIndex = 37858u;
#pragma pack(push, 1)
class HIOGHIDKJMC : public ::Il2CppObject {
public:
    ::CJCHKDLALDN* OIBCHBJCHJE; // 0x10
    ::CJCHKDLALDN* CJJMDMOCPDJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E62C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOGHIDKJMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOGHIDKJMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIOGHIDKJMC) == 0x20, "HIOGHIDKJMC size mismatch");
static_assert(offsetof(HIOGHIDKJMC, OIBCHBJCHJE) == 0x10, "HIOGHIDKJMC.OIBCHBJCHJE offset mismatch");
static_assert(offsetof(HIOGHIDKJMC, CJJMDMOCPDJ) == 0x18, "HIOGHIDKJMC.CJJMDMOCPDJ offset mismatch");
UNITYSDK_DIAG_POP
