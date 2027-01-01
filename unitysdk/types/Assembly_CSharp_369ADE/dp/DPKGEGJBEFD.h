#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPKGEGJBEFD_CTOR_OFFSET UNITYSDK_OFFSET(0x144E5D10)

namespace offsets {
struct DPKGEGJBEFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59554u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BOIICKMDBFH = 0x10u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144E5D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPKGEGJBEFD_TypeDefinitionIndex = 59554u;
#pragma pack(push, 1)
class DPKGEGJBEFD : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* BOIICKMDBFH; // 0x10
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144E5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKGEGJBEFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKGEGJBEFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPKGEGJBEFD) == 0x20, "DPKGEGJBEFD size mismatch");
static_assert(offsetof(DPKGEGJBEFD, BOIICKMDBFH) == 0x10, "DPKGEGJBEFD.BOIICKMDBFH offset mismatch");
static_assert(offsetof(DPKGEGJBEFD, GGKGFABFGFE) == 0x18, "DPKGEGJBEFD.GGKGFABFGFE offset mismatch");
UNITYSDK_DIAG_POP
