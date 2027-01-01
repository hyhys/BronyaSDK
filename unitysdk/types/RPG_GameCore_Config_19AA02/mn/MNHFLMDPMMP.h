#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNHFLMDPMMP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F27F250)

namespace offsets {
struct MNHFLMDPMMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11154u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CELOLDOGIJF = 0x10u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F27F250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNHFLMDPMMP_TypeDefinitionIndex = 11154u;
#pragma pack(push, 1)
class MNHFLMDPMMP : public ::Il2CppObject {
public:
    ::System::String* CELOLDOGIJF; // 0x10
    ::System::String* GGKGFABFGFE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F27F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNHFLMDPMMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNHFLMDPMMP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNHFLMDPMMP) == 0x20, "MNHFLMDPMMP size mismatch");
static_assert(offsetof(MNHFLMDPMMP, CELOLDOGIJF) == 0x10, "MNHFLMDPMMP.CELOLDOGIJF offset mismatch");
static_assert(offsetof(MNHFLMDPMMP, GGKGFABFGFE) == 0x18, "MNHFLMDPMMP.GGKGFABFGFE offset mismatch");
UNITYSDK_DIAG_POP
