#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCFDIOHHLOM_CTOR_OFFSET UNITYSDK_OFFSET(0xBB07220)

namespace offsets {
struct BCFDIOHHLOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59900u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB07220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCFDIOHHLOM_TypeDefinitionIndex = 59900u;
#pragma pack(push, 1)
class BCFDIOHHLOM : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* MCLLALGABAB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB07220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCFDIOHHLOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCFDIOHHLOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCFDIOHHLOM) == 0x18, "BCFDIOHHLOM size mismatch");
static_assert(offsetof(BCFDIOHHLOM, MCLLALGABAB) == 0x10, "BCFDIOHHLOM.MCLLALGABAB offset mismatch");
UNITYSDK_DIAG_POP
